/*
 * XREFs of AssocGetDetailsOfPropKeyEx
 * Callers:
 *     AssocGetDetailsOfPropKey
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_GetAssocAt@@YAJPEAUIQueryAssociations@@KPEAPEAG@Z
 *     __security_check_cookie
 *     _FindAssocPropKey
 *     InitPropVariantFromStringEx
 *     SHGetUIObjectOfItem
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AssocGetDetailsOfPropKeyEx(__int64 a1, __int64 a2, __int64 a3, PROPVARIANT *a4)
{
  int AssocPropKey; // ebx
  __int64 *v7; // r11
  void *v8; // rcx
  unsigned int v10; // [rsp+30h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-30h] BYREF
  struct IQueryAssociations *v12; // [rsp+40h] [rbp-28h] BYREF

  *(_OWORD *)&a4->vt = 0LL;
  a4->bstrblobVal.pData = 0LL;
  AssocPropKey = FindAssocPropKey(a3, &v10);
  if ( AssocPropKey >= 0 )
  {
    v12 = 0LL;
    AssocPropKey = SHGetUIObjectOfItem(v7, a2, 0LL, &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, (__int64)&v12);
    if ( AssocPropKey >= 0 )
    {
      pv = 0LL;
      AssocPropKey = _GetAssocAt(v12, v10, (unsigned __int16 **)&pv);
      if ( AssocPropKey >= 0 )
      {
        AssocPropKey = InitPropVariantFromStringEx((unsigned __int16 *)pv, 8LL, a4);
      }
      v8 = pv;
      pv = 0LL;
      CoTaskMemFree(v8);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v12);
  }
  return (unsigned int)AssocPropKey;
}
