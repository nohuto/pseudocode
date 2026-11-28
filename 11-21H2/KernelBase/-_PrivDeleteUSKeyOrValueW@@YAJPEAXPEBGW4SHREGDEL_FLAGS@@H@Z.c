/*
 * XREFs of ?_PrivDeleteUSKeyOrValueW@@YAJPEAXPEBGW4SHREGDEL_FLAGS@@H@Z @ 0x1800FEAD8
 * Callers:
 *     SHRegDeleteEmptyUSKeyA @ 0x1800FED00 (SHRegDeleteEmptyUSKeyA.c)
 *     SHRegDeleteEmptyUSKeyW @ 0x1800FEDA0 (SHRegDeleteEmptyUSKeyW.c)
 *     SHRegDeleteUSValueA @ 0x1800FEDC0 (SHRegDeleteUSValueA.c)
 *     SHRegDeleteUSValueW @ 0x1800FEE50 (SHRegDeleteUSValueW.c)
 * Callees:
 *     RegDeleteKeyExInternalW @ 0x18006B3D0 (RegDeleteKeyExInternalW.c)
 *     RegDeleteValueW @ 0x18006B980 (RegDeleteValueW.c)
 *     ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x1800710AC (-_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z.c)
 */

LSTATUS __fastcall _PrivDeleteUSKeyOrValueW(HKEY *a1, LPCWSTR lpValueName, enum SHREGDEL_FLAGS a3, int a4)
{
  __int32 v4; // ebp
  __int32 v5; // edi
  HKEY *v9; // r15
  LSTATUS result; // eax
  unsigned __int16 *v11; // rsi
  HKEY *v12; // r12
  HKEY v13; // rcx
  HKEY v14; // rcx

  v4 = a3 & 1;
  v5 = a3 & 0x10;
  if ( !a1 )
    return 87;
  v9 = a1 + 2;
  if ( !*a1 && !*v9 )
    return 87;
  if ( a3 )
  {
    if ( (a3 & 1) != 0 || (a3 & 0x10) != 0 )
    {
      result = 0;
      v11 = (unsigned __int16 *)(a1 + 4);
      v12 = a1 + 1;
      goto LABEL_11;
    }
    return 87;
  }
  v11 = (unsigned __int16 *)(a1 + 4);
  v12 = a1 + 1;
  if ( !(unsigned int)_PrivUpdateUSKeyComponent(a1, a1 + 1, (unsigned __int16 *)a1 + 16, *((_DWORD *)a1 + 136), 0) )
    goto LABEL_12;
  result = _PrivUpdateUSKeyComponent(v9, a1 + 3, v11, *((_DWORD *)a1 + 136), 0);
  if ( result )
    return result;
  v5 = 1;
LABEL_11:
  if ( !v4 )
    goto LABEL_18;
LABEL_12:
  result = _PrivUpdateUSKeyComponent(a1, v12, v11, *((_DWORD *)a1 + 136), 0);
  if ( result )
    return result;
  v13 = *a1;
  if ( a4 )
    result = RegDeleteKeyExInternalW(v13, lpValueName, 0, 0, 0LL);
  else
    result = RegDeleteValueW(v13, lpValueName);
  if ( result != 2 )
  {
    if ( result )
      return result;
LABEL_18:
    if ( !v5 )
      return result;
  }
  result = _PrivUpdateUSKeyComponent(v9, a1 + 3, v11, *((_DWORD *)a1 + 136), 0);
  if ( !result )
  {
    v14 = *v9;
    if ( a4 )
      return RegDeleteKeyExInternalW(v14, lpValueName, 0, 0, 0LL);
    else
      return RegDeleteValueW(v14, lpValueName);
  }
  return result;
}
