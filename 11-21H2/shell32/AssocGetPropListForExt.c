/*
 * XREFs of AssocGetPropListForExt @ 0x180273DC0
 * Callers:
 *     SHAddDefaultPropertiesByExt @ 0x1802E4090 (SHAddDefaultPropertiesByExt.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetAssocAt@@YAJPEAUIQueryAssociations@@KPEAPEAG@Z @ 0x18016521C (-_GetAssocAt@@YAJPEAUIQueryAssociations@@KPEAPEAG@Z.c)
 *     _FindAssocPropKey @ 0x1801653FE (_FindAssocPropKey.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AssocGetPropListForExt(__int64 a1, __int64 a2, const IID *a3, void **a4)
{
  int AssocPropKey; // ebx
  void *v8; // rcx
  unsigned int v10; // [rsp+30h] [rbp-30h] BYREF
  void *ppv; // [rsp+38h] [rbp-28h] BYREF
  CLSID clsid; // [rsp+40h] [rbp-20h] BYREF

  *a4 = 0LL;
  AssocPropKey = FindAssocPropKey(a2, &v10);
  if ( AssocPropKey >= 0 )
  {
    ppv = 0LL;
    clsid = CLSID_QueryAssociations;
    AssocPropKey = AssocCreate(&clsid, &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, &ppv);
    if ( AssocPropKey >= 0 )
    {
      AssocPropKey = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 4LL, a1);
      if ( AssocPropKey >= 0 )
      {
        *(_QWORD *)&clsid.Data1 = 0LL;
        AssocPropKey = _GetAssocAt((struct IQueryAssociations *)ppv, v10, (unsigned __int16 **)&clsid);
        if ( AssocPropKey >= 0 )
          AssocPropKey = PSGetPropertyDescriptionListFromString(*(LPCWSTR *)&clsid.Data1, a3, a4);
        v8 = *(void **)&clsid.Data1;
        *(_QWORD *)&clsid.Data1 = 0LL;
        CoTaskMemFree(v8);
      }
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
  }
  return (unsigned int)AssocPropKey;
}
