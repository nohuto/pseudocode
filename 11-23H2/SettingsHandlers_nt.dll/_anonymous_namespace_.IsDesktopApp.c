/*
 * XREFs of _anonymous_namespace_::IsDesktopApp
 * Callers:
 *     ?_Initialize@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAJAEBURadialControllerNotificationItem@23@@Z
 *     ?GetProperty@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     <none>
 */

char __fastcall anonymous_namespace_::IsDesktopApp(LPCWSTR lpStringSource)
{
  __int64 v1; // rax
  __int64 v3; // rbx
  char v4; // si
  int StringOrdinal; // eax
  const WCHAR *v6; // rax

  v1 = -1LL;
  do
  {
    ++v1;
  }
  while ( lpStringSource[v1] );
  v3 = v1;
  if ( v1 && lpStringSource[v3 - 1] == 92 )
  {
    LODWORD(v1) = v1 - 1;
  }
  v4 = 1;
  StringOrdinal = FindStringOrdinal(0x800000u, lpStringSource, v1, L"\\", 1, 1);
  if ( StringOrdinal == -1 )
  {
    v6 = &lpStringSource[v3];
  }
  else
  {
    v6 = &lpStringSource[StringOrdinal + 1];
  }
  if ( !v6 || !*v6 )
  {
    return 0;
  }
  return v4;
}
