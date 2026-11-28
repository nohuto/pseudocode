/*
 * XREFs of ??$GenericWriteVariableUnsigned@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@I@bond@@YAXAEAV?$OutputMemoryStream@V?$allocator@D@std@@@0@I@Z @ 0x1800DB490
 * Callers:
 *     ??$WriteVariableUnsigned@I@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXI@Z @ 0x1800DB8E8 (--$WriteVariableUnsigned@I@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXI@Z.c)
 * Callees:
 *     ??$WriteVariableUnsigned@I@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXI@Z @ 0x1800DB8E8 (--$WriteVariableUnsigned@I@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXI@Z.c)
 *     ?Write@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXPEBXI@Z @ 0x1800E0058 (-Write@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXPEBXI@Z.c)
 */

__int64 __fastcall bond::GenericWriteVariableUnsigned<bond::OutputMemoryStream<std::allocator<char>>,unsigned int>(
        __int64 a1,
        unsigned int a2)
{
  char v3; // cl
  unsigned int v4; // edi
  __int64 v5; // rdx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // r8
  char v8; // cl
  __int64 result; // rax
  char v10; // [rsp+38h] [rbp+10h] BYREF

  v3 = a2;
  v4 = a2 >> 7;
  v5 = *(unsigned int *)(a1 + 28);
  v6 = *(unsigned int *)(a1 + 24);
  v7 = v5 + *(unsigned int *)(a1 + 32) + 1LL;
  if ( v4 )
  {
    v8 = v3 | 0x80;
    v10 = v8;
    if ( v7 > v6 )
    {
      bond::OutputMemoryStream<std::allocator<char>>::Write(a1, &v10, 1LL);
    }
    else
    {
      *(_BYTE *)(v5 + *(_QWORD *)(a1 + 48)) = v8;
      ++*(_DWORD *)(a1 + 28);
    }
    return bond::OutputMemoryStream<std::allocator<char>>::WriteVariableUnsigned<unsigned int>(a1, v4);
  }
  else
  {
    v10 = v3;
    if ( v7 > v6 )
    {
      return bond::OutputMemoryStream<std::allocator<char>>::Write(a1, &v10, 1LL);
    }
    else
    {
      result = *(_QWORD *)(a1 + 48);
      *(_BYTE *)(v5 + result) = v3;
      ++*(_DWORD *)(a1 + 28);
    }
  }
  return result;
}
