/*
 * XREFs of ?IResultShape_GetGroupBy@@YAXPEAUIResultShape@@PEAU_tagpropertykey@@PEAH@Z @ 0x18036F3BC
 * Callers:
 *     ?SetResultShape@CDefView@@UEAAJPEAUIResultShape@@@Z @ 0x180374E00 (-SetResultShape@CDefView@@UEAAJPEAUIResultShape@@@Z.c)
 *     ?_IsMultiValueGrouped@CListViewHost@@AEAAHXZ @ 0x180564E6C (-_IsMultiValueGrouped@CListViewHost@@AEAAHXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsSortAscending@@YAHPEAUIResultShape@@@Z @ 0x180370400 (-IsSortAscending@@YAHPEAUIResultShape@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall IResultShape_GetGroupBy(struct IResultShape *a1, struct _tagpropertykey *a2, int *a3)
{
  __int64 v6; // [rsp+30h] [rbp-48h] BYREF
  GUID v7; // [rsp+38h] [rbp-40h] BYREF
  DWORD v8; // [rsp+48h] [rbp-30h]

  *a2 = PKEY_Null;
  *a3 = 1;
  v6 = 0LL;
  if ( (*(int (__fastcall **)(struct IResultShape *, GUID *, GUID *, __int64 *))(*(_QWORD *)a1 + 56LL))(
         a1,
         &v7,
         &GUID_6bc63938_8254_4965_9680_565933185060,
         &v6) >= 0 )
  {
    a2->fmtid = v7;
    a2->pid = v8;
    *a3 = IsSortAscending(a1);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v6);
}
