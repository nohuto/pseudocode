/*
 * XREFs of CommonBuffer_AcquireShadowBuffer
 * Callers:
 *     TR_CreateSecureObject
 *     XilCommonBuffer_AcquireBufferEx
 *     XilEndpoint_AllocateStreamContextArray
 * Callees:
 *     <none>
 */

_DWORD *__fastcall CommonBuffer_AcquireShadowBuffer(int a1, __int64 a2, int a3)
{
  int v3; // edi
  _DWORD *result; // rax

  v3 = a1 + 88;
  result = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(a1 + 88), 'ICHX');
  if ( result )
  {
    result[10] = v3;
    *((_QWORD *)result + 2) = result + 22;
    result[11] = a1;
    result[16] = a3;
    *((_QWORD *)result + 9) = a2;
    result[20] = 2;
  }
  return result;
}
