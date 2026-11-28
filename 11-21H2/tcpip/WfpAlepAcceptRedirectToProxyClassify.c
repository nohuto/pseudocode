/*
 * XREFs of WfpAlepAcceptRedirectToProxyClassify @ 0x1C0162D00
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     INETADDR_SETSOCKADDR @ 0x1C00716CC (INETADDR_SETSOCKADDR.c)
 */

__int64 __fastcall WfpAlepAcceptRedirectToProxyClassify(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        void *a4,
        UINT64 *a5,
        __int64 a6,
        FWPS_CLASSIFY_OUT0 *classifyOut)
{
  unsigned int v7; // ebx
  NTSTATUS v8; // eax
  __int64 v9; // rcx
  int v10; // r8d
  const char *v11; // rdx
  UINT64 v12; // rax
  __int64 v13; // rax
  __int16 v14; // cx
  int v15; // r9d
  __int64 v16; // r8
  UINT64 classifyHandle; // [rsp+30h] [rbp-18h] BYREF
  PVOID writableLayerData; // [rsp+38h] [rbp-10h] BYREF

  v7 = 0;
  classifyHandle = 0LL;
  writableLayerData = 0LL;
  v8 = FwpsAcquireClassifyHandle0(a4, 0, &classifyHandle);
  if ( v8 || (v8 = FwpsAcquireWritableLayerDataPointer0(classifyHandle, *a5, 0, &writableLayerData, classifyOut)) != 0 )
  {
    v10 = v8;
    v11 = "WFP_ERROR_NONE";
LABEL_14:
    v7 = WfpReportSysErrorAsNtStatus(v9, (int)v11, v10);
    goto LABEL_15;
  }
  v12 = a5[7];
  if ( !v12 || (v9 = *(_QWORD *)(v12 + 72), (v13 = *(_QWORD *)(v9 + 8)) == 0) || *(_DWORD *)v9 != 128 )
  {
    v11 = "WfpAlepAcceptRedirectToProxyClassify";
    v10 = -1073741811;
    goto LABEL_14;
  }
  v14 = *(_WORD *)v13;
  if ( *(_WORD *)v13 == 23 )
    v15 = *(_DWORD *)(v13 + 24);
  else
    v15 = 0;
  v16 = 8LL;
  if ( v14 != 23 )
    v16 = 4LL;
  INETADDR_SETSOCKADDR(v14, (__int64)writableLayerData, (IN6_ADDR *)(v13 + v16), v15, *(_WORD *)(v13 + 2));
  FwpsApplyModifiedLayerData0(classifyHandle, writableLayerData, 0);
  classifyOut->actionType = 4098;
LABEL_15:
  if ( classifyHandle )
    FwpsReleaseClassifyHandle0(classifyHandle);
  return v7;
}
