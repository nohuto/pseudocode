/*
 * XREFs of ?IsAutoColorizationEnabled@@YA_NXZ
 * Callers:
 *     ?UpdateHistory@AccentColors@@SAJK_N@Z
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 */

char __fastcall IsAutoColorizationEnabled(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  int BOOLWithREGSAM; // eax
  char v5; // cl
  int v7; // [rsp+40h] [rbp+8h] BYREF

  BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"AutoColorization", a4, &v7);
  v5 = 0;
  if ( BOOLWithREGSAM >= 0 )
  {
    return v7 != 0;
  }
  return v5;
}
