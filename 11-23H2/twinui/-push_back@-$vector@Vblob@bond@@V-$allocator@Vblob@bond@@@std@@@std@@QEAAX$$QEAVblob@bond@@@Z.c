/*
 * XREFs of ?push_back@?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@QEAAX$$QEAVblob@bond@@@Z @ 0x1803E88C0
 * Callers:
 *     ?Write@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXPEBXI@Z @ 0x1803E7EBC (-Write@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXPEBXI@Z.c)
 * Callees:
 *     ?_Reserve@?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@IEAAX_K@Z @ 0x1803E83C4 (-_Reserve@-$vector@Vblob@bond@@V-$allocator@Vblob@bond@@@std@@@std@@IEAAX_K@Z.c)
 */

__int64 __fastcall std::vector<bond::blob>::push_back(__int64 *a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rbx
  bool v4; // al
  __int64 v5; // rcx
  unsigned __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 result; // rax

  v2 = a2;
  v4 = a2 < a1[1] && *a1 <= a2;
  v5 = a1[2];
  if ( v4 )
  {
    v6 = a2 - *a1;
    if ( a1[1] == v5 )
      std::vector<bond::blob>::_Reserve(a1);
    v2 = *a1 + (v6 & 0xFFFFFFFFFFFFFFE0uLL);
  }
  else if ( a1[1] == v5 )
  {
    std::vector<bond::blob>::_Reserve(a1);
  }
  v7 = a1[1];
  *(_QWORD *)v7 = *(_QWORD *)v2;
  *(_QWORD *)(v7 + 8) = 0LL;
  v8 = *(_QWORD *)(v2 + 8);
  *(_QWORD *)(v2 + 8) = 0LL;
  *(_QWORD *)(v7 + 8) = v8;
  *(_QWORD *)v2 = 0LL;
  *(_QWORD *)(v7 + 16) = *(_QWORD *)(v2 + 16);
  result = *(unsigned int *)(v2 + 24);
  *(_DWORD *)(v7 + 24) = result;
  *(_QWORD *)(v2 + 16) = 0LL;
  *(_DWORD *)(v2 + 24) = 0;
  a1[1] += 32LL;
  return result;
}
