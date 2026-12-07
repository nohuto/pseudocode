/*
 * XREFs of ?SHIsCurrentAccountDomainUser@@YA_NXZ
 * Callers:
 *     ?_GetUserName@CSidResolver@@AEAAJPEAG0PEAXKPEAPEAG@Z
 * Callees:
 *     ??$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z
 *     ?SHIsAccountDomainUser@@YA_NPEBG@Z
 *     SHTranslateSIDToName
 */

char __fastcall SHIsCurrentAccountDomainUser(void *a1, DWORD a2)
{
  char v2; // si
  HLOCAL v3; // rdi
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // r8
  LPVOID pv; // [rsp+30h] [rbp+8h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  pv = 0LL;
  if ( SHQueryToken<_TOKEN_USER>(a1, a2, 0, &hMem) >= 0 )
  {
    v3 = hMem;
    v4 = SHTranslateSIDToName(*(void **)hMem, (unsigned __int16 **)&pv);
    LocalFree(v3);
    if ( v4 >= 0 )
    {
      v2 = SHIsAccountDomainUser((unsigned __int16 *)pv, v5, v6);
      CoTaskMemFree(pv);
    }
  }
  return v2;
}
