/*
 * XREFs of ?_LoadSortedPinnedList@CExtensionStateManager@@AEAAJPEAV?$CCoSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@@@PEAUIExtensionListItem@@@Z @ 0x1801EF32C
 * Callers:
 *     ?AppendToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z @ 0x1801E6190 (-AppendToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z.c)
 *     ?InsertToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@0PEAUEXTENSION_STATE@@@Z @ 0x1801EAC70 (-InsertToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@0PEAUEXTENSION_STATE@@@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180022D30 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ??$_MergeSort@VPinnedOrderCompare@CExtensionStateManager@@@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QEAAXAEBVPinnedOrderCompare@CExtensionStateManager@@_K1@Z @ 0x1801E518C (--$_MergeSort@VPinnedOrderCompare@CExtensionStateManager@@@-$CTSimpleArray@UEXTENSION_STATE@@$0P.c)
 *     ?EnsureCapacity@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QEAAJ_K@Z @ 0x1801E7B2C (-EnsureCapacity@-$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UEXTENSION_STA.c)
 *     ?_GetExtensionIdFromExtensionItem@@YAJPEAUIExtensionListItem@@PEAVString@Internal@Windows@@@Z @ 0x1801EDE14 (-_GetExtensionIdFromExtensionItem@@YAJPEAUIExtensionListItem@@PEAVString@Internal@Windows@@@Z.c)
 *     ?_LoadExtensionState@CExtensionStateManager@@AEAAJPEBGPEAUEXTENSION_STATE@@@Z @ 0x1801EF1BC (-_LoadExtensionState@CExtensionStateManager@@AEAAJPEBGPEAUEXTENSION_STATE@@@Z.c)
 */

__int64 __fastcall CExtensionStateManager::_LoadSortedPinnedList(
        CExtensionStateManager *this,
        __int64 a2,
        struct IExtensionListItem *a3)
{
  int ExtensionIdFromExtensionItem; // ebx
  DWORD v7; // esi
  HKEY v8; // rcx
  LSTATUS v9; // eax
  PCWSTR StringRawBuffer; // rax
  WCHAR *v11; // rcx
  signed __int64 v12; // rax
  int v13; // r8d
  int v14; // edx
  __int64 v15; // rdx
  __int128 *v16; // rdx
  __int128 *v17; // rax
  __int64 v18; // rcx
  __int128 v19; // xmm0
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // rcx
  LPVOID *v22; // rsi
  _BYTE v24[4]; // [rsp+40h] [rbp-C0h] BYREF
  DWORD cchName; // [rsp+44h] [rbp-BCh] BYREF
  HSTRING string; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v27[528]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Name[264]; // [rsp+260h] [rbp+160h] BYREF

  if ( *(_QWORD *)a2 )
  {
    CoTaskMemFree(*(LPVOID *)a2);
    *(_QWORD *)a2 = 0LL;
  }
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  if ( *((_QWORD *)this + 2) )
  {
    string = 0LL;
    ExtensionIdFromExtensionItem = _GetExtensionIdFromExtensionItem(a3, (struct Windows::Internal::String *)&string);
    v7 = 0;
    if ( ExtensionIdFromExtensionItem >= 0 )
    {
      while ( 1 )
      {
        v8 = (HKEY)*((_QWORD *)this + 2);
        cchName = 260;
        v9 = RegEnumKeyExW(v8, v7, Name, &cchName, 0LL, 0LL, 0LL, 0LL);
        ExtensionIdFromExtensionItem = v9;
        if ( v9 > 0 )
          ExtensionIdFromExtensionItem = (unsigned __int16)v9 | 0x80070000;
        if ( ExtensionIdFromExtensionItem == -2147024637 )
          break;
        if ( ExtensionIdFromExtensionItem >= 0 )
        {
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          v11 = Name;
          v12 = (char *)StringRawBuffer - (char *)Name;
          do
          {
            v13 = *(unsigned __int16 *)((char *)v11 + v12);
            v14 = (unsigned __int16)*v11 - v13;
            if ( v14 )
              break;
            ++v11;
          }
          while ( v13 );
          if ( v14 )
          {
            ExtensionIdFromExtensionItem = CExtensionStateManager::_LoadExtensionState(
                                             (HKEY *)this,
                                             (char *)Name,
                                             (struct EXTENSION_STATE *)v27);
            if ( ExtensionIdFromExtensionItem >= 0 && (v27[520] & 1) != 0 )
            {
              v15 = *(_QWORD *)(a2 + 8);
              ExtensionIdFromExtensionItem = 0;
              if ( v15 != *(_QWORD *)(a2 + 24)
                || (ExtensionIdFromExtensionItem = CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE>>::EnsureCapacity(
                                                     a2,
                                                     v15 + 1),
                    ExtensionIdFromExtensionItem >= 0) )
              {
                ++*(_QWORD *)(a2 + 8);
                v16 = (__int128 *)(528LL * *(_QWORD *)(a2 + 8) + *(_QWORD *)a2 - 528LL);
                if ( v16 )
                {
                  v17 = (__int128 *)v27;
                  v18 = 4LL;
                  do
                  {
                    v19 = *v17;
                    v17 += 8;
                    *v16 = v19;
                    v16 += 8;
                    *(v16 - 7) = *(v17 - 7);
                    *(v16 - 6) = *(v17 - 6);
                    *(v16 - 5) = *(v17 - 5);
                    *(v16 - 4) = *(v17 - 4);
                    *(v16 - 3) = *(v17 - 3);
                    *(v16 - 2) = *(v17 - 2);
                    *(v16 - 1) = *(v17 - 1);
                    --v18;
                  }
                  while ( v18 );
                  *v16 = *v17;
                }
              }
            }
          }
        }
        ++v7;
        if ( ExtensionIdFromExtensionItem < 0 )
          goto LABEL_24;
      }
      ExtensionIdFromExtensionItem = 0;
    }
LABEL_24:
    if ( string )
      WindowsDeleteString(string);
    if ( ExtensionIdFromExtensionItem >= 0 )
    {
      v20 = *(_QWORD *)(a2 + 8);
      if ( v20 > 1 )
      {
        v21 = v20 >> 1;
        v22 = (LPVOID *)(a2 + 16);
        *(_QWORD *)(a2 + 16) = 0LL;
        if ( is_mul_ok(v21, 0x210uLL)
          && (int)CTCoAllocPolicy::Realloc(
                    (IMalloc *)v21,
                    (v21 * (unsigned __int128)0x210uLL) >> 64,
                    0LL,
                    528 * v21,
                    (void **)(a2 + 16)) >= 0 )
        {
          CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE>>::_MergeSort<CExtensionStateManager::PinnedOrderCompare>(
            a2,
            (__int64)v24,
            0LL,
            *(_QWORD *)(a2 + 8));
          CoTaskMemFree(*v22);
          *v22 = 0LL;
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)ExtensionIdFromExtensionItem;
}
