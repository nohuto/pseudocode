/*
 * XREFs of sub_1801347D8 @ 0x1801347D8
 * Callers:
 *     SHRegDeleteEmptyUSKeyA @ 0x180134A00 (SHRegDeleteEmptyUSKeyA.c)
 *     SHRegDeleteEmptyUSKeyW @ 0x180134AA0 (SHRegDeleteEmptyUSKeyW.c)
 *     SHRegDeleteUSValueA @ 0x180134AC0 (SHRegDeleteUSValueA.c)
 *     SHRegDeleteUSValueW @ 0x180134B50 (SHRegDeleteUSValueW.c)
 * Callees:
 *     RegDeleteKeyExInternalW @ 0x18005E6E0 (RegDeleteKeyExInternalW.c)
 *     RegDeleteValueW @ 0x18005F130 (RegDeleteValueW.c)
 *     sub_180077A04 @ 0x180077A04 (sub_180077A04.c)
 */

LSTATUS __fastcall sub_1801347D8(__int64 a1, const WCHAR *a2, int a3, int a4)
{
  int v4; // esi
  int v5; // edi
  __int64 *v8; // r14
  LSTATUS result; // eax
  const WCHAR *v10; // rbp
  HKEY *v11; // r13
  unsigned int *v12; // r12
  int v13; // esi
  HKEY v14; // rcx
  HKEY v15; // rcx

  v4 = a3 & 1;
  v5 = a3 & 0x10;
  if ( !a1 )
    return 87;
  v8 = (__int64 *)(a1 + 16);
  if ( !*(_QWORD *)a1 && !*v8 )
    return 87;
  if ( a3 )
  {
    if ( (a3 & 1) != 0 || (a3 & 0x10) != 0 )
    {
      result = 0;
      v10 = (const WCHAR *)(a1 + 32);
      v11 = (HKEY *)(a1 + 8);
      v12 = (unsigned int *)(a1 + 544);
      goto LABEL_13;
    }
    return 87;
  }
  v12 = (unsigned int *)(a1 + 544);
  v10 = (const WCHAR *)(a1 + 32);
  v11 = (HKEY *)(a1 + 8);
  result = sub_180077A04((__int64 *)a1, (HKEY *)(a1 + 8), (const WCHAR *)(a1 + 32), *(_DWORD *)(a1 + 544), 0);
  if ( result )
  {
    result = sub_180077A04(v8, (HKEY *)(a1 + 24), v10, *v12, 0);
    if ( !result )
      v5 = 1;
  }
  else
  {
    v4 = 1;
  }
  if ( !result )
  {
LABEL_13:
    if ( v4 )
    {
      result = sub_180077A04((__int64 *)a1, v11, v10, *v12, 0);
      if ( result )
        return result;
      v13 = a4;
      v14 = *(HKEY *)a1;
      if ( a4 )
        result = RegDeleteKeyExInternalW(v14, a2, 0, 0, 0LL);
      else
        result = RegDeleteValueW(v14, a2);
      if ( result == 2 )
      {
LABEL_23:
        result = sub_180077A04(v8, (HKEY *)(a1 + 24), v10, *v12, 0);
        if ( !result )
        {
          v15 = (HKEY)*v8;
          if ( v13 )
            return RegDeleteKeyExInternalW(v15, a2, 0, 0, 0LL);
          else
            return RegDeleteValueW(v15, a2);
        }
        return result;
      }
      if ( result )
        return result;
    }
    else
    {
      v13 = a4;
    }
    if ( !v5 )
      return result;
    goto LABEL_23;
  }
  return result;
}
