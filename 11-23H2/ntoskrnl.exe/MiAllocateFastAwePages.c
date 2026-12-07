/*
 * XREFs of MiAllocateFastAwePages
 * Callers:
 *     MiAllocateUserPhysicalPages
 * Callees:
 *     __security_check_cookie
 *     memset
 *     MiAcquireNonPagedResources
 *     MiCreateLargePfnList
 *     MiFillUserPhysicalMdl
 *     MiFreeLargeZeroPages
 *     MiGetAweInfoPartition
 *     MiGetAwePageSize
 *     MiInitializeLargePfnList
 *     MiReleaseNonPagedResources
 */

__int64 __fastcall MiAllocateFastAwePages(__int64 a1, __int64 a2, int a3, unsigned int a4, unsigned __int64 a5)
{
  unsigned int v9; // edi
  __int64 AwePageSize; // r12
  unsigned __int64 v11; // rsi
  __int64 v12; // rcx
  unsigned __int16 *AweInfoPartition; // rbp
  int v15; // ecx
  int v16; // eax
  int v17; // r14d
  char v18; // r9
  int v19; // edx
  char v20; // r8
  int LargePfnList; // ebx
  __int64 v22; // r8
  __int64 v23; // r9
  _QWORD v24[2]; // [rsp+50h] [rbp-C8h] BYREF
  int v25; // [rsp+60h] [rbp-B8h]
  int v26; // [rsp+64h] [rbp-B4h]
  _QWORD v27[12]; // [rsp+70h] [rbp-A8h] BYREF

  memset(v27, 0, sizeof(v27));
  v9 = 0;
  AwePageSize = MiGetAwePageSize(a2);
  v11 = AwePageSize * ((unsigned __int64)*(unsigned int *)(a1 + 40) >> 12);
  AweInfoPartition = (unsigned __int16 *)MiGetAweInfoPartition(v12);
  if ( (int)MiAcquireNonPagedResources(AweInfoPartition, v11, 0LL, 2LL) < 0 )
  {
    return 3221225773LL;
  }
  v15 = *(_DWORD *)(a2 + 80);
  v24[0] = 0LL;
  v24[1] = AwePageSize;
  if ( v15 )
  {
    v16 = 4;
    if ( v15 == 2 )
    {
      v16 = 28;
    }
    v26 = v16;
  }
  else
  {
    v26 = 12;
  }
  v17 = *(_DWORD *)(a2 + 8) & 4;
  v25 = v17 != 0;
  MiInitializeLargePfnList(v27, (unsigned int)(a3 + 1), (-v25 & 4u) + 6);
  LargePfnList = MiCreateLargePfnList(
                   (__int64)v24,
                   0LL,
                   v11,
                   AwePageSize,
                   v19,
                   v18 & (unsigned __int8)(a4 >> 1),
                   0LL,
                   v20,
                   v27);
  if ( LargePfnList < 0 )
  {
    goto LABEL_9;
  }
  LargePfnList = MiFillUserPhysicalMdl(a1, (__int64)v27, a5);
  if ( LargePfnList < 0 )
  {
    LOBYTE(v9) = v17 != 0;
    MiFreeLargeZeroPages((unsigned __int64)AweInfoPartition, (__int64)v27, v9);
LABEL_9:
    MiReleaseNonPagedResources((__int64)AweInfoPartition, v11, v22, v23);
    return (unsigned int)LargePfnList;
  }
  if ( AweInfoPartition == MiSystemPartition )
  {
    _InterlockedExchangeAdd64(&qword_140C69A70, v11);
  }
  return 0LL;
}
