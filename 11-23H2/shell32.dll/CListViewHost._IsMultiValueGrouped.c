/*
 * XREFs of ?_IsMultiValueGrouped@CListViewHost@@AEAAHXZ
 * Callers:
 *     ?_EnableGroupView@CListViewHost@@AEAAXXZ
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?IResultShape_GetGroupBy@@YAXPEAUIResultShape@@PEAU_tagpropertykey@@PEAH@Z
 *     ?IsMultiValueProperty@@YAHAEBU_tagpropertykey@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
