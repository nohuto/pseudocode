/*
 * XREFs of ?RemoveUserAgentString@@YAJK@Z @ 0x180022390
 * Callers:
 *     ?_AddRemoveUserAgentStringKey@CTabTipProcessInfo@@CAXH@Z @ 0x180022644 (-_AddRemoveUserAgentStringKey@CTabTipProcessInfo@@CAXH@Z.c)
 * Callees:
 *     WPP_SF_sD @ 0x180020434 (WPP_SF_sD.c)
 */

__int64 __fastcall RemoveUserAgentString(REGSAM samDesired)
{
  unsigned __int32 v1; // ebx

  v1 = RegDeleteKeyExW(
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Internet Settings\\5.0\\User Agent\\Post Platform\\Tablet PC 2.0",
         samDesired,
         0);
  if ( v1 && WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    WPP_SF_sD(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      21LL,
      (__int64)&WPP_f79c4a7dc4b1377fcdf65dcd386ba367_Traceguids,
      (__int64)"PENSERVICE_RemoveUserAgentString");
  return v1;
}
