/*
 * XREFs of NtfsPreProcessIo @ 0x1C0029BDC
 * Callers:
 *     NtfsNonCachedIo @ 0x1C0016AE0 (NtfsNonCachedIo.c)
 *     NtfsMultipleAsync @ 0x1C0018160 (NtfsMultipleAsync.c)
 *     NtfsSingleAsync @ 0x1C0029ABC (NtfsSingleAsync.c)
 * Callees:
 *     <none>
 */

_BYTE *__fastcall NtfsPreProcessIo(__int64 a1, __int64 a2, unsigned int a3)
{
  char v4; // r10
  signed __int32 v6; // ecx
  _BYTE *result; // rax
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rdx

  v4 = *(_BYTE *)(a1 + 12) & 1;
  if ( a3 )
  {
    if ( v4 )
    {
      *(_DWORD *)(a2 + 24) = a3;
LABEL_7:
      v8 = *(_QWORD *)(a2 + 184);
      *(_OWORD *)(v8 - 72) = *(_OWORD *)v8;
      *(_OWORD *)(v8 - 56) = *(_OWORD *)(v8 + 16);
      *(_OWORD *)(v8 - 40) = *(_OWORD *)(v8 + 32);
      *(_QWORD *)(v8 - 24) = *(_QWORD *)(v8 + 48);
      *(_BYTE *)(v8 - 69) = 0;
      goto LABEL_8;
    }
    v6 = _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 24), a3);
  }
  else
  {
    v6 = 0;
    if ( v4 )
      goto LABEL_8;
  }
  result = *(_BYTE **)(a2 + 184);
  result[3] |= 1u;
  if ( v6 )
    return result;
  if ( a3 )
    goto LABEL_7;
LABEL_8:
  v9 = *(_QWORD *)(a2 + 184);
  result = NtfsMasterIrpSyncCompletionRoutine;
  v10 = *(_QWORD *)(a1 + 200);
  if ( !v4 )
    result = NtfsMasterIrpAsyncCompletionRoutine;
  *(_QWORD *)(v9 - 8) = v10;
  *(_QWORD *)(v9 - 16) = result;
  *(_BYTE *)(v9 - 69) = -32;
  if ( a3 )
  {
    --*(_BYTE *)(a2 + 67);
    *(_QWORD *)(a2 + 184) -= 72LL;
  }
  return result;
}
