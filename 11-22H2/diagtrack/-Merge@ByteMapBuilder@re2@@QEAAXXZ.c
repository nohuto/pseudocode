/*
 * XREFs of ?Merge@ByteMapBuilder@re2@@QEAAXXZ @ 0x1802D957C
 * Callers:
 *     ?ComputeByteMap@Prog@re2@@QEAAXXZ @ 0x1802D815C (-ComputeByteMap@Prog@re2@@QEAAXXZ.c)
 * Callees:
 *     ?FindNextSetBit@Bitmap256@re2@@QEBAHH@Z @ 0x1802D8934 (-FindNextSetBit@Bitmap256@re2@@QEBAHH@Z.c)
 *     ?Recolor@ByteMapBuilder@re2@@AEAAHH@Z @ 0x1802D99B8 (-Recolor@ByteMapBuilder@re2@@AEAAHH@Z.c)
 */

void __fastcall re2::ByteMapBuilder::Merge(re2::ByteMapBuilder *this)
{
  _DWORD *i; // rbx
  __int64 v3; // r11
  __int64 v4; // r14
  int v5; // ecx
  int v6; // r8d
  __int64 v7; // rdx
  unsigned __int64 v8; // rax
  __int64 v9; // rcx
  int NextSetBit; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rbp

  for ( i = (_DWORD *)*((_QWORD *)this + 136); i != *((_DWORD **)this + 137); i += 2 )
  {
    LODWORD(v3) = *i;
    v4 = (int)i[1];
    v5 = *i - 1;
    if ( v5 >= 0 )
    {
      v6 = v5 % 64;
      v7 = v5 / 64;
      v8 = (unsigned int)(v5 % 64);
      v9 = *((_QWORD *)this + v7);
      if ( !_bittest64(&v9, v8) )
      {
        *((_QWORD *)this + v7) = v9 | (1LL << v6);
        NextSetBit = re2::Bitmap256::FindNextSetBit(this, v3);
        *((_DWORD *)this + v3 + 7) = *((_DWORD *)this + NextSetBit + 8);
      }
    }
    v11 = (int)v4 / 64;
    v12 = *((_QWORD *)this + v11);
    if ( !_bittest64(&v12, (unsigned int)((int)v4 % 64)) )
    {
      *((_QWORD *)this + v11) = v12 | (1LL << ((int)v4 % 64));
      *((_DWORD *)this + v4 + 8) = *((_DWORD *)this + (int)re2::Bitmap256::FindNextSetBit(this, (int)v4 + 1) + 8);
    }
    while ( (int)v3 < 256 )
    {
      v13 = (int)re2::Bitmap256::FindNextSetBit(this, v3);
      *((_DWORD *)this + v13 + 8) = re2::ByteMapBuilder::Recolor(this, *((_DWORD *)this + v13 + 8));
      if ( (_DWORD)v13 == (_DWORD)v4 )
        break;
      LODWORD(v3) = v13 + 1;
    }
  }
  *((_QWORD *)this + 134) = *((_QWORD *)this + 133);
  *((_QWORD *)this + 137) = *((_QWORD *)this + 136);
}
