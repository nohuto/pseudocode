/*
 * XREFs of ?Build@ByteMapBuilder@re2@@QEAAXPEAEPEAH@Z @ 0x18029B850
 * Callers:
 *     ?ComputeByteMap@Prog@re2@@QEAAXXZ @ 0x18029B8E4 (-ComputeByteMap@Prog@re2@@QEAAXXZ.c)
 * Callees:
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 *     ?FindNextSetBit@Bitmap256@re2@@QEBAHH@Z @ 0x18029C0A4 (-FindNextSetBit@Bitmap256@re2@@QEBAHH@Z.c)
 *     ?Recolor@ByteMapBuilder@re2@@AEAAHH@Z @ 0x18029D0EC (-Recolor@ByteMapBuilder@re2@@AEAAHH@Z.c)
 */

void __fastcall re2::ByteMapBuilder::Build(re2::ByteMapBuilder *this, unsigned __int8 *a2, int *a3)
{
  int v3; // ebx
  int NextSetBit; // esi
  char v8; // al
  __int64 v9; // rdx
  int v10; // esi
  unsigned __int8 *v11; // rcx

  v3 = 0;
  *((_DWORD *)this + 264) = 0;
  do
  {
    NextSetBit = re2::Bitmap256::FindNextSetBit(this, v3);
    v8 = re2::ByteMapBuilder::Recolor(this, *((_DWORD *)this + NextSetBit + 8));
    if ( v3 <= NextSetBit )
    {
      v9 = v3;
      v10 = NextSetBit - v3;
      v3 += v10 + 1;
      v11 = &a2[v9];
      LOBYTE(v9) = v8;
      memset_0(v11, v9, v10 + 1);
    }
  }
  while ( v3 < 256 );
  *a3 = *((_DWORD *)this + 264);
}
