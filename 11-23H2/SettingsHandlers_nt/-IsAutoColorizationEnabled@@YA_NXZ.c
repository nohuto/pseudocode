/*
 * XREFs of ?IsAutoColorizationEnabled@@YA_NXZ @ 0x18024CD78
 * Callers:
 *     ?UpdateHistory@AccentColors@@SAJK_N@Z @ 0x18024CEBC (-UpdateHistory@AccentColors@@SAJK_N@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x180056654 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

char __fastcall IsAutoColorizationEnabled(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  int BOOLWithREGSAM; // eax
  char v5; // cl
  int v7; // [rsp+40h] [rbp+8h] BYREF

  BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                     HKEY_CURRENT_USER,
                     L"Control Panel\\Desktop",
                     (const WCHAR *)L"AutoColorization",
                     a4,
                     &v7);
  v5 = 0;
  if ( BOOLWithREGSAM >= 0 )
    return v7 != 0;
  return v5;
}
