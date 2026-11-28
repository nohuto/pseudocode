/*
 * XREFs of ?InsertToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@0PEAUEXTENSION_STATE@@@Z @ 0x1801EAC70
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?GetExtensionState@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z @ 0x1801E9260 (-GetExtensionState@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z.c)
 *     ?InsertAt@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QEAAJAEBUEXTENSION_STATE@@_K@Z @ 0x1801EAAA4 (-InsertAt@-$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@.c)
 *     ?_GetExtensionIdFromExtensionItem@@YAJPEAUIExtensionListItem@@PEAVString@Internal@Windows@@@Z @ 0x1801EDE14 (-_GetExtensionIdFromExtensionItem@@YAJPEAUIExtensionListItem@@PEAVString@Internal@Windows@@@Z.c)
 *     ?_LoadSortedPinnedList@CExtensionStateManager@@AEAAJPEAV?$CCoSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@@@PEAUIExtensionListItem@@@Z @ 0x1801EF32C (-_LoadSortedPinnedList@CExtensionStateManager@@AEAAJPEAV-$CCoSimpleArray@UEXTENSION_STATE@@$0PPP.c)
 *     ?_SaveExtensionState@CExtensionStateManager@@AEAAJPEBUEXTENSION_STATE@@@Z @ 0x1801EFCFC (-_SaveExtensionState@CExtensionStateManager@@AEAAJPEBUEXTENSION_STATE@@@Z.c)
 */

__int64 __fastcall CExtensionStateManager::InsertToPinnedList(
        CExtensionStateManager *this,
        struct IExtensionListItem *a2,
        struct IExtensionListItem *a3,
        struct EXTENSION_STATE *a4)
{
  struct EXTENSION_STATE *v4; // rdi
  int ExtensionState; // ebx
  __int64 v9; // rsi
  __int64 v10; // r14
  PCWSTR StringRawBuffer; // rax
  unsigned __int64 v12; // r9
  unsigned __int16 *v13; // rdx
  signed __int64 v14; // rax
  int v15; // r8d
  int v16; // ecx
  unsigned __int64 v17; // r14
  __int64 v18; // rsi
  int v19; // eax
  __int64 v20; // rcx
  _OWORD *v21; // rax
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  HSTRING string; // [rsp+20h] [rbp-E0h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int64 v32; // [rsp+30h] [rbp-D0h]
  __int64 v33; // [rsp+38h] [rbp-C8h]
  __int64 v34; // [rsp+40h] [rbp-C0h]
  _OWORD v35[32]; // [rsp+50h] [rbp-B0h] BYREF
  int v36; // [rsp+258h] [rbp+158h]
  int v37; // [rsp+25Ch] [rbp+15Ch]

  v4 = a4;
  if ( a4 )
  {
    memset_0(a4, 0, 0x20CuLL);
    *((_DWORD *)v4 + 131) = -1;
  }
  ExtensionState = CExtensionStateManager::GetExtensionState(this, a2, (struct EXTENSION_STATE *)v35);
  if ( ExtensionState >= 0 )
  {
    if ( (v36 & 2) != 0 )
    {
      return (unsigned int)-2147418113;
    }
    else
    {
      pv = 0LL;
      v32 = 0LL;
      v33 = 0LL;
      v34 = 0LL;
      ExtensionState = CExtensionStateManager::_LoadSortedPinnedList(this);
      if ( ExtensionState >= 0 )
      {
        v36 |= 1u;
        if ( a3 )
        {
          string = 0LL;
          ExtensionState = _GetExtensionIdFromExtensionItem(a3, (struct Windows::Internal::String *)&string);
          if ( ExtensionState >= 0 )
          {
            v9 = 0LL;
            ExtensionState = -2147023728;
            if ( v32 )
            {
              v10 = 0LL;
              while ( 1 )
              {
                StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
                v12 = v9 + 1;
                v13 = (unsigned __int16 *)((char *)pv + v10);
                v14 = (char *)StringRawBuffer - ((_BYTE *)pv + v10);
                do
                {
                  v15 = *(unsigned __int16 *)((char *)v13 + v14);
                  v16 = *v13 - v15;
                  if ( v16 )
                    break;
                  ++v13;
                }
                while ( v15 );
                if ( !v16 )
                  break;
                v10 += 528LL;
                ++v9;
                if ( v12 >= v32 )
                  goto LABEL_18;
              }
              v37 = v9 + 1;
              ExtensionState = CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE>>::InsertAt(
                                 &pv,
                                 v35,
                                 v9 + 1);
            }
          }
LABEL_18:
          if ( string )
            WindowsDeleteString(string);
        }
        else
        {
          v37 = 0;
          ExtensionState = CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE>>::InsertAt(
                             &pv,
                             v35,
                             0LL);
        }
        if ( ExtensionState >= 0 )
        {
          if ( *((_QWORD *)this + 2) )
          {
            ExtensionState = 0;
            v17 = 0LL;
            v18 = 0LL;
            do
            {
              if ( v17 >= v32 )
                break;
              *(_DWORD *)((char *)pv + v18 + 520) |= 1u;
              *(_DWORD *)((char *)pv + v18 + 524) = v17;
              v19 = CExtensionStateManager::_SaveExtensionState(
                      this,
                      (const struct EXTENSION_STATE *)((char *)pv + v18));
              ++v17;
              v18 += 528LL;
              ExtensionState = v19;
            }
            while ( v19 >= 0 );
          }
          else
          {
            ExtensionState = -2147418113;
          }
        }
      }
      if ( pv )
        CoTaskMemFree(pv);
      if ( ExtensionState >= 0 && v4 )
      {
        v20 = 4LL;
        v21 = v35;
        do
        {
          v22 = v21[1];
          *(_OWORD *)v4 = *v21;
          v23 = v21[2];
          *((_OWORD *)v4 + 1) = v22;
          v24 = v21[3];
          *((_OWORD *)v4 + 2) = v23;
          v25 = v21[4];
          *((_OWORD *)v4 + 3) = v24;
          v26 = v21[5];
          *((_OWORD *)v4 + 4) = v25;
          v27 = v21[6];
          *((_OWORD *)v4 + 5) = v26;
          v28 = v21[7];
          v21 += 8;
          *((_OWORD *)v4 + 6) = v27;
          v4 = (struct EXTENSION_STATE *)((char *)v4 + 128);
          *((_OWORD *)v4 - 1) = v28;
          --v20;
        }
        while ( v20 );
        *(_OWORD *)v4 = *v21;
      }
    }
  }
  return (unsigned int)ExtensionState;
}
