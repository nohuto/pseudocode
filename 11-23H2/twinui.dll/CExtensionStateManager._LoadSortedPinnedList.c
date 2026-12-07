/*
 * XREFs of ?_LoadSortedPinnedList@CExtensionStateManager@@AEAAJPEAV?$CCoSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@@@PEAUIExtensionListItem@@@Z
 * Callers:
 *     ?AppendToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z
 *     ?InsertToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@0PEAUEXTENSION_STATE@@@Z
 * Callees:
 *     ??$_InternalSetAtIndex@AEBUEXTENSION_STATE@@@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QEAAX_KAEBUEXTENSION_STATE@@@Z
 *     ??$SortEx@VPinnedOrderCompare@CExtensionStateManager@@@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QEAAJAEBVPinnedOrderCompare@CExtensionStateManager@@@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QEAAJ_K0@Z
 *     ?_GetExtensionIdFromExtensionItem@@YAJPEAUIExtensionListItem@@PEAVString@Internal@Windows@@@Z
 *     ?_LoadExtensionState@CExtensionStateManager@@AEAAJPEBGPEAUEXTENSION_STATE@@@Z
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall CExtensionStateManager::_LoadSortedPinnedList(
        CExtensionStateManager *this,
        _QWORD *a2,
        struct IExtensionListItem *a3)
{
  DWORD v6; // esi
  int ExtensionIdFromExtensionItem; // ebx
  HKEY v8; // rcx
  LSTATUS v9; // eax
  PCWSTR StringRawBuffer; // rax
  WCHAR *v11; // rcx
  signed __int64 v12; // rax
  int v13; // r8d
  int v14; // edx
  void *v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rdx
  _BYTE v19[4]; // [rsp+40h] [rbp-C0h] BYREF
  DWORD cchName; // [rsp+44h] [rbp-BCh] BYREF
  HSTRING string; // [rsp+48h] [rbp-B8h] BYREF
  _OWORD v22[32]; // [rsp+50h] [rbp-B0h] BYREF
  char v23; // [rsp+258h] [rbp+158h]
  WCHAR Name[264]; // [rsp+260h] [rbp+160h] BYREF

  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)a2);
  if ( *((_QWORD *)this + 2) )
  {
    string = 0LL;
    v6 = 0;
    ExtensionIdFromExtensionItem = _GetExtensionIdFromExtensionItem(a3, (struct Windows::Internal::String *)&string);
    if ( ExtensionIdFromExtensionItem >= 0 )
    {
      while ( 1 )
      {
        v8 = (HKEY)*((_QWORD *)this + 2);
        cchName = 260;
        v9 = RegEnumKeyExW(v8, v6, Name, &cchName, 0LL, 0LL, 0LL, 0LL);
        ExtensionIdFromExtensionItem = v9;
        if ( v9 > 0 )
        {
          ExtensionIdFromExtensionItem = (unsigned __int16)v9 | 0x80070000;
        }
        if ( ExtensionIdFromExtensionItem == -2147024637 )
        {
          break;
        }
        if ( ExtensionIdFromExtensionItem >= 0 )
        {
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          v11 = Name;
          v12 = (char *)StringRawBuffer - (char *)Name;
          do
          {
            v13 = *(WCHAR *)((char *)v11 + v12);
            v14 = *v11 - v13;
            if ( v14 )
            {
              break;
            }
            ++v11;
          }
          while ( v13 );
          if ( v14 )
          {
            ExtensionIdFromExtensionItem = CExtensionStateManager::_LoadExtensionState(
                                             (HKEY *)this,
                                             (char *)Name,
                                             (struct EXTENSION_STATE *)v22);
            if ( ExtensionIdFromExtensionItem >= 0 && (v23 & 1) != 0 )
            {
              v16 = a2[1];
              ExtensionIdFromExtensionItem = 0;
              if ( v16 != a2[3]
                || (ExtensionIdFromExtensionItem = CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE>>::_EnsureCapacity(
                                                     (__int64)a2,
                                                     v16 + 1,
                                                     v15),
                    ExtensionIdFromExtensionItem >= 0) )
              {
                v17 = a2[1];
                a2[1] = v17 + 1;
                CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE>>::_InternalSetAtIndex<EXTENSION_STATE const &>(
                  a2,
                  v17,
                  v22);
              }
            }
          }
        }
        ++v6;
        if ( ExtensionIdFromExtensionItem < 0 )
        {
          goto LABEL_19;
        }
      }
      ExtensionIdFromExtensionItem = 0;
    }
LABEL_19:
    if ( string )
    {
      WindowsDeleteString(string);
    }
    if ( ExtensionIdFromExtensionItem >= 0 )
    {
      CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE>>::SortEx<CExtensionStateManager::PinnedOrderCompare>(
        (__int64)a2,
        (__int64)v19);
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)ExtensionIdFromExtensionItem;
}
