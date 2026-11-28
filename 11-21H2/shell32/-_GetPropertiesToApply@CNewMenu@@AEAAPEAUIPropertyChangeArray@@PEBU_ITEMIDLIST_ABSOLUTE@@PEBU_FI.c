/*
 * XREFs of ?_GetPropertiesToApply@CNewMenu@@AEAAPEAUIPropertyChangeArray@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_FILETIME@@@Z @ 0x180549D68
 * Callers:
 *     ?_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z @ 0x180548F54 (-_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z.c)
 * Callees:
 *     ?_GetAdvisor@CNewMenu@@AEAAPEAUINewItemAdvisor@@XZ @ 0x18000E4D0 (-_GetAdvisor@CNewMenu@@AEAAPEAUINewItemAdvisor@@XZ.c)
 *     SHBindToObject @ 0x18008BEC0 (SHBindToObject.c)
 *     SHCreateItemFromIDList @ 0x18008C4C0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     SHAddDefaultProperties @ 0x1802E3F34 (SHAddDefaultProperties.c)
 *     ?_GetPropertiesFromClient@CNewMenu@@AEAAJPEAUIPropertyChangeArray@@@Z @ 0x180549C54 (-_GetPropertiesFromClient@CNewMenu@@AEAAJPEAUIPropertyChangeArray@@@Z.c)
 */

struct IPropertyChangeArray *__fastcall CNewMenu::_GetPropertiesToApply(
        CNewMenu *this,
        LPCITEMIDLIST pidl,
        const struct _FILETIME *a3)
{
  struct INewItemAdvisor *Advisor; // rbx
  struct IPropertyChangeArray *result; // rax
  struct IPropertyChangeArray *v7; // [rsp+30h] [rbp-20h] BYREF
  void *ppv; // [rsp+38h] [rbp-18h] BYREF

  v7 = 0LL;
  Advisor = CNewMenu::_GetAdvisor(this);
  if ( Advisor )
  {
    if ( SHBindToObject(0LL, pidl, 0LL, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv) >= 0 )
    {
      (*(void (__fastcall **)(struct INewItemAdvisor *, void *, GUID *, struct IPropertyChangeArray **))(*(_QWORD *)Advisor + 32LL))(
        Advisor,
        ppv,
        &GUID_380f5cad_1b5e_42f2_805d_637fd392d31e,
        &v7);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    (*(void (__fastcall **)(struct INewItemAdvisor *))(*(_QWORD *)Advisor + 16LL))(Advisor);
  }
  result = v7;
  if ( v7
    || (PSCreatePropertyChangeArray(0LL, 0LL, 0LL, 0, &GUID_380f5cad_1b5e_42f2_805d_637fd392d31e, (void **)&v7),
        (result = v7) != 0LL) )
  {
    CNewMenu::_GetPropertiesFromClient((IUnknown **)this, result);
    if ( SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
    {
      SHAddDefaultProperties((__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))ppv, v7);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    return v7;
  }
  return result;
}
