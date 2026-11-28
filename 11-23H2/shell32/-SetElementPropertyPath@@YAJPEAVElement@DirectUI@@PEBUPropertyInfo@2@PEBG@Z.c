/*
 * XREFs of ?SetElementPropertyPath@@YAJPEAVElement@DirectUI@@PEBUPropertyInfo@2@PEBG@Z @ 0x1801D58BA
 * Callers:
 *     ?SetElementPropertyPathFromItem@@YAJPEAVElement@DirectUI@@PEBUPropertyInfo@2@PEAUIShellItem@@W4_SIGDN@@@Z @ 0x1801D59CA (-SetElementPropertyPathFromItem@@YAJPEAVElement@DirectUI@@PEBUPropertyInfo@2@PEAUIShellItem@@W4_.c)
 *     ?SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@1PEAVValue@DirectUI@@@Z @ 0x180589E4C (-SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShel.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18006D0D4 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?LTRPathFromPathLocalAlloc@@YAJPEBGPEAPEAG@Z @ 0x1801D578E (-LTRPathFromPathLocalAlloc@@YAJPEBGPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SetElementPropertyPath(
        struct DirectUI::Element *a1,
        const struct DirectUI::PropertyInfo *a2,
        const unsigned __int16 *a3)
{
  const unsigned __int16 *v3; // rbx
  DirectUI::Value *String; // rbx
  unsigned int v7; // ebx
  DirectUI::Value *v9; // [rsp+20h] [rbp-38h] BYREF
  HLOCAL hMem; // [rsp+28h] [rbp-30h] BYREF

  v3 = a3;
  v9 = 0LL;
  if ( a3 )
  {
    hMem = 0LL;
    LocalFree(0LL);
    if ( (int)LTRPathFromPathLocalAlloc(v3, (unsigned __int16 **)&hMem) >= 0 )
      v3 = (const unsigned __int16 *)hMem;
    String = DirectUI::Value::CreateString(v3, 0LL);
    CValuePtr::Release(&v9);
    v9 = String;
    LocalFree(hMem);
  }
  else
  {
    String = DirectUI::Value::CreateString(&pszStart, 0LL);
    CValuePtr::Release(&v9);
    v9 = String;
  }
  v7 = DirectUI::Element::SetValue(a1, a2, 1, String);
  CValuePtr::Release(&v9);
  return v7;
}
