/*
 * XREFs of GetRelatedPropertyValue
 * Callers:
 *     ?_SetVerb@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedPropertyInfo@@@Z
 *     GetPropertyTooltip
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     GetPropertyValue
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetRelatedPropertyValue(
        __int64 a1,
        struct IPropertyDescriptionRelatedPropertyInfo *a2,
        __int64 a3,
        _QWORD *a4,
        _DWORD *a5)
{
  int PropertyValue; // ebx
  __int64 v9; // [rsp+30h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-28h] BYREF

  *a4 = 0LL;
  if ( a5 )
  {
    *a5 = 0;
  }
  v9 = 0LL;
  PropertyValue = ((__int64 (__fastcall *)(struct IPropertyDescriptionRelatedPropertyInfo *, __int64, GUID *, __int64 *))a2->lpVtbl->GetRelatedProperty)(
                    a2,
                    a3,
                    &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                    &v9);
  if ( PropertyValue >= 0 )
  {
    memset(&pvar, 0, sizeof(pvar));
    PropertyValue = GetPropertyValue((struct IPropertyStoreCache *)a1, v9, &pvar);
    if ( PropertyValue >= 0 )
    {
      PropertyValue = (*(__int64 (__fastcall **)(__int64, PROPVARIANT *, _QWORD, _QWORD *))(*(_QWORD *)v9 + 176LL))(
                        v9,
                        &pvar,
                        0LL,
                        a4);
      if ( a5 )
      {
        (*(void (__fastcall **)(__int64, __int64, _DWORD *))(*(_QWORD *)v9 + 64LL))(v9, 1LL, a5);
      }
    }
    PropVariantClear(&pvar);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v9);
  return (unsigned int)PropertyValue;
}
