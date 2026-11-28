/*
 * XREFs of ?SetFont@CStaticPropertyControl@@UEAAJPEAUHFONT__@@@Z @ 0x180406C00
 * Callers:
 *     ?SetFont@CStaticPropertyControl@@W7EAAJPEAUHFONT__@@@Z @ 0x180173640 (-SetFont@CStaticPropertyControl@@W7EAAJPEAUHFONT__@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SetFont@CPropertyControlBase@@UEAAJPEAUHFONT__@@@Z @ 0x1801CC4A0 (-SetFont@CPropertyControlBase@@UEAAJPEAUHFONT__@@@Z.c)
 */

__int64 __fastcall CStaticPropertyControl::SetFont(CStaticPropertyControl *this, HFONT a2)
{
  __int64 result; // rax
  __int64 v5; // rcx

  result = CPropertyControlBase::SetFont(this, a2);
  if ( (int)result >= 0 )
  {
    v5 = *((_QWORD *)this + 34);
    if ( v5 )
      return (*(__int64 (__fastcall **)(__int64, HFONT))(*(_QWORD *)v5 + 48LL))(v5, a2);
  }
  return result;
}
