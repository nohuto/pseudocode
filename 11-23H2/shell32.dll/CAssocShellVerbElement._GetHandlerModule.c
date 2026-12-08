/*
 * XREFs of ?_GetHandlerModule@CAssocShellVerbElement@@AEAAJPEAPEAG@Z
 * Callers:
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?_GetHandlerClsid@CAssocShellVerbElement@@AEAAJPEAPEAG@Z
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     SHRegGetStringValueMergeWow64
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAssocShellVerbElement::_GetHandlerModule(HKEY *this, char **a2)
{
  int String; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 v7; // r9
  void *v8; // rcx
  int v10; // [rsp+20h] [rbp-E0h]
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v12[128]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR v13[264]; // [rsp+140h] [rbp+40h] BYREF

  String = CAssocShellVerbElement::QueryString((__int64)(this + 1), 33619975, 0LL, (LPWSTR *)a2);
  if ( String < 0 )
  {
    pv = 0LL;
    String = CAssocShellVerbElement::_GetHandlerClsid((CAssocShellVerbElement *)this, (unsigned __int16 **)&pv);
    if ( String >= 0 )
    {
      StringCchPrintfW(v12, 128LL, L"CLSID\\%s\\InProcServer32", pv);
      if ( (int)SHRegGetStringValueMergeWow64(this[22], v12, 0LL, v13, 0x104u) >= 0 )
      {
        v7 = -1LL;
        do
        {
          ++v7;
        }
        while ( v13[v7] );
LABEL_10:
        String = _AllocStringWorker<CTCoAllocPolicy>(v6, v5, v13, v7, v10, a2);
        goto LABEL_11;
      }
      StringCchPrintfW(v12, 128LL, L"CLSID\\%s\\LocalServer32", pv);
      String = SHRegGetStringValueMergeWow64(this[22], v12, 0LL, v13, 0x104u);
      if ( String >= 0 )
      {
        v7 = -1LL;
        do
        {
          ++v7;
        }
        while ( v13[v7] );
        goto LABEL_10;
      }
    }
LABEL_11:
    v8 = pv;
    pv = 0LL;
    CoTaskMemFree(v8);
  }
  return (unsigned int)String;
}
