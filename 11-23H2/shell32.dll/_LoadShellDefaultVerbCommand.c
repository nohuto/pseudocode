/*
 * XREFs of ?_LoadShellDefaultVerbCommand@@YAJPEBGPEAPEAG@Z
 * Callers:
 *     ?_CompareUsingHandlerExes@CApplicationAssociationRegistration@@AEAAJPEBG0PEAH@Z
 * Callees:
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

__int64 __fastcall _LoadShellDefaultVerbCommand(const unsigned __int16 *a1, unsigned __int16 **a2)
{
  int v4; // ebx
  WCHAR *v5; // rcx
  LPCWCH lpString1[2]; // [rsp+30h] [rbp-458h] BYREF
  unsigned __int16 v8[264]; // [rsp+40h] [rbp-448h] BYREF
  unsigned __int16 v9[264]; // [rsp+250h] [rbp-238h] BYREF

  *a2 = 0LL;
  v4 = StringCchPrintfW(v8, 260LL, L"Software\\Classes\\%s\\shell", a1);
  if ( v4 < 0 )
  {
    return (unsigned int)v4;
  }
  if ( (int)SHRegAllocData(HKEY_LOCAL_MACHINE, v8, 0LL, 2u, (void **)lpString1) < 0 )
  {
    goto LABEL_5;
  }
  v5 = (WCHAR *)lpString1[0];
  if ( !*lpString1[0] )
  {
    goto LABEL_6;
  }
  if ( CompareStringOrdinal(lpString1[0], -1, L"none", -1, 1) == 2 )
  {
LABEL_5:
    v5 = (WCHAR *)lpString1[0];
LABEL_6:
    CoTaskMemFree(v5);
    v4 = SHStrDupW(L"open", (LPWSTR *)lpString1);
    if ( v4 < 0 )
    {
      return (unsigned int)v4;
    }
  }
  v4 = StringCchPrintfW(v9, 260LL, L"Software\\Classes\\%s\\shell\\%s\\command", a1, lpString1[0]);
  if ( v4 >= 0 )
  {
    v4 = SHRegAllocData(HKEY_LOCAL_MACHINE, v9, 0LL, 2u, (void **)a2);
  }
  CoTaskMemFree((LPVOID)lpString1[0]);
  return (unsigned int)v4;
}
