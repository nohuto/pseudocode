/*
 * XREFs of ?SHIsCurrentAccountDomainUser@@YA_NXZ @ 0x180390A68
 * Callers:
 *     ?_GetUserName@CSidResolver@@AEAAJPEAG0PEAXKPEAPEAG@Z @ 0x180391530 (-_GetUserName@CSidResolver@@AEAAJPEAG0PEAXKPEAPEAG@Z.c)
 * Callees:
 *     ??$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z @ 0x1800B24D4 (--$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z.c)
 *     ?SHIsAccountDomainUser@@YA_NPEBG@Z @ 0x180390A0C (-SHIsAccountDomainUser@@YA_NPEBG@Z.c)
 *     SHTranslateSIDToName @ 0x18068ADF8 (SHTranslateSIDToName.c)
 */

char __fastcall SHIsCurrentAccountDomainUser(void *a1, DWORD a2)
{
  char v2; // si
  HLOCAL v3; // rdi
  int v4; // ebx
  LPVOID pv; // [rsp+30h] [rbp+8h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  pv = 0LL;
  if ( (int)SHQueryToken<_TOKEN_USER>(a1, a2, 0, &hMem) >= 0 )
  {
    v3 = hMem;
    v4 = SHTranslateSIDToName(*(_QWORD *)hMem, &pv);
    LocalFree(v3);
    if ( v4 >= 0 )
    {
      v2 = SHIsAccountDomainUser((unsigned __int16 *)pv);
      CoTaskMemFree(pv);
    }
  }
  return v2;
}
