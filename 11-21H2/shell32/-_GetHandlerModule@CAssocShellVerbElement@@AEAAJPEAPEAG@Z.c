/*
 * XREFs of ?_GetHandlerModule@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x1800198C0
 * Callers:
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180019370 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?_GetHandlerClsid@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x1800189A8 (-_GetHandlerClsid@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180019370 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     SHRegGetStringValueMergeWow64 @ 0x180019AAC (SHRegGetStringValueMergeWow64.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18009FAA0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAssocShellVerbElement::_GetHandlerModule(CAssocShellVerbElement *this, PCWSTR *a2)
{
  int String; // ebx
  int v4; // edx
  int v5; // ecx
  __int64 v6; // r9
  void *v7; // rcx
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v10[128]; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v11[264]; // [rsp+140h] [rbp+40h] BYREF

  String = CAssocShellVerbElement::QueryString((__int64)this + 8, 33619975LL, 0LL, a2);
  if ( String < 0 )
  {
    pv = 0LL;
    String = CAssocShellVerbElement::_GetHandlerClsid(this, (unsigned __int16 **)&pv);
    if ( String >= 0 )
    {
      StringCchPrintfW(v10, 0x80uLL, L"CLSID\\%s\\InProcServer32", pv);
      if ( (int)SHRegGetStringValueMergeWow64(*((_QWORD *)this + 22), v10, 0LL, v11, 260) < 0 )
      {
        StringCchPrintfW(v10, 0x80uLL, L"CLSID\\%s\\LocalServer32", pv);
        String = SHRegGetStringValueMergeWow64(*((_QWORD *)this + 22), v10, 0LL, v11, 260);
        if ( String < 0 )
          goto LABEL_7;
        v6 = -1LL;
        do
          ++v6;
        while ( v11[v6] );
      }
      else
      {
        v6 = -1LL;
        do
          ++v6;
        while ( v11[v6] );
      }
      String = _AllocStringWorker<CTCoAllocPolicy>(v5, v4, (unsigned int)v11, v6);
    }
LABEL_7:
    v7 = pv;
    pv = 0LL;
    CoTaskMemFree(v7);
  }
  return (unsigned int)String;
}
