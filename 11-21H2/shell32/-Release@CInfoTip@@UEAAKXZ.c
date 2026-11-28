/*
 * XREFs of ?Release@CInfoTip@@UEAAKXZ @ 0x180290CD0
 * Callers:
 *     ?Release@CInfoTip@@W7EAAKXZ @ 0x180138880 (-Release@CInfoTip@@W7EAAKXZ.c)
 *     ?Release@CInfoTip@@WBA@EAAKXZ @ 0x1801388A0 (-Release@CInfoTip@@WBA@EAAKXZ.c)
 *     CreateInfoTipFromItem2 @ 0x180291370 (CreateInfoTipFromItem2.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CInfoTip@@AEAA@XZ @ 0x18029019C (--1CInfoTip@@AEAA@XZ.c)
 */

__int64 __fastcall CInfoTip::Release(CInfoTip *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v2 && this )
  {
    CInfoTip::~CInfoTip(this);
    operator delete(this);
  }
  return v2;
}
