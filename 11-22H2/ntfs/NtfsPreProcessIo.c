/*
 * XREFs of NtfsPreProcessIo @ 0x1C0002824
 * Callers:
 *     NtfsSingleAsync @ 0x1C0002560 (NtfsSingleAsync.c)
 *     NtfsNonCachedIo @ 0x1C0017020 (NtfsNonCachedIo.c)
 *     NtfsMultipleAsync @ 0x1C00188F0 (NtfsMultipleAsync.c)
 * Callees:
 *     <none>
 */

__int64 (__fastcall *__fastcall NtfsPreProcessIo(__int64 a1, __int64 a2, unsigned int a3))()
{
  char v4; // r11
  signed __int32 v7; // ecx
  _OWORD **v8; // r8
  _OWORD *v9; // rax
  __int64 v10; // rcx
  __int64 (__fastcall *result)(); // rax
  _OWORD *v12; // rdx

  v4 = *(_BYTE *)(a1 + 12) & 1;
  if ( !a3 )
  {
    v7 = 0;
    if ( v4 )
      goto LABEL_5;
LABEL_14:
    v8 = (_OWORD **)(a2 + 184);
    result = *(__int64 (__fastcall **)())(a2 + 184);
    *((_BYTE *)result + 3) |= 1u;
    if ( v7 )
      return result;
    goto LABEL_6;
  }
  if ( !v4 )
  {
    v7 = _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 24), a3);
    goto LABEL_14;
  }
  *(_DWORD *)(a2 + 24) = a3;
LABEL_5:
  v8 = (_OWORD **)(a2 + 184);
LABEL_6:
  if ( a3 )
  {
    v9 = *v8;
    *(_OWORD *)((char *)v9 - 72) = **v8;
    *(_OWORD *)((char *)v9 - 56) = v9[1];
    *(_OWORD *)((char *)v9 - 40) = v9[2];
    *((_QWORD *)v9 - 3) = *((_QWORD *)v9 + 6);
    *((_BYTE *)v9 - 69) = 0;
  }
  v10 = *(_QWORD *)(a1 + 200);
  result = NtfsMasterIrpSyncCompletionRoutine;
  v12 = *v8;
  if ( !v4 )
    result = (__int64 (__fastcall *)())&NtfsMasterIrpAsyncCompletionRoutine;
  *((_QWORD *)v12 - 2) = result;
  *((_QWORD *)v12 - 1) = v10;
  *((_BYTE *)v12 - 69) = -32;
  if ( a3 )
  {
    --*(_BYTE *)(a2 + 67);
    *v8 = (_OWORD *)((char *)*v8 - 72);
  }
  return result;
}
