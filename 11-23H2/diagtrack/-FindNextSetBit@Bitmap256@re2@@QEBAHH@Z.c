/*
 * XREFs of ?FindNextSetBit@Bitmap256@re2@@QEBAHH@Z @ 0x1802D7694
 * Callers:
 *     _lambda_9a82c59da074643cbc3c1e3e729db506_::operator() @ 0x1802D6D2C (_lambda_9a82c59da074643cbc3c1e3e729db506_--operator().c)
 *     ?Build@ByteMapBuilder@re2@@QEAAXPEAEPEAH@Z @ 0x1802D6E28 (-Build@ByteMapBuilder@re2@@QEAAXPEAEPEAH@Z.c)
 *     ?Merge@ByteMapBuilder@re2@@QEAAXXZ @ 0x1802D82DC (-Merge@ByteMapBuilder@re2@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall re2::Bitmap256::FindNextSetBit(re2::Bitmap256 *this, int a2)
{
  __int64 v2; // r9
  unsigned __int64 v3; // rax
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rax

  v2 = a2 / 64;
  if ( (*((_QWORD *)this + v2) & (-1LL << (a2 % 64))) != 0 )
  {
    _BitScanForward64(&v3, *((_QWORD *)this + v2) & (-1LL << (a2 % 64)));
    return (unsigned int)(((_DWORD)v2 << 6) + v3);
  }
  if ( (_DWORD)v2 )
  {
    if ( (_DWORD)v2 != 1 )
    {
      if ( (_DWORD)v2 != 2 )
        return 0xFFFFFFFFLL;
      goto LABEL_11;
    }
  }
  else
  {
    v5 = *((_QWORD *)this + 1);
    if ( v5 )
    {
      _BitScanForward64(&v5, v5);
      return (unsigned int)(v5 + 64);
    }
  }
  v6 = *((_QWORD *)this + 2);
  if ( v6 )
  {
    _BitScanForward64(&v6, v6);
    return (unsigned int)(v6 + 128);
  }
LABEL_11:
  if ( !*((_QWORD *)this + 3) )
    return 0xFFFFFFFFLL;
  _BitScanForward64(&v7, *((_QWORD *)this + 3));
  return (unsigned int)(v7 + 192);
}
