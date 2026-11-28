/*
 * XREFs of ??$_Uninitialized_move@PEAVblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@YAPEAVblob@bond@@QEAV12@0PEAV12@AEAV?$allocator@Vblob@bond@@@0@@Z @ 0x180131684
 * Callers:
 *     ??$_Emplace_reallocate@AEAV?$shared_ptr@$$BY0A@D@boost@@AEAIAEAI@?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@AEAAPEAVblob@bond@@QEAV23@AEAV?$shared_ptr@$$BY0A@D@boost@@AEAI2@Z @ 0x18013120C (--$_Emplace_reallocate@AEAV-$shared_ptr@$$BY0A@D@boost@@AEAIAEAI@-$vector@Vblob@bond@@V-$allocat.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@Vblob@bond@@@std@@@std@@YAXPEAVblob@bond@@QEAV12@AEAV?$allocator@Vblob@bond@@@0@@Z @ 0x1801310D4 (--$_Destroy_range@V-$allocator@Vblob@bond@@@std@@@std@@YAXPEAVblob@bond@@QEAV12@AEAV-$allocator@.c)
 */

char *__fastcall std::_Uninitialized_move<bond::blob *>(_DWORD *a1, _DWORD *a2, char *a3)
{
  _DWORD *v4; // r8
  char *v5; // r9

  if ( a1 != a2 )
  {
    v4 = a1 + 4;
    v5 = (char *)(a3 - (char *)a1);
    do
    {
      *(_QWORD *)a3 = *((_QWORD *)v4 - 2);
      a3 += 24;
      *(_QWORD *)((char *)v4 + (_QWORD)v5 - 8) = *((_QWORD *)v4 - 1);
      *((_QWORD *)v4 - 1) = 0LL;
      *((_QWORD *)v4 - 2) = 0LL;
      *(_DWORD *)&v5[(_QWORD)v4] = *v4;
      *v4 = 0;
      v4 += 6;
    }
    while ( v4 - 4 != a2 );
  }
  std::_Destroy_range<std::allocator<bond::blob>>((__int64)a3, (__int64)a3);
  return a3;
}
