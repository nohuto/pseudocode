/*
 * XREFs of CPL_LaunchRunDLLProcess
 * Callers:
 *     CPL_Open
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_1565781305@@@details@wil@@QEAA_NXZ
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     SHRunDLLProcessEx
 */

__int64 __fastcall CPL_LaunchRunDLLProcess(__int64 a1, HWND a2, int a3, const WCHAR *a4, HINSTANCE a5)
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
    {
      v10 = &pszStart;
    }
    if ( (int)StringCchPrintfW(v16, 520LL, L"%s,Control_RunDLL%s %s", Buffer, v10, a1) >= 0 )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_1565781305>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_1565781305>::GetImpl'::`2'::impl) )
      {
        return (unsigned int)SHRunDLLProcessEx(a2, v16, v11, v12, a3, a4, a5);
      }
      else
      {
        return (unsigned int)SHRunDLLProcessEx(a2, v16, v11, v12, a3, a4, 0LL);
      }
    }
  }
  return v9;
}
