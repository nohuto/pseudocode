/*
 * XREFs of TcpTcbReassemblyAllocateHeaderData @ 0x1C00BF200
 * Callers:
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1C002C93C (TcpTcbReassemblyInsertNetBufferList.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall TcpTcbReassemblyAllocateHeaderData(__int64 a1, unsigned int a2)
{
  _QWORD *v4; // rbx
  __int64 v5; // rax
  _QWORD *result; // rax
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF
  int v8; // [rsp+38h] [rbp-10h]
  int v9; // [rsp+3Ch] [rbp-Ch]
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF

  v10 = 0LL;
  v9 = 0;
  v8 = 0;
  v7 = 1LL;
  v4 = (_QWORD *)ExAllocatePool3(64LL, 24LL, 1213358932LL, &v7, 1);
  if ( v4 )
  {
    v5 = ExAllocatePool3(66LL, a2, 1112695636LL, &v7, 1);
    v4[2] = v5;
    if ( v5 )
    {
      RtlCopyMdlToBuffer(
        *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
        *(unsigned int *)(*(_QWORD *)(a1 + 8) + 16LL),
        v5,
        a2,
        &v10);
      *v4 = 0LL;
      result = v4;
      *((_DWORD *)v4 + 2) = a2;
      return result;
    }
    ExFreePoolWithTag(v4, 0x48526354u);
  }
  return 0LL;
}
