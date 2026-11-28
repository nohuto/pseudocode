/*
 * XREFs of ?_PrivDeleteUSKeyOrValueW@@YAJPEAXPEBGW4SHREGDEL_FLAGS@@H@Z @ 0x18012E448
 * Callers:
 *     SHRegDeleteEmptyUSKeyA @ 0x18012E670 (SHRegDeleteEmptyUSKeyA.c)
 *     SHRegDeleteEmptyUSKeyW @ 0x18012E710 (SHRegDeleteEmptyUSKeyW.c)
 *     SHRegDeleteUSValueA @ 0x18012E730 (SHRegDeleteUSValueA.c)
 *     SHRegDeleteUSValueW @ 0x18012E7C0 (SHRegDeleteUSValueW.c)
 * Callees:
 *     RegDeleteValueW @ 0x1800A96A0 (RegDeleteValueW.c)
 *     RegDeleteKeyExInternalW @ 0x1800A9C80 (RegDeleteKeyExInternalW.c)
 *     ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x1800AB4B8 (-_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z.c)
 */

LSTATUS __fastcall _PrivDeleteUSKeyOrValueW(HKEY *a1, LPCWSTR lpValueName, enum SHREGDEL_FLAGS a3, int a4)
{
  __int32 v4; // r15d
  __int32 v5; // ebp
  LSTATUS result; // eax
  unsigned int *v9; // rdi
  unsigned __int16 *v10; // rsi
  HKEY *v11; // r14
  int v12; // r14d
  HKEY v13; // rcx
  HKEY v14; // rcx

  v4 = a3 & 1;
  v5 = a3 & 0x10;
  result = 0;
  if ( !a1 || !*a1 && !a1[2] )
    return 87;
  if ( a3 )
  {
    if ( (a3 & 1) != 0 || (a3 & 0x10) != 0 )
    {
      v9 = (unsigned int *)(a1 + 68);
      v10 = (unsigned __int16 *)(a1 + 4);
      v11 = a1 + 1;
      goto LABEL_11;
    }
    return 87;
  }
  v9 = (unsigned int *)(a1 + 68);
  v10 = (unsigned __int16 *)(a1 + 4);
  v11 = a1 + 1;
  if ( !(unsigned int)_PrivUpdateUSKeyComponent(a1, a1 + 1, (unsigned __int16 *)a1 + 16, *((_DWORD *)a1 + 136), 0) )
    goto LABEL_12;
  result = _PrivUpdateUSKeyComponent(a1 + 2, a1 + 3, v10, *v9, 0);
  if ( result )
    return result;
  v5 = 1;
LABEL_11:
  if ( !v4 )
  {
    v12 = a4;
    goto LABEL_21;
  }
LABEL_12:
  result = _PrivUpdateUSKeyComponent(a1, v11, v10, *v9, 0);
  if ( result )
    return result;
  v12 = a4;
  v13 = *a1;
  if ( a4 )
    result = RegDeleteKeyExInternalW(v13, lpValueName, 0, 0, 0LL);
  else
    result = RegDeleteValueW(v13, lpValueName);
  if ( result != 2 )
  {
    if ( result )
      return result;
LABEL_21:
    if ( !v5 )
      return result;
    goto LABEL_22;
  }
  v9 = (unsigned int *)(a1 + 68);
  v10 = (unsigned __int16 *)(a1 + 4);
LABEL_22:
  result = _PrivUpdateUSKeyComponent(a1 + 2, a1 + 3, v10, *v9, 0);
  if ( !result )
  {
    v14 = a1[2];
    if ( v12 )
      return RegDeleteKeyExInternalW(v14, lpValueName, 0, 0, 0LL);
    else
      return RegDeleteValueW(v14, lpValueName);
  }
  return result;
}
