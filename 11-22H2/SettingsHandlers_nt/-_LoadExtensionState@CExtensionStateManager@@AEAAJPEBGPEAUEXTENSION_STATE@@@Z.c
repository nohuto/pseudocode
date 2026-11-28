/*
 * XREFs of ?_LoadExtensionState@CExtensionStateManager@@AEAAJPEBGPEAUEXTENSION_STATE@@@Z @ 0x18021F1F0
 * Callers:
 *     ?GetExtensionState@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z @ 0x180219680 (-GetExtensionState@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z.c)
 *     ?_LoadSortedPinnedList@CExtensionStateManager@@AEAAJPEAV?$CCoSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@@@PEAUIExtensionListItem@@@Z @ 0x18021F31C (-_LoadSortedPinnedList@CExtensionStateManager@@AEAAJPEAV-$CCoSimpleArray@UEXTENSION_STATE@@$0PPP.c)
 * Callees:
 *     memset_0 @ 0x18000D620 (memset_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001FB60 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CExtensionStateManager::_LoadExtensionState(HKEY *this, size_t *a2, struct EXTENSION_STATE *a3)
{
  HRESULT v6; // ebx
  DWORD pcbData; // [rsp+60h] [rbp+8h] BYREF
  HKEY hkey; // [rsp+70h] [rbp+18h] BYREF

  memset_0(a3, 0, 0x20CuLL);
  *((_DWORD *)a3 + 131) = -1;
  if ( this[2] )
  {
    v6 = StringCchCopyW((unsigned __int16 *)a3, 0x104uLL, a2);
    if ( v6 >= 0 && !RegOpenKeyExW(this[2], (LPCWSTR)a3, 0, 0x20019u, &hkey) )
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
  return (unsigned int)v6;
}
