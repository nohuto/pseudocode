/*
 * XREFs of WfpAleFindOrCreateUserTokenInformation @ 0x1C00C78CC
 * Callers:
 *     WfpAleGetMyUserLuid @ 0x1C0161354 (WfpAleGetMyUserLuid.c)
 *     WfpAleProcessTokenReference @ 0x1C01642B0 (WfpAleProcessTokenReference.c)
 * Callees:
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C00625E4 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleDecrementWaitRef @ 0x1C006A824 (WfpAleDecrementWaitRef.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C0086290 (WfpAleIncrementWaitRefEx.c)
 *     WfpAleAcquireUserTokenInformation @ 0x1C00C7F18 (WfpAleAcquireUserTokenInformation.c)
 *     WfpAleInsertUserTokenInformation @ 0x1C00C7FE0 (WfpAleInsertUserTokenInformation.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     PplFreeToLookasideList @ 0x1C012A34C (PplFreeToLookasideList.c)
 */

__int64 __fastcall WfpAleFindOrCreateUserTokenInformation(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rax
  __int64 inserted; // rdi
  __int64 v6; // rcx
  void *v7; // rbx
  _QWORD *v9; // rcx
  char v10; // [rsp+60h] [rbp+38h] BYREF
  void *v11; // [rsp+68h] [rbp+40h] BYREF
  void *v12; // [rsp+70h] [rbp+48h] BYREF
  __int64 v13; // [rsp+78h] [rbp+50h]

  *a2 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v10 = 0;
  v4 = WfpAleAcquireUserTokenInformation(a1 + 20, &v11);
  inserted = v4;
  if ( (_DWORD)v4 != -1073741275 )
  {
    if ( v4 )
      goto LABEL_5;
    v7 = v11;
    goto LABEL_16;
  }
  inserted = WfpAllocateFromPerProcessorLookasideList(userTokenInformationLookasideList, (PSLIST_ENTRY *)&v11);
  if ( inserted )
  {
LABEL_5:
    v7 = v11;
    goto LABEL_6;
  }
  memset(v11, 0, 0x48uLL);
  v13 = a1 + 32;
  if ( !WfpAleIncrementWaitRefEx(a1 + 32, 1) )
  {
    inserted = WfpReportSysErrorAsNtStatus(v6, (int)"WfpAleFindOrCreateUserTokenInformation", -1073741275);
    goto LABEL_5;
  }
  v7 = v11;
  v9 = v11;
  *((_QWORD *)v11 + 3) = *(_QWORD *)(a1 + 20);
  v9[8] = a1;
  inserted = WfpAleInsertUserTokenInformation(v9, &v10, &v12);
  if ( !inserted )
  {
    if ( !v10 )
    {
      PplFreeToLookasideList(userTokenInformationLookasideList, v7);
      WfpAleDecrementWaitRef(a1 + 32);
      v7 = v12;
    }
LABEL_16:
    *a2 = v7;
    v7 = 0LL;
  }
LABEL_6:
  if ( v7 )
    PplFreeToLookasideList(userTokenInformationLookasideList, v7);
  if ( inserted )
    WfpReportError(inserted, (int)"WfpAleFindOrCreateUserTokenInformation");
  return inserted;
}
