/*
 * XREFs of ?SetPinSourceForPinnedItem@@YAJPEFAU_ITEMIDLIST@@PEAPEFAU1@W4TaskbarPinningSource@@@Z
 * Callers:
 *     ?_NextPidlFromStream@CPinnedListEnum@@AEAAJPEAPEFAU_ITEMIDLIST@@@Z
 *     ?InternalModify@CPinnedList@@IEAAJPEFBU_ITEMIDLIST@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z
 *     ?PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEFBU_ITEMIDLIST@@1W4PinnedListModifyFlags@@PEAPEFAU3@@Z
 *     ?v_UpgradeItem@CPinnedList@@UEAAJKPEFAU_ITEMIDLIST@@PEAPEFAU2@@Z
 *     GetPidlsFromTaskbarLayout
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarRestorePlaceholders@@@details@wil@@QEAA_NXZ
 *     ?ILAppendHiddenStringW@@YAPEFAU_ITEMIDLIST@@PEFAU1@W4IDLHID@@PEBG@Z
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST@@W4IDLHID@@H@Z
 *     ILExpungeRemovedHiddenIDs
 */

__int64 __fastcall SetPinSourceForPinnedItem(ITEMIDLIST *a1, struct _ITEMIDLIST **a2, __int64 a3, int *a4)
{
  unsigned int v4; // edi
  int v5; // ebx
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  int v11; // ebx
  int v12; // ebx
  int v13; // ebx
  int v14; // ebx
  const WCHAR *v15; // rbx
  int v16; // ebx
  int v17; // ebx
  int v18; // ebx
  int v19; // ebx
  int v20; // ebx
  const struct _ITEMIDLIST *v21; // rax

  v4 = 0;
  v5 = a3;
  *a2 = 0LL;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarRestorePlaceholders>::__private_IsEnabled(
          `wil::Feature<__WilFeatureTraits_Feature_TaskbarRestorePlaceholders>::GetImpl'::`2'::impl,
          (__int64)a2,
          a3,
          a4) )
  {
    if ( v5 )
    {
      v16 = v5 - 1;
      if ( v16 )
      {
        v17 = v16 - 1;
        if ( v17 )
        {
          v18 = v17 - 1;
          if ( v18 )
          {
            v19 = v18 - 1;
            if ( v19 )
            {
              v20 = v19 - 1;
              if ( v20 )
              {
                if ( v20 != 1 )
                {
                  return (unsigned int)-2147024809;
                }
                goto LABEL_21;
              }
LABEL_22:
              v15 = L"SCOOBEPinned";
              goto LABEL_28;
            }
LABEL_23:
            v15 = L"OOBEPinned";
            goto LABEL_28;
          }
LABEL_24:
          v15 = L"EnterprisePinned";
          goto LABEL_28;
        }
LABEL_25:
        v15 = L"OEMPinned";
        goto LABEL_28;
      }
LABEL_26:
      v15 = L"SystemPinned";
      goto LABEL_28;
    }
LABEL_27:
    v15 = L"UserPinned";
    goto LABEL_28;
  }
  if ( !v5 )
  {
    goto LABEL_27;
  }
  v8 = v5 - 1;
  if ( !v8 )
  {
    goto LABEL_26;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    goto LABEL_25;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    goto LABEL_24;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    goto LABEL_23;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    goto LABEL_22;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
LABEL_21:
    v15 = L"CloudPinned";
    goto LABEL_28;
  }
  v14 = v13 - 1;
  if ( v14 )
  {
    if ( v14 != 1 )
    {
      return (unsigned int)-2147024809;
    }
    v15 = L"RestorePinned";
  }
  else
  {
    v15 = L"PlaceholderPinned";
  }
LABEL_28:
  v21 = ILFindHiddenIDOn(a1, -1091633122);
  if ( v21 )
  {
    *(_DWORD *)((char *)&v21[1].mkid.cb + 1) = -1091633152;
    ILExpungeRemovedHiddenIDs(a1);
  }
  *a2 = ILAppendHiddenStringW(a1, -1091633122, v15);
  return v4;
}
