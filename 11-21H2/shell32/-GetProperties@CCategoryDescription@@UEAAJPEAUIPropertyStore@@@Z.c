/*
 * XREFs of ?GetProperties@CCategoryDescription@@UEAAJPEAUIPropertyStore@@@Z @ 0x18028AE30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     GetPropertyFromFilterCondition @ 0x1805A8838 (GetPropertyFromFilterCondition.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCategoryDescription::GetProperties(CCategoryDescription *this, struct IPropertyStore *a2)
{
  __int64 v4; // rcx
  int PropertyFromFilterCondition; // ebx
  __int64 v6; // rax
  __int16 v8; // [rsp+20h] [rbp-48h] BYREF
  __int64 v9; // [rsp+28h] [rbp-40h]
  struct IPropertyStore *v10; // [rsp+38h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-28h] BYREF

  v4 = *((_QWORD *)this + 1);
  if ( v4 )
  {
    PropertyFromFilterCondition = GetPropertyFromFilterCondition(v4, a2, &pvar);
    if ( PropertyFromFilterCondition >= 0 )
    {
      PropertyFromFilterCondition = ((__int64 (__fastcall *)(struct IPropertyStore *, char *, PROPVARIANT *))a2->lpVtbl->SetValue)(
                                      a2,
                                      (char *)this + 32,
                                      &pvar);
      if ( PropertyFromFilterCondition >= 0 && *((_QWORD *)this + 10) )
      {
        v10 = a2;
        ((void (__fastcall *)(struct IPropertyStore *))a2->lpVtbl->AddRef)(a2);
        v6 = *((_QWORD *)this + 10);
        v8 = 31;
        v9 = v6;
        PropertyFromFilterCondition = ((__int64 (__fastcall *)(struct IPropertyStore *, void *, __int16 *))a2->lpVtbl->SetValue)(
                                        a2,
                                        &PKEY_LayoutPattern_Group,
                                        &v8);
        Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&v10);
      }
      PropVariantClear(&pvar);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)PropertyFromFilterCondition;
}
