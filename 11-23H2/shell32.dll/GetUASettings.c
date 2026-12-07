/*
 * XREFs of ?GetUASettings@@YAXXZ
 * Callers:
 *     ?Initialize@CUserAssist@@AEAAJXZ
 * Callees:
 *     ?Reg_GetVals@@YAXPEAUHKEY__@@PEBGQEBQEBGPEAPEAKH@Z
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 *     ?UAIsTrackingEnabledInRegistry@@YAHPEBG@Z
 *     __security_check_cookie
 */

void GetUASettings(void)
{
  HKEY v0; // rax
  const unsigned __int16 *v1; // rdx
  const unsigned __int16 *const *v2; // r8
  unsigned int **v3; // r9
  int v4; // ebx
  HKEY v5; // rdi
  int v6; // ecx
  bool *v7; // rdi
  __int64 v8; // rbp
  const WCHAR *v9; // rdx
  bool v10; // si
  int pvData; // [rsp+30h] [rbp-18h] BYREF
  DWORD pcbData; // [rsp+34h] [rbp-14h] BYREF

  LODWORD(v0) = SHGetShellKeyEx((LPCWSTR)1);
  v4 = 0;
  v5 = v0;
  if ( v0 )
  {
    Reg_GetVals(v0, v1, v2, v3);
    v6 = g_dwSessTime;
    pvData = 0;
    if ( (g_dwSessTime & 0x80000000) != 0 )
    {
      v6 = 172800000;
    }
    g_dwSessTime = v6;
    SHRegGetBOOLWithREGSAM(v5, L"UserAssist\\Settings", L"TestLogEnabled", 0, &pvData);
    byte_180822E58 = pvData != 0;
    RegCloseKey(v5);
  }
  v7 = (bool *)&unk_180822E18;
  v8 = 9LL;
  do
  {
    v9 = (const WCHAR *)*((_QWORD *)v7 + 1);
    if ( v9 )
    {
      pvData = 0;
      pcbData = 4;
      v10 = 1;
      if ( !SHRegGetValueFromHKCUHKLM(
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
              v9,
              24,
              0LL,
              &pvData,
              &pcbData) )
      {
        v10 = pvData != 0;
      }
      *v7 = v10;
    }
    v7 += 32;
    --v8;
  }
  while ( v8 );
  LOBYTE(v4) = (unsigned int)UAIsTrackingEnabledInRegistry(L"Start_TrackEnabled") == 0;
  g_fNoUA = v4;
}
