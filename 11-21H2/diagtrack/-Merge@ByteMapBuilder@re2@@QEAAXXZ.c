/*
 * XREFs of ?Merge@ByteMapBuilder@re2@@QEAAXXZ @ 0x18029CCBC
 * Callers:
 *     ?ComputeByteMap@Prog@re2@@QEAAXXZ @ 0x18029B8E4 (-ComputeByteMap@Prog@re2@@QEAAXXZ.c)
 * Callees:
 *     ?FindNextSetBit@Bitmap256@re2@@QEBAHH@Z @ 0x18029C0A4 (-FindNextSetBit@Bitmap256@re2@@QEBAHH@Z.c)
 *     ?Recolor@ByteMapBuilder@re2@@AEAAHH@Z @ 0x18029D0EC (-Recolor@ByteMapBuilder@re2@@AEAAHH@Z.c)
 */

void __fastcall re2::ByteMapBuilder::Merge(re2::ByteMapBuilder *this)
{
  _DWORD *i; // rbx
  __int64 v3; // r11
  __int64 v4; // r14
  int v5; // eax
  __int64 v6; // r8
  __int64 v7; // rcx
  int NextSetBit; // eax
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // rbp

  for ( i = (_DWORD *)*((_QWORD *)this + 136); i != *((_DWORD **)this + 137); i += 2 )
  {
    LODWORD(v3) = *i;
    v4 = (int)i[1];
    v5 = *i - 1;
    if ( v5 >= 0 )
    {
      v6 = v5 / 64;
      v7 = *((_QWORD *)this + v6);
      if ( !_bittest64(&v7, (unsigned int)(v5 % 64)) )
      {
        *((_QWORD *)this + v6) = v7 | (1LL << (v5 % 64));
        NextSetBit = re2::Bitmap256::FindNextSetBit(this, v3);
        *((_DWORD *)this + v3 + 7) = *((_DWORD *)this + NextSetBit + 8);
      }
    }
    v9 = (int)v4 / 64;
    v10 = *((_QWORD *)this + v9);
    if ( !_bittest64(&v10, (unsigned int)((int)v4 % 64)) )
    {
      *((_QWORD *)this + v9) = v10 | (1LL << ((int)v4 % 64));
      *((_DWORD *)this + v4 + 8) = *((_DWORD *)this + (int)re2::Bitmap256::FindNextSetBit(this, (int)v4 + 1) + 8);
    }
    while ( (int)v3 < 256 )
    {
      v11 = (int)re2::Bitmap256::FindNextSetBit(this, v3);
      *((_DWORD *)this + v11 + 8) = re2::ByteMapBuilder::Recolor(this, *((_DWORD *)this + v11 + 8));
      if ( (_DWORD)v11 == (_DWORD)v4 )
        break;
      LODWORD(v3) = v11 + 1;
    }
  }
  *((_QWORD *)this + 134) = *((_QWORD *)this + 133);
  *((_QWORD *)this + 137) = *((_QWORD *)this + 136);
}
