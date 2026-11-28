/*
 * XREFs of NtfsAddPreallocatedStructToRollbackList @ 0x1C00018B8
 * Callers:
 *     NtfsCreateNonresidentWithValue @ 0x1C011DF30 (NtfsCreateNonresidentWithValue.c)
 * Callees:
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsWriteLog @ 0x1C012D830 (NtfsWriteLog.c)
 */

_QWORD *__fastcall NtfsAddPreallocatedStructToRollbackList(__int64 a1, __int16 a2, __int64 a3, _WORD *a4)
{
  __int64 *v4; // rdi
  __int64 v8; // rcx
  _QWORD *result; // rax

  v4 = (__int64 *)(a1 + 272);
  if ( !*(_DWORD *)(a1 + 24) )
    NtfsWriteLog(a1, *(_QWORD *)(*(_QWORD *)(a1 + 96) + 48LL), 0, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, 0);
  memset(a4, 0, 0x88uLL);
  v8 = *v4;
  result = a4 + 4;
  if ( *(__int64 **)(*v4 + 8) != v4 )
    __fastfail(3u);
  *((_QWORD *)a4 + 2) = v4;
  *result = v8;
  *(_QWORD *)(v8 + 8) = result;
  *v4 = (__int64)result;
  *a4 = a2;
  *((_QWORD *)a4 + 3) = a3;
  a4[1] = 136;
  return result;
}
