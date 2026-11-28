/*
 * XREFs of ?Recolor@ByteMapBuilder@re2@@AEAAHH@Z @ 0x1802D99B8
 * Callers:
 *     ?Build@ByteMapBuilder@re2@@QEAAXPEAEPEAH@Z @ 0x1802D80C8 (-Build@ByteMapBuilder@re2@@QEAAXPEAEPEAH@Z.c)
 *     ?Merge@ByteMapBuilder@re2@@QEAAXXZ @ 0x1802D957C (-Merge@ByteMapBuilder@re2@@QEAAXXZ.c)
 * Callees:
 *     ??$emplace_back@AEAHAEAH@?$vector@U?$pair@HH@std@@V?$allocator@U?$pair@HH@std@@@2@@std@@QEAA?A_TAEAH0@Z @ 0x1802D7DA0 (--$emplace_back@AEAHAEAH@-$vector@U-$pair@HH@std@@V-$allocator@U-$pair@HH@std@@@2@@std@@QEAA-A_T.c)
 */

__int64 __fastcall re2::ByteMapBuilder::Recolor(re2::ByteMapBuilder *this, int a2)
{
  _DWORD *v2; // r8
  _DWORD *i; // rax
  unsigned int v5; // [rsp+30h] [rbp+8h] BYREF
  int v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  v2 = (_DWORD *)*((_QWORD *)this + 134);
  for ( i = (_DWORD *)*((_QWORD *)this + 133); i != v2; i += 2 )
  {
    if ( *i == a2 )
      return (unsigned int)i[1];
    if ( i[1] == a2 )
      break;
  }
  if ( i == v2 )
  {
    v5 = *((_DWORD *)this + 264);
    *((_DWORD *)this + 264) = v5 + 1;
    std::vector<std::pair<int,int>>::emplace_back<int &,int &>((__int64)this + 1064, &v6, &v5);
    return v5;
  }
  return (unsigned int)i[1];
}
