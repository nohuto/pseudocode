/*
 * XREFs of ??$_Uninitialized_move@PEAUFrame@re2@@V?$allocator@UFrame@re2@@@std@@@std@@YAPEAUFrame@re2@@QEAU12@0PEAU12@AEAV?$allocator@UFrame@re2@@@0@@Z @ 0x1802CC97C
 * Callers:
 *     ??$_Emplace_reallocate@AEAPEAPEAVRegexp@re2@@AEAH@?$vector@UFrame@re2@@V?$allocator@UFrame@re2@@@std@@@std@@QEAAPEAUFrame@re2@@QEAU23@AEAPEAPEAVRegexp@3@AEAH@Z @ 0x1802CC5F8 (--$_Emplace_reallocate@AEAPEAPEAVRegexp@re2@@AEAH@-$vector@UFrame@re2@@V-$allocator@UFrame@re2@@.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UFrame@re2@@@std@@@std@@YAXPEAUFrame@re2@@QEAU12@AEAV?$allocator@UFrame@re2@@@0@@Z @ 0x1802CC584 (--$_Destroy_range@V-$allocator@UFrame@re2@@@std@@@std@@YAXPEAUFrame@re2@@QEAU12@AEAV-$allocator@.c)
 */

_QWORD *__fastcall std::_Uninitialized_move<re2::Frame *>(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v5; // r8
  char *v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax

  if ( a1 != a2 )
  {
    v5 = a1 + 24;
    v6 = (char *)a3 - a1;
    do
    {
      *a3 = *(_QWORD *)(v5 - 24);
      a3 += 6;
      *(_DWORD *)&v6[v5 - 16] = *(_DWORD *)(v5 - 16);
      *(_DWORD *)&v6[v5 - 12] = *(_DWORD *)(v5 - 12);
      v7 = *(_QWORD *)(v5 + 8);
      *(_QWORD *)(v5 + 8) = 0LL;
      v8 = *(_QWORD *)v5;
      *(_QWORD *)v5 = 0LL;
      v9 = *(_QWORD *)(v5 - 8);
      *(_QWORD *)(v5 - 8) = 0LL;
      *(_QWORD *)&v6[v5] = v8;
      *(_QWORD *)&v6[v5 - 8] = v9;
      *(_QWORD *)&v6[v5 + 8] = v7;
      *(_DWORD *)&v6[v5 + 16] = *(_DWORD *)(v5 + 16);
      v5 += 48LL;
    }
    while ( v5 - 24 != a2 );
  }
  std::_Destroy_range<std::allocator<re2::Frame>>(a3, a3);
  return a3;
}
