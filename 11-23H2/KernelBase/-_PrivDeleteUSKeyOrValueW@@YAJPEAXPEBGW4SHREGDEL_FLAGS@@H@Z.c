/*
 * XREFs of ?_PrivDeleteUSKeyOrValueW@@YAJPEAXPEBGW4SHREGDEL_FLAGS@@H@Z @ 0x18012D0C8
 * Callers:
 *     SHRegDeleteEmptyUSKeyA @ 0x18012D2F0 (SHRegDeleteEmptyUSKeyA.c)
 *     SHRegDeleteEmptyUSKeyW @ 0x18012D390 (SHRegDeleteEmptyUSKeyW.c)
 *     SHRegDeleteUSValueA @ 0x18012D3B0 (SHRegDeleteUSValueA.c)
 *     SHRegDeleteUSValueW @ 0x18012D440 (SHRegDeleteUSValueW.c)
 * Callees:
 *     RegDeleteKeyExInternalW @ 0x18005E5D0 (RegDeleteKeyExInternalW.c)
 *     RegDeleteValueW @ 0x18005F020 (RegDeleteValueW.c)
 *     ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x1800778F4 (-_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z.c)
 */

LSTATUS __fastcall _PrivDeleteUSKeyOrValueW(HKEY *a1, LPCWSTR lpValueName, enum SHREGDEL_FLAGS a3, int a4)
{
  __int32 v4; // esi
  __int32 v5; // edi
  HKEY *v8; // r14
  LSTATUS result; // eax
  unsigned __int16 *v10; // rbp
  HKEY *v11; // r13
  unsigned int *v12; // r12
  int v13; // esi
  HKEY v14; // rcx
  HKEY v15; // rcx

  v4 = a3 & 1;
  v5 = a3 & 0x10;
  if ( !a1 )
    return 87;
  v8 = a1 + 2;
  if ( !*a1 && !*v8 )
    return 87;
  if ( a3 )
  {
    if ( (a3 & 1) != 0 || (a3 & 0x10) != 0 )
    {
      result = 0;
      v10 = (unsigned __int16 *)(a1 + 4);
      v11 = a1 + 1;
      v12 = (unsigned int *)(a1 + 68);
      goto LABEL_13;
    }
    return 87;
  }
  v12 = (unsigned int *)(a1 + 68);
  v10 = (unsigned __int16 *)(a1 + 4);
  v11 = a1 + 1;
  result = _PrivUpdateUSKeyComponent(a1, a1 + 1, (unsigned __int16 *)a1 + 16, *((_DWORD *)a1 + 136), 0);
  if ( result )
  {
    result = _PrivUpdateUSKeyComponent(v8, a1 + 3, v10, *v12, 0);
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
      result = _PrivUpdateUSKeyComponent(a1, v11, v10, *v12, 0);
      if ( result )
        return result;
      v13 = a4;
      v14 = *a1;
      if ( a4 )
        result = RegDeleteKeyExInternalW(v14, lpValueName, 0, 0, 0LL);
      else
        result = RegDeleteValueW(v14, lpValueName);
      if ( result == 2 )
      {
LABEL_23:
        result = _PrivUpdateUSKeyComponent(v8, a1 + 3, v10, *v12, 0);
        if ( !result )
        {
          v15 = *v8;
          if ( v13 )
            return RegDeleteKeyExInternalW(v15, lpValueName, 0, 0, 0LL);
          else
            return RegDeleteValueW(v15, lpValueName);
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
