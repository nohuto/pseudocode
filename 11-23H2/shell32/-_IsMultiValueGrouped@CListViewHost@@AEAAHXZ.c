/*
 * XREFs of ?_IsMultiValueGrouped@CListViewHost@@AEAAHXZ @ 0x180564E6C
 * Callers:
 *     ?_EnableGroupView@CListViewHost@@AEAAXXZ @ 0x180563F2C (-_EnableGroupView@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsMultiValueProperty@@YAHAEBU_tagpropertykey@@@Z @ 0x180255958 (-IsMultiValueProperty@@YAHAEBU_tagpropertykey@@@Z.c)
 *     ?IResultShape_GetGroupBy@@YAXPEAUIResultShape@@PEAU_tagpropertykey@@PEAH@Z @ 0x18036F3BC (-IResultShape_GetGroupBy@@YAXPEAUIResultShape@@PEAU_tagpropertykey@@PEAH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CListViewHost::_IsMultiValueGrouped(CListViewHost *this)
{
  unsigned int v1; // ebx
  int v3; // [rsp+20h] [rbp-38h] BYREF
  struct IResultShape *v4; // [rsp+28h] [rbp-30h] BYREF
  struct _tagpropertykey v5; // [rsp+30h] [rbp-28h] BYREF

  v1 = 0;
  v4 = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, GUID *, struct IResultShape **))(**((_QWORD **)this + 115) + 24LL))(
         *((_QWORD *)this + 115),
         &GUID_6bc63938_8254_4965_9680_565933185060,
         &v4) >= 0 )
  {
    IResultShape_GetGroupBy(v4, &v5, &v3);
    v1 = IsMultiValueProperty(&v5);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v4);
  return v1;
}
