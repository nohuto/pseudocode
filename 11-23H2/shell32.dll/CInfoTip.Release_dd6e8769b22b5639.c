/*
 * XREFs of ?Release@CInfoTip@@UEAAKXZ
 * Callers:
 *     ?Release@CInfoTip@@W7EAAKXZ
 *     ?Release@CInfoTip@@WBA@EAAKXZ
 *     CreateInfoTipFromItem2
 * Callees:
 *     ??1CInfoTip@@AEAA@XZ
 *     ??3@YAXPEAX_K@Z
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
