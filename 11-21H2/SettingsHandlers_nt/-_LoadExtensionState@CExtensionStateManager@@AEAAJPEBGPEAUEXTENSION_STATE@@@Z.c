/*
 * XREFs of ?_LoadExtensionState@CExtensionStateManager@@AEAAJPEBGPEAUEXTENSION_STATE@@@Z @ 0x1801EF1BC
 * Callers:
 *     ?GetExtensionState@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z @ 0x1801E9260 (-GetExtensionState@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z.c)
 *     ?_LoadSortedPinnedList@CExtensionStateManager@@AEAAJPEAV?$CCoSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@@@PEAUIExtensionListItem@@@Z @ 0x1801EF32C (-_LoadSortedPinnedList@CExtensionStateManager@@AEAAJPEAV-$CCoSimpleArray@UEXTENSION_STATE@@$0PPP.c)
 * Callees:
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 */

__int64 __fastcall CExtensionStateManager::_LoadExtensionState(HKEY *this, char *a2, struct EXTENSION_STATE *a3)
{
  __int64 v6; // r8
  struct EXTENSION_STATE *v7; // rdx
  signed __int64 v8; // rbx
  __int16 v9; // ax
  struct EXTENSION_STATE *v10; // rax
  unsigned int v11; // ebx
  DWORD pcbData; // [rsp+60h] [rbp+8h] BYREF
  HKEY hkey; // [rsp+70h] [rbp+18h] BYREF

  memset_0(a3, 0, 0x20CuLL);
  *((_DWORD *)a3 + 131) = -1;
  if ( this[2] )
  {
    v6 = 260LL;
    v7 = a3;
    v8 = a2 - (char *)a3;
    do
    {
      if ( v6 == -2147483386 )
        break;
      v9 = *(_WORD *)((char *)v7 + v8);
      if ( !v9 )
        break;
      *(_WORD *)v7 = v9;
      v7 = (struct EXTENSION_STATE *)((char *)v7 + 2);
      --v6;
    }
    while ( v6 );
    v10 = (struct EXTENSION_STATE *)((char *)v7 - 2);
    if ( v6 )
      v10 = v7;
    *(_WORD *)v10 = 0;
    v11 = v6 == 0 ? 0x8007007A : 0;
    if ( v6 && !RegOpenKeyExW(this[2], (LPCWSTR)a3, 0, 0x20019u, &hkey) )
    {
      pcbData = 4;
      RegGetValueW(hkey, 0LL, L"State", 0x10u, 0LL, (char *)a3 + 520, &pcbData);
      pcbData = 4;
      RegGetValueW(hkey, 0LL, L"PinnedOrder", 0x10u, 0LL, (char *)a3 + 524, &pcbData);
      RegCloseKey(hkey);
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return v11;
}
