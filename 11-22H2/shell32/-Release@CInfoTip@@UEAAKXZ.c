/*
 * XREFs of ?Release@CInfoTip@@UEAAKXZ @ 0x1802DF2A0
 * Callers:
 *     ?Release@CInfoTip@@W7EAAKXZ @ 0x18016C190 (-Release@CInfoTip@@W7EAAKXZ.c)
 *     ?Release@CInfoTip@@WBA@EAAKXZ @ 0x18016C1B0 (-Release@CInfoTip@@WBA@EAAKXZ.c)
 *     CreateInfoTipFromItem2 @ 0x1802DF9B0 (CreateInfoTipFromItem2.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CInfoTip@@AEAA@XZ @ 0x1802DEBBC (--1CInfoTip@@AEAA@XZ.c)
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
