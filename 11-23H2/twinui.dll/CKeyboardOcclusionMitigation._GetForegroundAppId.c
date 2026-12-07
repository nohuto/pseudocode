/*
 * XREFs of ?_GetForegroundAppId@CKeyboardOcclusionMitigation@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUHWND__@@@Z
 * Callers:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z
 *     ?GetProcessAppIdWithAppResolverFallback@CallerIdentity@@YAJPEAXPEAPEAG@Z
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall CKeyboardOcclusionMitigation::_GetForegroundAppId(__int64 *a1, CallerIdentity *a2)
{
  char *v4; // rbx
  unsigned __int16 **v5; // r8
  unsigned __int16 **v6; // r8
  char *FileNameW; // rax
  __int64 *result; // rax
  void *v9; // rdi
  LPVOID pv[6]; // [rsp+28h] [rbp-30h] BYREF
  DWORD dwProcessId; // [rsp+70h] [rbp+18h] BYREF
  LPCWSTR pszPath; // [rsp+78h] [rbp+20h] BYREF

  dwProcessId = 0;
  try
  {
    GetWindowThreadProcessId((HWND)a2, &dwProcessId);
    v4 = (char *)OpenProcess(0x1000u, 0, dwProcessId);
    pv[1] = v4;
    if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      pv[0] = 0LL;
      if ( (int)CallerIdentity::GetImmersiveAppIdFromWindow(a2, pv, v5) >= 0 )
      {
        v9 = pv[0];
        std::wstring::wstring(a1, (char *)pv[0]);
        if ( v9 )
        {
          CoTaskMemFree(v9);
        }
        goto LABEL_10;
      }
      pszPath = 0LL;
      if ( (int)CallerIdentity::GetProcessAppIdWithAppResolverFallback(v4, &pszPath, v6) >= 0 && pszPath )
      {
        FileNameW = (char *)PathFindFileNameW(pszPath);
        std::wstring::wstring(a1, FileNameW);
        if ( pszPath )
        {
          CoTaskMemFree((LPVOID)pszPath);
        }
        if ( pv[0] )
        {
          CoTaskMemFree(pv[0]);
        }
LABEL_10:
        CloseHandle(v4);
        return a1;
      }
      if ( pszPath )
      {
        CoTaskMemFree((LPVOID)pszPath);
      }
      if ( pv[0] )
      {
        CoTaskMemFree(pv[0]);
      }
    }
    std::wstring::wstring(a1, (char *)&pszDefault);
    if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      CloseHandle(v4);
    }
    result = a1;
  }
  catch ( ... )
  {
    std::wstring::wstring(a1, (char *)&pszDefault);
    return a1;
  }
  return result;
}
