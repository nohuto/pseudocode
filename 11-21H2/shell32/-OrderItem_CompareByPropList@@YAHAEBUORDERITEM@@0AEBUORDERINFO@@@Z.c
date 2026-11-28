/*
 * XREFs of ?OrderItem_CompareByPropList@@YAHAEBUORDERITEM@@0AEBUORDERINFO@@@Z @ 0x1805B7BA4
 * Callers:
 *     ?OrderItem_Compare@@YAHPEAX0_J@Z @ 0x1805B7B10 (-OrderItem_Compare@@YAHPEAX0_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?OrderItem_GetProperty@@YAJAEBUORDERINFO@@AEBUORDERITEM@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1805B7E0C (-OrderItem_GetProperty@@YAJAEBUORDERINFO@@AEBUORDERITEM@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall OrderItem_CompareByPropList(
        const struct ORDERITEM *a1,
        const struct ORDERITEM *a2,
        const struct ORDERINFO *a3)
{
  unsigned int v6; // r14d
  int (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // rdi
  int (__fastcall *v8)(_QWORD, GUID *, __int64 *); // rbx
  unsigned int i; // ebx
  __int64 v11; // [rsp+20h] [rbp-40h] BYREF
  PROPVARIANT propvar2; // [rsp+28h] [rbp-38h] BYREF
  PROPVARIANT propvar1; // [rsp+40h] [rbp-20h] BYREF

  v6 = 0;
  v11 = 0LL;
  v7 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)a3 + 1);
  v8 = **v7;
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v11);
  if ( v8(v7, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &v11) >= 0 )
  {
    for ( i = 0; i < *((_DWORD *)a3 + 12); ++i )
    {
      if ( v6 )
        break;
      propvar1.vt = 0;
      if ( OrderItem_GetProperty(a3, a1, (const struct _tagpropertykey *)(*((_QWORD *)a3 + 5) + 24LL * i), &propvar1) >= 0 )
      {
        propvar2.vt = 0;
        if ( OrderItem_GetProperty(a3, a2, (const struct _tagpropertykey *)(*((_QWORD *)a3 + 5) + 24LL * i), &propvar2) >= 0 )
          v6 = PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0);
        PropVariantClear(&propvar2);
      }
      PropVariantClear(&propvar1);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v11);
  return v6;
}
