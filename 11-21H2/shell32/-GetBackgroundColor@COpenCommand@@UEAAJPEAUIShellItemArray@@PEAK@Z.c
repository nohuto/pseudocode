/*
 * XREFs of ?GetBackgroundColor@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAK@Z @ 0x180167600
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002B10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetLinkTargetFromFirstItem@@YAJPEAUIShellItemArray@@PEAPEAUIShellItem@@@Z @ 0x1802B9B44 (-_GetLinkTargetFromFirstItem@@YAJPEAUIShellItemArray@@PEAPEAUIShellItem@@@Z.c)
 *     ?GetBackgroundColorForAppUserModelId@@YAJPEBGPEAK@Z @ 0x18059E5B0 (-GetBackgroundColorForAppUserModelId@@YAJPEBGPEAK@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall COpenCommand::GetBackgroundColor(COpenCommand *this, struct IShellItemArray *a2, unsigned int *a3)
{
  int LinkTargetFromFirstItem; // ebx
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, __int64, _QWORD, LPVOID *); // rdi
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  __int64 v9; // [rsp+38h] [rbp-18h] BYREF
  struct IShellItem *v10; // [rsp+40h] [rbp-10h] BYREF

  *a3 = 0;
  v10 = 0LL;
  LinkTargetFromFirstItem = _GetLinkTargetFromFirstItem(a2, &v10);
  if ( LinkTargetFromFirstItem >= 0 )
  {
    v9 = 0LL;
    LinkTargetFromFirstItem = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))v10->lpVtbl->BindToHandler)(
                                v10,
                                0LL,
                                &BHID_AssociationArray,
                                &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f,
                                &v9);
    if ( LinkTargetFromFirstItem >= 0 )
    {
      pv = 0LL;
      v5 = v9;
      v6 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, LPVOID *))(*(_QWORD *)v9 + 24LL);
      CoTaskMemFree(0LL);
      LinkTargetFromFirstItem = v6(v5, 458757LL, 0LL, &pv);
      if ( LinkTargetFromFirstItem >= 0 )
      {
        LinkTargetFromFirstItem = GetBackgroundColorForAppUserModelId((LPCWCH)pv, a3);
        if ( LinkTargetFromFirstItem >= 0 )
          LinkTargetFromFirstItem = 0;
      }
      CoTaskMemFree(pv);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v9);
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v10);
  return (unsigned int)LinkTargetFromFirstItem;
}
