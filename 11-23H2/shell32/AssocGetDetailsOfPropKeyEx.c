/*
 * XREFs of AssocGetDetailsOfPropKeyEx @ 0x1801A4824
 * Callers:
 *     AssocGetDetailsOfPropKey @ 0x1801A47A0 (AssocGetDetailsOfPropKey.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     SHGetUIObjectOfItem @ 0x1800127E4 (SHGetUIObjectOfItem.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?_GetAssocAt@@YAJPEAUIQueryAssociations@@KPEAPEAG@Z @ 0x1801A45DA (-_GetAssocAt@@YAJPEAUIQueryAssociations@@KPEAPEAG@Z.c)
 *     _FindAssocPropKey @ 0x1801A4906 (_FindAssocPropKey.c)
 *     InitPropVariantFromStringEx @ 0x1802A35F4 (InitPropVariantFromStringEx.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AssocGetDetailsOfPropKeyEx(__int64 a1, __int64 a2, GUID *a3, __int64 a4)
{
  int AssocPropKey; // ebx
  __int64 *v6; // r11
  void *v7; // rcx
  unsigned int v9; // [rsp+30h] [rbp-38h]
  LPVOID pv; // [rsp+38h] [rbp-30h] BYREF
  struct IQueryAssociations *v11; // [rsp+40h] [rbp-28h] BYREF

  *(_OWORD *)a4 = 0LL;
  *(_QWORD *)(a4 + 16) = 0LL;
  AssocPropKey = FindAssocPropKey(a3);
  if ( AssocPropKey >= 0 )
  {
    v11 = 0LL;
    AssocPropKey = SHGetUIObjectOfItem(v6, a2, 0LL, &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, (__int64)&v11);
    if ( AssocPropKey >= 0 )
    {
      pv = 0LL;
      AssocPropKey = _GetAssocAt(v11, v9, (unsigned __int16 **)&pv);
      if ( AssocPropKey >= 0 )
        AssocPropKey = InitPropVariantFromStringEx((unsigned __int16 *)pv);
      v7 = pv;
      pv = 0LL;
      CoTaskMemFree(v7);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v11);
  }
  return (unsigned int)AssocPropKey;
}
