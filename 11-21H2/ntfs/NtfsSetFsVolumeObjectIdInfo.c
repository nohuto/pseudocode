/*
 * XREFs of NtfsSetFsVolumeObjectIdInfo @ 0x1C0294E30
 * Callers:
 *     NtfsCommonSetVolumeInfo @ 0x1C0184520 (NtfsCommonSetVolumeInfo.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsCleanupTransaction @ 0x1C001F490 (NtfsCleanupTransaction.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C00CC8D8 (NtfsDeleteObjectIdInternal.c)
 *     NtfsGetObjectIdInternal @ 0x1C00CD6CC (NtfsGetObjectIdInternal.c)
 *     NtfsSetObjectIdInternal @ 0x1C0131054 (NtfsSetObjectIdInternal.c)
 */

__int64 __fastcall NtfsSetFsVolumeObjectIdInfo(_QWORD *a1, __int64 a2, _OWORD *a3)
{
  __int64 result; // rax
  __int64 v7; // r14
  signed int v8; // edi
  unsigned int *v9; // rsi
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  _OWORD v13[4]; // [rsp+30h] [rbp-B8h] BYREF
  _OWORD v14[4]; // [rsp+70h] [rbp-78h] BYREF

  if ( *(_QWORD *)(a2 + 160) )
  {
    v7 = *(_QWORD *)(*(_QWORD *)(a2 + 192) + 176LL);
    result = NtfsGetObjectIdInternal((__int64)a1, v7, 0, v13);
    if ( (int)result < 0 )
    {
      if ( (_DWORD)result != -1073741072 && (_DWORD)result != -1073741772 )
        return result;
      v9 = (unsigned int *)(a2 + 4);
    }
    else
    {
      v8 = NtfsDeleteObjectIdInternal(a1, v7, a2, 1);
      if ( v8 < 0 )
        return (unsigned int)v8;
      v9 = (unsigned int *)(a2 + 4);
      *(_OWORD *)(a2 + 4928) = 0LL;
      ClearFlagInterlocked((_DWORD *)(a2 + 4), 0x20000);
    }
    v10 = a3[1];
    v14[0] = *a3;
    v11 = a3[2];
    v14[1] = v10;
    v12 = a3[3];
    v14[2] = v11;
    v14[3] = v12;
    v8 = NtfsSetObjectIdInternal((__int64)a1, v7, a2, v14, 0);
    if ( v8 >= 0 )
    {
      *(_OWORD *)(a2 + 4928) = v14[0];
      SetFlagInterlocked(v9, 0x20000u);
    }
    NtfsCleanupTransaction((__int64)a1, v8, 0);
    return (unsigned int)v8;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000029C, 0x240996u);
  return 3221226140LL;
}
