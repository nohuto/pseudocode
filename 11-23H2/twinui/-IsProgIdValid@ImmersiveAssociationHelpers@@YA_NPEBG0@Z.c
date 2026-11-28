/*
 * XREFs of ?IsProgIdValid@ImmersiveAssociationHelpers@@YA_NPEBG0@Z @ 0x1803FC70C
 * Callers:
 *     ?s_GetProgIdFromAssoc@CActionExecutionBroker@@CAJPEBGPEAPEAG@Z @ 0x18015201C (-s_GetProgIdFromAssoc@CActionExecutionBroker@@CAJPEBGPEAPEAG@Z.c)
 *     ?s_GetProgIdFromRegistration@CActionExecutionBroker@@CAJPEBGPEAPEAG@Z @ 0x180152114 (-s_GetProgIdFromRegistration@CActionExecutionBroker@@CAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall ImmersiveAssociationHelpers::IsProgIdValid(
        LPCWSTR lpSubKey,
        LPCWCH lpString2,
        const unsigned __int16 *a3)
{
  bool v5; // bl
  HKEY v6; // rcx
  HKEY hKey; // [rsp+50h] [rbp+18h] BYREF

  hKey = 0LL;
  v5 = CompareStringOrdinal(lpSubKey, -1, L"Undecided", -1, 0) != 2
    && CompareStringOrdinal(lpSubKey, -1, L"Unknown", -1, 0) != 2
    && CompareStringOrdinal(lpSubKey, -1, lpString2, -1, 0) != 2
    && !RegOpenKeyExW(HKEY_CLASSES_ROOT, lpSubKey, 0, 0x20019u, &hKey);
  v6 = hKey;
  hKey = 0LL;
  if ( v6 )
    RegCloseKey(v6);
  return v5;
}
