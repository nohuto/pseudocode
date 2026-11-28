/*
 * XREFs of NtfsSetFsVolumeObjectIdInfo @ 0x1C02A2900
 * Callers:
 *     NtfsCommonSetVolumeInfo @ 0x1C0187400 (NtfsCommonSetVolumeInfo.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     NtfsCleanupTransaction @ 0x1C000F748 (NtfsCleanupTransaction.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C014291C (NtfsDeleteObjectIdInternal.c)
 *     NtfsSetObjectIdInternal @ 0x1C0144EAC (NtfsSetObjectIdInternal.c)
 *     NtfsGetObjectIdInternal @ 0x1C014583C (NtfsGetObjectIdInternal.c)
 */

__int64 __fastcall NtfsSetFsVolumeObjectIdInfo(__int64 a1, __int64 a2, _OWORD *a3)
{
  __int64 result; // rax
  __int64 v7; // r15
  signed int v8; // edi
  unsigned int *v9; // r14
  _OWORD *v10; // rbp
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  _OWORD v14[4]; // [rsp+30h] [rbp-C8h] BYREF
  _OWORD v15[4]; // [rsp+70h] [rbp-88h] BYREF

  memset(v15, 0, sizeof(v15));
  if ( *(_QWORD *)(a2 + 160) )
  {
    v7 = *(_QWORD *)(*(_QWORD *)(a2 + 192) + 176LL);
    result = NtfsGetObjectIdInternal(a1, v7, 0, v14);
    if ( (int)result < 0 )
    {
      if ( (_DWORD)result != -1073741072 && (_DWORD)result != -1073741772 )
        return result;
      v10 = (_OWORD *)(a2 + 4944);
      v9 = (unsigned int *)(a2 + 4);
    }
    else
    {
      v8 = NtfsDeleteObjectIdInternal(a1, v7, a2, 1);
      if ( v8 < 0 )
        return (unsigned int)v8;
      v9 = (unsigned int *)(a2 + 4);
      v10 = (_OWORD *)(a2 + 4944);
      *(_OWORD *)(a2 + 4944) = 0LL;
      ClearFlagInterlocked((_DWORD *)(a2 + 4), 0x20000);
    }
    v11 = a3[1];
    v15[0] = *a3;
    v12 = a3[2];
    v15[1] = v11;
    v13 = a3[3];
    v15[2] = v12;
    v15[3] = v13;
    v8 = NtfsSetObjectIdInternal(a1, v7, a2, v15, 0);
    if ( v8 >= 0 )
    {
      *v10 = v15[0];
      SetFlagInterlocked(v9, 0x20000u);
    }
    NtfsCleanupTransaction(a1, v8, 0);
    return (unsigned int)v8;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000029C, 0x240997u);
  return 3221226140LL;
}
