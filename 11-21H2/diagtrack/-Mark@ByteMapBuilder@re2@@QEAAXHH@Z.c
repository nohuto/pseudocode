/*
 * XREFs of ?Mark@ByteMapBuilder@re2@@QEAAXHH@Z @ 0x18029C664
 * Callers:
 *     ?ComputeByteMap@Prog@re2@@QEAAXXZ @ 0x18029B8E4 (-ComputeByteMap@Prog@re2@@QEAAXXZ.c)
 * Callees:
 *     ??$emplace_back@AEAHAEAH@?$vector@U?$pair@HH@std@@V?$allocator@U?$pair@HH@std@@@2@@std@@QEAAAEAU?$pair@HH@1@AEAH0@Z @ 0x18029B538 (--$emplace_back@AEAHAEAH@-$vector@U-$pair@HH@std@@V-$allocator@U-$pair@HH@std@@@2@@std@@QEAAAEAU.c)
 */

void __fastcall re2::ByteMapBuilder::Mark(re2::ByteMapBuilder *this, int a2, int a3)
{
  int v3; // [rsp+38h] [rbp+10h] BYREF
  int v4; // [rsp+40h] [rbp+18h] BYREF

  v4 = a3;
  v3 = a2;
  if ( a2 || a3 != 255 )
    std::vector<std::pair<int,int>>::emplace_back<int &,int &>((__int64)this + 1088, &v3, &v4);
}
