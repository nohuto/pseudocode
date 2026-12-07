/*
 * XREFs of TcpTcbReassemblyAllocateHeaderData
 * Callers:
 *     TcpTcbReassemblyInsertNetBufferList
 * Callees:
 *     <none>
 */

_QWORD *__fastcall TcpTcbReassemblyAllocateHeaderData(__int64 a1, unsigned int a2)
{
  _QWORD *v4; // rbx
  PVOID v5; // rax
  _QWORD *result; // rax
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+30h] [rbp-18h] BYREF
  __int64 v8; // [rsp+60h] [rbp+18h] BYREF

  v8 = 0LL;
  ExtendedParameters.Reserved2 = 0LL;
  ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
  v4 = ExAllocatePool3(POOL_FLAG_NON_PAGED, 0x18uLL, 'HRcT', &ExtendedParameters, 1u);
  if ( v4 )
  {
    v5 = ExAllocatePool3(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, a2, 'BRcT', &ExtendedParameters, 1u);
    v4[2] = v5;
    if ( v5 )
    {
      RtlCopyMdlToBuffer(
        *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
        *(unsigned int *)(*(_QWORD *)(a1 + 8) + 16LL),
        (__int64)v5,
        a2,
        (__int64)&v8);
      *v4 = 0LL;
      result = v4;
      *((_DWORD *)v4 + 2) = a2;
      return result;
    }
    ExFreePoolWithTag(v4, 'HRcT');
  }
  return 0LL;
}
