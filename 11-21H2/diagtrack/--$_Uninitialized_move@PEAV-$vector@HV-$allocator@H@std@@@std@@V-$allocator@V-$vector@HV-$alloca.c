/*
 * XREFs of ??$_Uninitialized_move@PEAV?$vector@HV?$allocator@H@std@@@std@@V?$allocator@V?$vector@HV?$allocator@H@std@@@std@@@2@@std@@YAPEAV?$vector@HV?$allocator@H@std@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$vector@HV?$allocator@H@std@@@std@@@0@@Z @ 0x18029B498
 * Callers:
 *     ??$_Emplace_reallocate@$$V@?$vector@V?$vector@HV?$allocator@H@std@@@std@@V?$allocator@V?$vector@HV?$allocator@H@std@@@std@@@2@@std@@QEAAPEAV?$vector@HV?$allocator@H@std@@@1@QEAV21@@Z @ 0x18029A6E4 (--$_Emplace_reallocate@$$V@-$vector@V-$vector@HV-$allocator@H@std@@@std@@V-$allocator@V-$vector@.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$vector@HV?$allocator@H@std@@@std@@@std@@@std@@YAXPEAV?$vector@HV?$allocator@H@std@@@0@QEAV10@AEAV?$allocator@V?$vector@HV?$allocator@H@std@@@std@@@0@@Z @ 0x18029A6AC (--$_Destroy_range@V-$allocator@V-$vector@HV-$allocator@H@std@@@std@@@std@@@std@@YAXPEAV-$vector@.c)
 */

char *__fastcall std::_Uninitialized_move<std::vector<int> *,std::allocator<std::vector<int>>>(
        _QWORD *a1,
        _QWORD *a2,
        char *a3)
{
  _QWORD *v4; // r8
  char *v5; // r9

  if ( a1 != a2 )
  {
    v4 = a1 + 2;
    v5 = (char *)(a3 - (char *)a1);
    do
    {
      *(_QWORD *)a3 = 0LL;
      *(_QWORD *)((char *)v4 + (_QWORD)v5 - 8) = 0LL;
      *(_QWORD *)((char *)v4 + (_QWORD)v5) = 0LL;
      *(_QWORD *)a3 = *(v4 - 2);
      a3 += 24;
      *(_QWORD *)((char *)v4 + (_QWORD)v5 - 8) = *(v4 - 1);
      *(_QWORD *)((char *)v4 + (_QWORD)v5) = *v4;
      *(v4 - 2) = 0LL;
      *(v4 - 1) = 0LL;
      *v4 = 0LL;
      v4 += 3;
    }
    while ( v4 - 2 != a2 );
  }
  std::_Destroy_range<std::allocator<std::vector<int>>>((__int64)a3, (__int64)a3);
  return a3;
}
