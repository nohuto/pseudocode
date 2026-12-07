/*
 * XREFs of ?xxxLoadSomeStrings@@YAXXZ
 * Callers:
 *     xxxInitWindowStation
 *     xxxUpdatePerUserSystemParameters
 * Callees:
 *     Feature_Backport_UserModeTooltips__private_IsEnabledDeviceUsage
 *     xxxClientLoadStringW
 */

void xxxLoadSomeStrings(void)
{
  int v0; // edx
  __int64 v1; // rdi
  int v2; // ebx
  WCHAR *v3; // rdx
  WCHAR *v4; // rbx
  WCHAR *v5; // rdi
  WCHAR *v6; // rsi
  WCHAR *v7; // rbp
  WCHAR *v8; // r14

  v0 = 0;
  v1 = 0LL;
  do
  {
    v2 = v0 + 1;
    *(_DWORD *)(v1 + gpsi + 968) = v0 + 800;
    *(_DWORD *)(v1 + gpsi + 964) = v0 + 1;
    xxxClientLoadStringW(v0 + 800, (WCHAR *)(gpsi + 40LL * v0 + 932), 0xFu);
    v1 += 40LL;
    v0 = v2;
  }
  while ( v2 < 11 );
  if ( (unsigned int)Feature_Backport_UserModeTooltips__private_IsEnabledDeviceUsage() )
  {
    v3 = (WCHAR *)(gpsi + 7088LL);
    v4 = (WCHAR *)(gpsi + 7228LL);
    v5 = (WCHAR *)(gpsi + 7268LL);
    v6 = (WCHAR *)(gpsi + 7188LL);
    v7 = (WCHAR *)(gpsi + 7148LL);
    v8 = (WCHAR *)(gpsi + 7118LL);
  }
  else
  {
    v4 = (WCHAR *)&gszHELP;
    v5 = (WCHAR *)&gszSCLOSE;
    v6 = (WCHAR *)&gszRESDOWN;
    v7 = (WCHAR *)&gszRESUP;
    v8 = (WCHAR *)&gszMAX;
    v3 = (WCHAR *)&gszMIN;
  }
  xxxClientLoadStringW(900, v3, 0xFu);
  xxxClientLoadStringW(901, v8, 0xFu);
  xxxClientLoadStringW(902, v7, 0x14u);
  xxxClientLoadStringW(903, v6, 0x14u);
  xxxClientLoadStringW(905, v5, 0xFu);
  xxxClientLoadStringW(904, v4, 0x14u);
}
