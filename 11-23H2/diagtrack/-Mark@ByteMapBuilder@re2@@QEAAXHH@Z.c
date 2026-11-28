/*
 * XREFs of ?Mark@ByteMapBuilder@re2@@QEAAXHH@Z @ 0x1802D7C70
 * Callers:
 *     ?ComputeByteMap@Prog@re2@@QEAAXXZ @ 0x1802D6EBC (-ComputeByteMap@Prog@re2@@QEAAXXZ.c)
 * Callees:
 *     ??$emplace_back@AEAHAEAH@?$vector@U?$pair@HH@std@@V?$allocator@U?$pair@HH@std@@@2@@std@@QEAA?A_TAEAH0@Z @ 0x1802D6B00 (--$emplace_back@AEAHAEAH@-$vector@U-$pair@HH@std@@V-$allocator@U-$pair@HH@std@@@2@@std@@QEAA-A_T.c)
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
