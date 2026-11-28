/*
 * XREFs of ?_AllowSendTo@CSendToMenu@@AEAAHPEAUIDataObject@@@Z @ 0x180025CA4
 * Callers:
 *     ?Initialize@CSendToMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1800250A0 (-Initialize@CSendToMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z.c)
 * Callees:
 *     SHGetItemFromDataObject @ 0x180029360 (SHGetItemFromDataObject.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall CSendToMenu::_AllowSendTo(CSendToMenu *this, struct IDataObject *a2)
{
  BOOL v2; // ebx
  __int64 v4; // [rsp+30h] [rbp-28h] BYREF
  void *ppv; // [rsp+38h] [rbp-20h] BYREF

  v2 = 1;
  if ( SHGetItemFromDataObject(a2, DOGIF_TRAVERSE_LINK, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
           ppv,
           0LL,
           &BHID_AssociationArray,
           &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f,
           &v4) >= 0 )
    {
      v2 = (*(int (__fastcall **)(__int64, __int64, const wchar_t *))(*(_QWORD *)v4 + 48LL))(
             v4,
             17760256LL,
             L"NoSendTo") < 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v2;
}
