/*
 * XREFs of ??$emplace_back@AEAHAEAH@?$vector@U?$pair@HH@std@@V?$allocator@U?$pair@HH@std@@@2@@std@@QEAAAEAU?$pair@HH@1@AEAH0@Z @ 0x18029B538
 * Callers:
 *     ?Mark@ByteMapBuilder@re2@@QEAAXHH@Z @ 0x18029C664 (-Mark@ByteMapBuilder@re2@@QEAAXHH@Z.c)
 *     ?Recolor@ByteMapBuilder@re2@@AEAAHH@Z @ 0x18029D0EC (-Recolor@ByteMapBuilder@re2@@AEAAHH@Z.c)
 * Callees:
 *     <none>
 */

char *__fastcall std::vector<std::pair<int,int>>::emplace_back<int &,int &>(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  __int64 v4; // rdx
  char *result; // rax

  v4 = *(_QWORD *)(a1 + 8);
  if ( v4 == *(_QWORD *)(a1 + 16) )
    return std::vector<std::pair<int,int>>::_Emplace_reallocate<int &,int &>(a1, (char *)v4, a2, a3);
  *(_DWORD *)v4 = *a2;
  *(_DWORD *)(v4 + 4) = *a3;
  result = *(char **)(a1 + 8);
  *(_QWORD *)(a1 + 8) = result + 8;
  return result;
}
