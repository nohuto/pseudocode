/*
 * XREFs of ?IResultShape_GetGroupBy@@YAXPEAUIResultShape@@PEAU_tagpropertykey@@PEAH@Z
 * Callers:
 *     ?_IsMultiValueGrouped@CListViewHost@@AEAAHXZ
 *     ?SetResultShape@CDefView@@UEAAJPEAUIResultShape@@@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?IsSortAscending@@YAHPEAUIResultShape@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
