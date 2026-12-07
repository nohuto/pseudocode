/*
 * XREFs of ?SetElementPropertyPath@@YAJPEAVElement@DirectUI@@PEBUPropertyInfo@2@PEBG@Z
 * Callers:
 *     ?SetElementPropertyPathFromItem@@YAJPEAVElement@DirectUI@@PEBUPropertyInfo@2@PEAUIShellItem@@W4_SIGDN@@@Z
 *     ?SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@1PEAVValue@DirectUI@@@Z
 * Callees:
 *     ?LTRPathFromPathLocalAlloc@@YAJPEBGPEAPEAG@Z
 *     ?Release@CValuePtr@@QEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SetElementPropertyPath(
        struct DirectUI::Element *a1,
        const struct DirectUI::PropertyInfo *a2,
        const unsigned __int16 *a3)
{
  const unsigned __int16 *v3; // rbx
  __int64 String; // rbx
  unsigned int v7; // ebx
  __int64 v9; // [rsp+20h] [rbp-38h] BYREF
  HLOCAL hMem; // [rsp+28h] [rbp-30h] BYREF

  v3 = a3;
  v9 = 0LL;
  if ( a3 )
  {
    hMem = 0LL;
    LocalFree(0LL);
    if ( (int)LTRPathFromPathLocalAlloc(v3, (WCHAR *)&hMem) >= 0 )
    {
      v3 = (const unsigned __int16 *)hMem;
    }
    String = DirectUI::Value::CreateString((__int64)v3, 0LL);
    CValuePtr::Release((CValuePtr *)&v9);
    v9 = String;
    LocalFree(hMem);
  }
  else
  {
    String = DirectUI::Value::CreateString((__int64)&pszStart, 0LL);
    CValuePtr::Release((CValuePtr *)&v9);
    v9 = String;
  }
  v7 = DirectUI::Element::SetValue((__int64)a1, (__int64)a2, 1LL, String);
  CValuePtr::Release((CValuePtr *)&v9);
  return v7;
}
