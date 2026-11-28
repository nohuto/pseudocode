/*
 * XREFs of ?AddUserAgentString@@YAJK@Z @ 0x1800221B8
 * Callers:
 *     ?_AddRemoveUserAgentStringKey@CTabTipProcessInfo@@CAXH@Z @ 0x180022644 (-_AddRemoveUserAgentStringKey@CTabTipProcessInfo@@CAXH@Z.c)
 * Callees:
 *     WPP_SF_sD @ 0x180020434 (WPP_SF_sD.c)
 */

__int64 __fastcall AddUserAgentString(int a1)
{
  unsigned __int32 v1; // ebx
  HKEY hKey; // [rsp+68h] [rbp+10h] BYREF

  v1 = RegCreateKeyExW(
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Internet Settings\\5.0\\User Agent\\Post Platform",
         0,
         0LL,
         0,
         a1 | 0x20006,
         0LL,
         &hKey,
         0LL);
  if ( v1 )
  {
    if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
      WPP_SF_sD(
        *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
        20LL,
        (__int64)&WPP_f79c4a7dc4b1377fcdf65dcd386ba367_Traceguids,
        (__int64)"PENSERVICE_AddUserAgentString");
  }
  else
  {
    v1 = RegSetValueExW(hKey, L"Tablet PC 2.0", 0, 1u, (const BYTE *)&Class, 2u);
    if ( v1 && WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
      WPP_SF_sD(
        *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
        19LL,
        (__int64)&WPP_f79c4a7dc4b1377fcdf65dcd386ba367_Traceguids,
        (__int64)"PENSERVICE_AddUserAgentString");
    RegCloseKey(hKey);
  }
  return v1;
}
