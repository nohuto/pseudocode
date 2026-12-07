/*
 * XREFs of EtwpInitializeCompressedWriter
 * Callers:
 *     EtwpSavePersistedLogger
 * Callees:
 *     ExAllocatePool2
 *     RtlGetCompressionWorkSpaceSize
 */

__int64 __fastcall EtwpInitializeCompressedWriter(__int64 a1, int a2, __int64 a3)
{
  unsigned int v3; // ebx
  PVOID Pool2; // rax
  PVOID v8; // rax
  SIZE_T NumberOfBytes; // [rsp+40h] [rbp+8h] BYREF
  ULONG v11; // [rsp+58h] [rbp+20h] BYREF

  v3 = 0;
  v11 = 0;
  LODWORD(NumberOfBytes) = 0;
  RtlGetCompressionWorkSpaceSize(3u, (PULONG)&NumberOfBytes, &v11);
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'ZwtE');
  *(_QWORD *)(a1 + 32) = Pool2;
  if ( Pool2
    && (*(_DWORD *)(a1 + 16) = a2,
        *(_DWORD *)(a1 + 48) = 2 * a2,
        v8 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(2 * a2), 'ZwtE'),
        (*(_QWORD *)(a1 + 40) = v8) != 0LL) )
  {
    *(_QWORD *)a1 = a3;
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v3;
}
