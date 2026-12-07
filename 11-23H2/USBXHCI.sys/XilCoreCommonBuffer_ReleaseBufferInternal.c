/*
 * XREFs of XilCoreCommonBuffer_ReleaseBufferInternal
 * Callers:
 *     CommonBuffer_ReleaseBuffer
 *     XilCoreCommonBuffer_ReleaseBuffers
 * Callees:
 *     FatalListEntryError_0
 */

_QWORD *__fastcall XilCoreCommonBuffer_ReleaseBufferInternal(__int64 a1, _QWORD *a2)
{
  int v2; // r9d
  unsigned int v3; // eax
  _DWORD *v4; // rcx
  _DWORD *v5; // r8
  _QWORD *result; // rax
  _QWORD *v7; // rcx

  v2 = *((_DWORD *)a2 + 10);
  v3 = 0;
  a2[9] = 0LL;
  v4 = (_DWORD *)(a1 + 32);
  *((_DWORD *)a2 + 16) = 0;
  do
  {
    v5 = v4;
    if ( v2 == *v4 )
    {
      break;
    }
    ++v3;
    v4 += 16;
  }
  while ( v3 < 2 );
  result = v5 + 8;
  v7 = (_QWORD *)*((_QWORD *)v5 + 4);
  if ( (_DWORD *)v7[1] != v5 + 8 )
  {
    FatalListEntryError_0(v7, a2, v5);
  }
  *a2 = v7;
  a2[1] = result;
  v7[1] = a2;
  *result = a2;
  ++v5[7];
  return result;
}
