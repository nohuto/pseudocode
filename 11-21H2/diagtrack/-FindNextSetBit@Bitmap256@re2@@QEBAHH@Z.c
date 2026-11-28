/*
 * XREFs of ?FindNextSetBit@Bitmap256@re2@@QEBAHH@Z @ 0x18029C0A4
 * Callers:
 *     _lambda_9a82c59da074643cbc3c1e3e729db506_::operator() @ 0x18029B764 (_lambda_9a82c59da074643cbc3c1e3e729db506_--operator().c)
 *     ?Build@ByteMapBuilder@re2@@QEAAXPEAEPEAH@Z @ 0x18029B850 (-Build@ByteMapBuilder@re2@@QEAAXPEAEPEAH@Z.c)
 *     ?Merge@ByteMapBuilder@re2@@QEAAXXZ @ 0x18029CCBC (-Merge@ByteMapBuilder@re2@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall re2::Bitmap256::FindNextSetBit(re2::Bitmap256 *this, int a2)
{
  int v3; // eax
  unsigned __int64 v4; // rcx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rax

  v3 = a2 / 64;
  v4 = (-1LL << (a2 % 64)) & *((_QWORD *)this + a2 / 64);
  if ( v4 )
  {
    _BitScanForward64(&v4, v4);
    return (unsigned int)(v4 + (v3 << 6));
  }
  if ( v3 )
  {
    if ( v3 != 1 )
    {
      if ( v3 != 2 )
        return 0xFFFFFFFFLL;
      goto LABEL_11;
    }
  }
  else
  {
    v6 = *((_QWORD *)this + 1);
    if ( v6 )
    {
      _BitScanForward64(&v6, v6);
      return (unsigned int)(v6 + 64);
    }
  }
  v7 = *((_QWORD *)this + 2);
  if ( v7 )
  {
    _BitScanForward64(&v7, v7);
    return (unsigned int)(v7 + 128);
  }
LABEL_11:
  if ( !*((_QWORD *)this + 3) )
    return 0xFFFFFFFFLL;
  _BitScanForward64(&v8, *((_QWORD *)this + 3));
  return (unsigned int)(v8 + 192);
}
