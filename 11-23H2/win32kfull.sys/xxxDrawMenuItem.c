/*
 * XREFs of xxxDrawMenuItem
 * Callers:
 *     ?xxxHotTrackMenu@@YAHPEAUtagWND@@IH@Z
 *     xxxMenuDraw
 *     xxxMNInvertItem
 * Callees:
 *     ?DrawOutline@@YAXPEAUHDC__@@HHHHHPEAUHBRUSH__@@@Z
 *     ?MNDrawHilite@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@@Z
 *     ?MNDrawInsertionBar@@YAXPEAUHDC__@@PEAUtagITEM@@@Z
 *     ?MNDrawMenu3DHotTracking@@YAXPEAUHDC__@@AEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@@Z
 *     ?MNIsCachedBmpOnly@@YAHPEAUtagITEM@@@Z
 *     ?xxxSendMenuDrawItemMessage@@YAXPEAUHDC__@@IAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@HHPEAUtagWND@@@Z
 *     BltColor
 *     GetDpiForSystem
 *     GetDPIMETRICSForDpi
 *     GetDPIServerInfoForDpi
 *     GetOemBitmapInfoForDpi
 *     GreGetTextCharacterExtra
 *     GrePolyPatBlt
 *     GreSelectFontInternal
 *     GreSetBkColor
 *     GreSetBkMode
 *     GreSetTextCharacterExtra
 *     GreSetTextColor
 *     MNGetpItemIndex
 *     MNIsOwnerDrawItem
 *     MNIsUAHMenu
 *     PrepareHDCBITSBitmap
 *     xxxDrawState
 */

_DWORD *__fastcall xxxDrawMenuItem(Gre::Base *a1, int a2, __int64 **a3, __int64 a4, char a5, __int64 a6)
{
  __int64 *v9; // rcx
  unsigned int v10; // ebx
  int v12; // r8d
  int v13; // r12d
  BOOL v14; // r15d
  struct HOBJ__ *v15; // rdx
  int TextCharacterExtra; // edi
  __int64 DPIServerInfoForDpi; // rbx
  struct HOBJ__ **DPIMETRICSForDpi; // rax
  int v19; // edx
  __int64 *v20; // rcx
  _DWORD *result; // rax
  __int64 *v22; // rcx
  __int64 v23; // rdi
  int v24; // ebx
  UINT DpiForSystem; // eax
  __int16 *OemBitmapInfoForDpi; // rbx
  HDC v27; // r10
  _DWORD *v28; // rcx
  int v29; // esi
  int v30; // r8d
  int v31; // r11d
  LONG v32; // r11d
  LONG v33; // r9d
  __int64 v34; // rcx
  __int64 v35; // r13
  int v36; // ebx
  __int64 v37; // rdi
  int v38; // r8d
  int v39; // r11d
  int v40; // r11d
  _DWORD *v41; // rcx
  unsigned int v42; // ebx
  int v43; // r15d
  __int64 *v44; // rcx
  __int64 *v45; // rcx
  int v46; // eax
  int v47; // [rsp+20h] [rbp-A8h]
  int v48; // [rsp+50h] [rbp-78h]
  int v49; // [rsp+54h] [rbp-74h]
  __int64 v50; // [rsp+58h] [rbp-70h]
  __int64 v51[2]; // [rsp+60h] [rbp-68h] BYREF
  _DWORD v52[4]; // [rsp+70h] [rbp-58h] BYREF
  __int64 v53; // [rsp+80h] [rbp-48h]
  unsigned int v54; // [rsp+E0h] [rbp+18h]

  v48 = 0;
  v50 = 0LL;
  v54 = 0;
  v9 = a3[2];
  v10 = (unsigned int)gpdwCPUserPreferencesMask & 0x80020000;
  if ( !v9 )
  {
    v9 = (__int64 *)**a3;
  }
  v49 = MNIsOwnerDrawItem((__int64)v9, (_DWORD **)a4);
  if ( v10 == v12 )
  {
    if ( (unsigned int)MNDrawHilite((__int64)a3, a4) || (v13 = 0, (*(_DWORD *)(*(_QWORD *)a4 + 4LL) & 0x10000100) != 0) )
    {
      v13 = 1;
    }
    v14 = (*(_DWORD *)(*(_QWORD *)(**a3 + 40) + 40LL) & 1) == 0;
  }
  else
  {
    v13 = MNDrawHilite((__int64)a3, a4);
    v14 = 0;
  }
  if ( (*(_DWORD *)(*(_QWORD *)a4 + 4LL) & 0x1000) != 0 )
  {
    v15 = GetDPIMETRICSForDpi(a2)[6];
    if ( v15 )
    {
      v50 = GreSelectFontInternal((__int64)a1, (__int64)v15, 1);
    }
    else
    {
      v54 = 64;
      TextCharacterExtra = GreGetTextCharacterExtra((__int64)a1);
      DPIServerInfoForDpi = GetDPIServerInfoForDpi(a2);
      DPIMETRICSForDpi = GetDPIMETRICSForDpi(a2);
      GreSetTextCharacterExtra(
        (__int64)a1,
        *((_DWORD *)DPIMETRICSForDpi + 2) / *(_DWORD *)(DPIServerInfoForDpi + 32) + TextCharacterExtra + 1);
      v10 = (unsigned int)gpdwCPUserPreferencesMask & 0x80020000;
    }
  }
  if ( v49 )
  {
    GreSetTextColor((__int64)a1, *(_DWORD *)(gpsi + 4596LL));
    if ( v14 )
    {
      v19 = *(_DWORD *)(gpsi + 4688LL);
    }
    else
    {
      v19 = *(_DWORD *)(gpsi + 4584LL);
    }
    GreSetBkColor((__int64)a1, v19);
    xxxSendMenuDrawItemMessage((__int64)a1, (a5 & 1) + 1, a3, a4, 0, 0, a6);
    v20 = a3[2];
    if ( !v20 )
    {
      v20 = (__int64 *)**a3;
    }
    result = (_DWORD *)MNGetpItemIndex((__int64)v20, a4);
    if ( (_DWORD)result != -1 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(**a3 + 40) + 40LL) & 1) != 0 && *(_QWORD *)(a4 + 16) )
      {
        v22 = a3[2];
        if ( !v22 )
        {
          v22 = (__int64 *)**a3;
        }
        if ( !(unsigned int)MNIsUAHMenu((__int64)v22) )
        {
          v23 = v13 ? *(_QWORD *)(gpsi + 4808LL) : *(_QWORD *)(gpsi + 4752LL);
          v24 = (**(_DWORD **)a4 & 0x2000) != 0 ? 0x1E : 0;
          DpiForSystem = GetDpiForSystem();
          OemBitmapInfoForDpi = (__int16 *)GetOemBitmapInfoForDpi((unsigned int)(v24 + 62), DpiForSystem);
          if ( *(_DWORD *)(*(_QWORD *)a4 + 76LL) >= OemBitmapInfoForDpi[3] )
          {
            v27 = (HDC)PrepareHDCBITSBitmap(0LL);
            if ( v27 )
            {
              v28 = *(_DWORD **)a4;
              v29 = OemBitmapInfoForDpi[3];
              v30 = OemBitmapInfoForDpi[2];
              v31 = (*(_DWORD *)(*(_QWORD *)a4 + 76LL) - v29 - 2) / 2;
              if ( v31 <= 0 )
              {
                v31 = 0;
              }
              v32 = v28[17] + v31;
              if ( (*v28 & 0x2000) != 0 )
              {
                v33 = v30 + v28[16];
              }
              else
              {
                v33 = v28[16] + v28[18] - v30;
              }
              BltColor((HDC)a1, v23, v27, v33, v32, v30, v29, *OemBitmapInfoForDpi, OemBitmapInfoForDpi[1], 1);
            }
          }
        }
      }
LABEL_80:
      MNDrawInsertionBar((__int64)a1, (struct tagITEM *)a4);
      if ( v48 )
      {
        GreSetBkMode((__int64)a1, v48);
      }
      result = *(_DWORD **)a4;
      if ( (*(_DWORD *)(*(_QWORD *)a4 + 4LL) & 0x1000) != 0 )
      {
        if ( v50 )
        {
          return (_DWORD *)GreSelectFontInternal((__int64)a1, v50, 1);
        }
        else
        {
          v46 = GreGetTextCharacterExtra((__int64)a1);
          return (_DWORD *)GreSetTextCharacterExtra((__int64)a1, v46);
        }
      }
      return result;
    }
    return result;
  }
  if ( v13 )
  {
    if ( v10 == -2147352576 )
    {
      v34 = gpsi;
      v35 = *(_QWORD *)(gpsi + 4928LL);
LABEL_41:
      v36 = *(_DWORD *)(v34 + 4624);
      v37 = *(_QWORD *)(v34 + 4808);
      goto LABEL_47;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(**a3 + 40) + 40LL) & 1) != 0 )
    {
      v34 = gpsi;
      v35 = *(_QWORD *)(gpsi + 4800LL);
      goto LABEL_41;
    }
LABEL_46:
    v35 = *(_QWORD *)(gpsi + 4728LL);
    v36 = *(_DWORD *)(gpsi + 4596LL);
    v37 = *(_QWORD *)(gpsi + 4752LL);
    goto LABEL_47;
  }
  if ( !v14 )
  {
    goto LABEL_46;
  }
  v36 = *(_DWORD *)(gpsi + 4596LL);
  v37 = *(_QWORD *)(gpsi + 4752LL);
  if ( *(_QWORD *)(*(_QWORD *)(**a3 + 40) + 24LL) )
  {
    v35 = *(_QWORD *)(*(_QWORD *)(**a3 + 40) + 24LL);
  }
  else
  {
    v35 = *(_QWORD *)(gpsi + 4936LL);
  }
LABEL_47:
  if ( !MNIsCachedBmpOnly((struct tagITEM *)a4)
    && ((*(_DWORD *)(*(_QWORD *)a4 + 4LL) & 1) != 0 || (*(_DWORD *)(*(_QWORD *)(**a3 + 40) + 40LL) & 0x10) != 0) )
  {
    if ( v13 || v38 != *(_DWORD *)(gpsi + 4628LL) || *(_DWORD *)(gpsi + 2188LL) )
    {
      if ( *(_DWORD *)(gpsi + 4636LL) != v38 )
      {
        v37 = *(_QWORD *)(gpsi + 4832LL);
        v36 = *(_DWORD *)(gpsi + 4636LL);
        goto LABEL_60;
      }
    }
    else if ( *(_DWORD *)(gpsi + 4632LL) != v38 || *(_DWORD *)(gpsi + 4648LL) != v38 )
    {
      v40 = ((*(_DWORD *)(*(_QWORD *)(**a3 + 40) + 40LL) & 0x10) != 0 ? 256 : 32) | v39;
LABEL_58:
      v54 = v40;
      goto LABEL_60;
    }
    v40 = v39 | 0x10;
    goto LABEL_58;
  }
LABEL_60:
  GreSetBkColor((__int64)a1, v38);
  GreSetTextColor((__int64)a1, v36);
  if ( (a5 & 1) != 0 && !*(_QWORD *)(*(_QWORD *)(**a3 + 40) + 24LL) || v13 || v14 )
  {
    v41 = *(_DWORD **)a4;
    v53 = v35;
    v52[0] = v41[16];
    v52[1] = v41[17];
    v52[2] = v41[18];
    v52[3] = v41[19];
    GrePolyPatBlt((__int64)a1, 15728673, (struct _POLYPATBLT *)v52, 1, v47);
    v42 = (unsigned int)gpdwCPUserPreferencesMask & 0x80020000;
    if ( v13 && ((unsigned int)gpdwCPUserPreferencesMask & 0x80020000) == 0x80020000 )
    {
      DrawOutline(
        (__int64)a1,
        *(_DWORD *)(*(_QWORD *)a4 + 64LL),
        *(_DWORD *)(*(_QWORD *)a4 + 68LL),
        *(_DWORD *)(*(_QWORD *)a4 + 72LL),
        *(_DWORD *)(*(_QWORD *)a4 + 76LL),
        1,
        *(HBRUSH *)(gpsi + 4800LL));
    }
  }
  else
  {
    v42 = (unsigned int)gpdwCPUserPreferencesMask & 0x80020000;
  }
  if ( *(_QWORD *)(*(_QWORD *)(**a3 + 40) + 24LL) )
  {
    v43 = GreSetBkMode((__int64)a1, 1);
    v48 = v43;
  }
  else
  {
    v43 = 0;
  }
  GreSelectBrush((__int64)a1, v37);
  v44 = a3[2];
  v51[1] = a4;
  if ( !v44 )
  {
    v44 = (__int64 *)**a3;
  }
  v51[0] = (__int64)v44;
  xxxDrawState(
    a1,
    v37,
    v51,
    *(_DWORD *)(*(_QWORD *)a4 + 64LL),
    *(_DWORD *)(*(_QWORD *)a4 + 68LL),
    *(_DWORD *)(*(_QWORD *)a4 + 72LL),
    *(_DWORD *)(*(_QWORD *)a4 + 76LL),
    v54);
  v45 = a3[2];
  if ( !v45 )
  {
    v45 = (__int64 *)**a3;
  }
  result = (_DWORD *)MNGetpItemIndex((__int64)v45, a4);
  if ( (_DWORD)result != -1 )
  {
    if ( v42 != -2147352576 )
    {
      MNDrawMenu3DHotTracking((__int64)a1, (__int64)a3, a4);
    }
    goto LABEL_80;
  }
  if ( v43 )
  {
    return (_DWORD *)GreSetBkMode((__int64)a1, v43);
  }
  return result;
}
