/*
 * XREFs of ?SetPinSourceForPinnedItem@@YAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@W4TaskbarPinningSource@@@Z
 * Callers:
 *     ?Next@CPinnedListEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z
 *     ?PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PEAPEAU3@@Z
 *     ?v_UpgradeItem@CPinnedList@@UEAAJKPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z
 *     GetPidlsFromTaskbarLayout
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarRestorePlaceholders@@@details@wil@@QEAA_NXZ
 *     ?ILAppendHiddenStringW@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@W4IDLHID@@PEBG@Z
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z
 *     ILExpungeRemovedHiddenIDs
 */

__int64 __fastcall SetPinSourceForPinnedItem(ITEMIDLIST *a1, struct _ITEMIDLIST_RELATIVE **a2, int a3)
{
  unsigned int v3; // edi
  int v7; // ebx
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  int v11; // ebx
  int v12; // ebx
  int v13; // ebx
  WCHAR *v14; // rbx
  int v15; // ebx
  int v16; // ebx
  int v17; // ebx
  int v18; // ebx
  int v19; // ebx
  unsigned __int16 *v20; // rax

  v3 = 0;
  *a2 = 0LL;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarRestorePlaceholders>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TaskbarRestorePlaceholders>::GetImpl'::`2'::impl) )
  {
    if ( a3 )
    {
      v15 = a3 - 1;
      if ( v15 )
      {
        v16 = v15 - 1;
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
                if ( v19 != 1 )
                {
                  return (unsigned int)-2147024809;
                }
                goto LABEL_21;
              }
LABEL_22:
              v14 = (WCHAR *)L"SCOOBEPinned";
              goto LABEL_28;
            }
LABEL_23:
            v14 = (WCHAR *)L"OOBEPinned";
            goto LABEL_28;
          }
LABEL_24:
          v14 = (WCHAR *)L"EnterprisePinned";
          goto LABEL_28;
        }
LABEL_25:
        v14 = (WCHAR *)L"OEMPinned";
        goto LABEL_28;
      }
LABEL_26:
      v14 = (WCHAR *)L"SystemPinned";
      goto LABEL_28;
    }
LABEL_27:
    v14 = (WCHAR *)L"UserPinned";
    goto LABEL_28;
  }
  if ( !a3 )
  {
    goto LABEL_27;
  }
  v7 = a3 - 1;
  if ( !v7 )
  {
    goto LABEL_26;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    goto LABEL_25;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    goto LABEL_24;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    goto LABEL_23;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    goto LABEL_22;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
LABEL_21:
    v14 = (WCHAR *)L"CloudPinned";
    goto LABEL_28;
  }
  v13 = v12 - 1;
  if ( v13 )
  {
    if ( v13 != 1 )
    {
      return (unsigned int)-2147024809;
    }
    v14 = (WCHAR *)L"RestorePinned";
  }
  else
  {
    v14 = (WCHAR *)L"PlaceholderPinned";
  }
LABEL_28:
  v20 = ILFindHiddenIDOn(&a1->mkid.cb, -1091633122);
  if ( v20 )
  {
    *((_DWORD *)v20 + 1) = -1091633152;
    ILExpungeRemovedHiddenIDs(a1);
  }
  *a2 = ILAppendHiddenStringW((struct _ITEMIDLIST_RELATIVE *)a1, -1091633122, v14);
  return v3;
}
