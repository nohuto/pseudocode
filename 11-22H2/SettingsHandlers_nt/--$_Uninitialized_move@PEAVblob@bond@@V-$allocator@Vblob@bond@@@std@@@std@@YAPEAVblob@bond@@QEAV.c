/*
 * XREFs of ??$_Uninitialized_move@PEAVblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@YAPEAVblob@bond@@QEAV12@0PEAV12@AEAV?$allocator@Vblob@bond@@@0@@Z @ 0x1800D6B18
 * Callers:
 *     ??$_Emplace_reallocate@Vblob@bond@@@?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@QEAAPEAVblob@bond@@QEAV23@$$QEAV23@@Z @ 0x1800D6750 (--$_Emplace_reallocate@Vblob@bond@@@-$vector@Vblob@bond@@V-$allocator@Vblob@bond@@@std@@@std@@QE.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@Vblob@bond@@@std@@@std@@YAXPEAVblob@bond@@QEAV12@AEAV?$allocator@Vblob@bond@@@0@@Z @ 0x1800D6618 (--$_Destroy_range@V-$allocator@Vblob@bond@@@std@@@std@@YAXPEAVblob@bond@@QEAV12@AEAV-$allocator@.c)
 */

_QWORD *__fastcall std::_Uninitialized_move<bond::blob *>(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // r8
  char *v5; // r9
  __int64 v6; // rax

  if ( a1 != a2 )
  {
    v4 = a1 + 16;
    v5 = (char *)a3 - a1;
    do
    {
      *a3 = *(_QWORD *)(v4 - 16);
      a3 += 4;
      *(_QWORD *)&v5[v4 - 8] = 0LL;
      v6 = *(_QWORD *)(v4 - 8);
      *(_QWORD *)(v4 - 8) = 0LL;
      *(_QWORD *)&v5[v4 - 8] = v6;
      *(_QWORD *)(v4 - 16) = 0LL;
      *(_QWORD *)&v5[v4] = *(_QWORD *)v4;
      *(_DWORD *)&v5[v4 + 8] = *(_DWORD *)(v4 + 8);
      *(_QWORD *)v4 = 0LL;
      *(_DWORD *)(v4 + 8) = 0;
      v4 += 32LL;
    }
    while ( v4 - 16 != a2 );
  }
  std::_Destroy_range<std::allocator<bond::blob>>((__int64)a3, (__int64)a3);
  return a3;
}
