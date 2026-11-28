/*
 * XREFs of CPL_LaunchRunDLLProcess @ 0x1802D687C
 * Callers:
 *     CPL_Open @ 0x1802D69A0 (CPL_Open.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180098FB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     SHRunDLLProcessEx @ 0x18010F390 (SHRunDLLProcessEx.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_1565781305@@@details@wil@@QEAA_NXZ @ 0x18010F984 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_1565781305@@@details@wil@@QEAA_NX.c)
 */

__int64 __fastcall CPL_LaunchRunDLLProcess(__int64 a1, HWND a2, int a3, __int64 a4, HINSTANCE a5)
{
  unsigned int v9; // ebx
  const wchar_t *v10; // rax
  __int64 v11; // r8
  __int64 v12; // r9
  WCHAR Buffer[264]; // [rsp+40h] [rbp-658h] BYREF
  unsigned __int16 v16[520]; // [rsp+250h] [rbp-448h] BYREF

  v9 = 0;
  if ( GetSystemDirectoryW(Buffer, 0x104u) && PathCchAppend(Buffer, 0x104uLL, L"shell32.dll") >= 0 )
  {
    v10 = L"AsUser";
    if ( !a3 )
      v10 = &pszStart;
    if ( (int)StringCchPrintfW(v16, 520LL, L"%s,Control_RunDLL%s %s", Buffer, v10, a1) >= 0 )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_1565781305>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_1565781305>::GetImpl'::`2'::impl) )
        return (unsigned int)SHRunDLLProcessEx(a2, v16, v11, v12, a3, a4, a5);
      else
        return (unsigned int)SHRunDLLProcessEx(a2, v16, v11, v12, a3, a4, 0LL);
    }
  }
  return v9;
}
