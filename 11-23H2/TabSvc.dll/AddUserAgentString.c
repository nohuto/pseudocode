/*
 * XREFs of ?AddUserAgentString@@YAJK@Z
 * Callers:
 *     ?_AddRemoveUserAgentStringKey@CTabTipProcessInfo@@CAXH@Z
 * Callees:
 *     WPP_SF_sD
 */

__int64 __fastcall AddUserAgentString(int a1)
{
  unsigned __int32 v1; // ebx
  BYTE *lpData; // [rsp+20h] [rbp-38h]
  BYTE *lpDataa; // [rsp+20h] [rbp-38h]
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
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
    {
      LODWORD(lpData) = v1;
      WPP_SF_sD(
        WPP_GLOBAL_Control->Logger,
        0x14u,
        (__int64)&WPP_f79c4a7dc4b1377fcdf65dcd386ba367_Traceguids,
        "PENSERVICE_AddUserAgentString",
        lpData);
    }
  }
  else
  {
    v1 = RegSetValueExW(hKey, L"Tablet PC 2.0", 0, 1u, (const BYTE *)&Class, 2u);
    if ( v1
      && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
    {
      LODWORD(lpDataa) = v1;
      WPP_SF_sD(
        WPP_GLOBAL_Control->Logger,
        0x13u,
        (__int64)&WPP_f79c4a7dc4b1377fcdf65dcd386ba367_Traceguids,
        "PENSERVICE_AddUserAgentString",
        lpDataa);
    }
    RegCloseKey(hKey);
  }
  return v1;
}
