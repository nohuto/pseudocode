/*
 * XREFs of ?_GetHandlerModule@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x1802B3B7C
 * Callers:
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180029EC0 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180029EC0 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800B67A8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_GetHandlerClsid@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x1802B3B2C (-_GetHandlerClsid@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 *     SHRegGetStringValueMergeWow64 @ 0x18068B3BC (SHRegGetStringValueMergeWow64.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAssocShellVerbElement::_GetHandlerModule(CAssocShellVerbElement *this, unsigned __int16 **a2)
{
  int String; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 v7; // r9
  void *v8; // rcx
  __int64 v10; // [rsp+20h] [rbp-E0h]
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v12[128]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR v13[264]; // [rsp+140h] [rbp+40h] BYREF

  String = CAssocShellVerbElement::QueryString((__int64)this + 8, 0x2010007u, 0LL, a2);
  if ( String < 0 )
  {
    pv = 0LL;
    String = CAssocShellVerbElement::_GetHandlerClsid(this, (unsigned __int16 **)&pv);
    if ( String >= 0 )
    {
      StringCchPrintfW(v12, 128LL, L"CLSID\\%s\\InProcServer32", pv);
      LODWORD(v10) = 260;
      if ( (int)SHRegGetStringValueMergeWow64(*((_QWORD *)this + 22), v12, 0LL, v13) >= 0 )
      {
        v7 = -1LL;
        do
          ++v7;
        while ( v13[v7] );
LABEL_10:
        String = _AllocStringWorker<CTCoAllocPolicy>(v6, v5, v13, v7, v10, (char **)a2);
        goto LABEL_11;
      }
      StringCchPrintfW(v12, 128LL, L"CLSID\\%s\\LocalServer32", pv);
      LODWORD(v10) = 260;
      String = SHRegGetStringValueMergeWow64(*((_QWORD *)this + 22), v12, 0LL, v13);
      if ( String >= 0 )
      {
        v7 = -1LL;
        do
          ++v7;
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
