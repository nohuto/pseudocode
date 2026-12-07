/*
 * XREFs of ?SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@1PEAVValue@DirectUI@@@Z
 * Callers:
 *     ?SetConflictData@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@2@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_UpdateElements@IndividualConflictTileElement@@AEAAJPEAVElement@DirectUI@@0HPEBG1@Z
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ
 *     ?GetCompareDateModifiedOrDefault@CIndividualConflictFastDataHelper@@QEBAHXZ
 *     ?GetCompareSizeOrDefault@CIndividualConflictFastDataHelper@@QEBAHXZ
 *     ?GetDestDateModifiedOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z
 *     ?GetDestSizeOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z
 *     ?GetPropertySystem@IndividualConflictsDialogHWNDElement@@QEAAJPEAPEAUIPropertySystem@@@Z
 *     ?GetSrcDateModifiedOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z
 *     ?GetSrcSizeOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z
 *     ?s_SetItemIconIfEmpty@IndividualConflictTileElement@@CAJPEAVElement@DirectUI@@PEBGPEAVValue@3@@Z
 *     ?SetConflictItem@ConflictItemElement@@QEAAXPEAUIShellItem@@PEBG@Z
 *     ?SetElementPropertyPath@@YAJPEAVElement@DirectUI@@PEBUPropertyInfo@2@PEBG@Z
 *     __security_check_cookie
 *     ResourceStringCoAllocFormatMessage
 *     WPP_SF_
 *     WPP_SF_D
 *     WPP_SF_d
 *     WPP_SF_Dd
 *     WPP_SF_S
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall IndividualConflictTileElement::SetTileContent(
        IndividualConflictTileElement *this,
        const wchar_t **a2,
        struct IShellItem *a3,
        struct IShellItem *a4,
        struct DirectUI::Value *a5)
{
  __int64 v7; // rdx
  __int64 v8; // rdx
  const unsigned __int16 *v9; // rbx
  const struct DirectUI::PropertyInfo *v10; // rax
  int PropertySystem; // r12d
  int SrcDateModifiedOrDefaultAsString; // r15d
  unsigned __int16 *v13; // rdi
  wchar_t *v14; // rbx
  _UNKNOWN **v15; // rcx
  int CompareDateModifiedOrDefault; // esi
  IndividualConflictTileElement *v17; // rcx
  __int64 *v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rdx
  int SrcSizeOrDefaultAsString; // r15d
  wchar_t *v22; // rdi
  unsigned __int16 *v23; // rbx
  _UNKNOWN **v24; // rcx
  int CompareSizeOrDefault; // esi
  IndividualConflictTileElement *v26; // rcx
  __int64 *v27; // rdx
  __int64 v28; // rax
  __int64 v29; // rdx
  const unsigned __int16 *v30; // r8
  const unsigned __int16 *v31; // r8
  __int64 v32; // rbx
  const wchar_t *v33; // rdi
  __int64 v34; // rbx
  const wchar_t *v35; // rdi
  const WCHAR *v36; // rcx
  const unsigned __int16 *v37; // rdx
  int v38; // eax
  const unsigned __int16 *v39; // rdx
  int v40; // eax
  unsigned __int16 *v42; // [rsp+20h] [rbp-51h]
  struct IUnknown *v43; // [rsp+30h] [rbp-41h] BYREF
  const wchar_t **v44; // [rsp+38h] [rbp-39h]
  unsigned __int16 *v45; // [rsp+40h] [rbp-31h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-29h] BYREF
  struct IShellItem *v47; // [rsp+50h] [rbp-21h]
  struct IShellItem *v48; // [rsp+58h] [rbp-19h]
  LPVOID v49; // [rsp+60h] [rbp-11h] BYREF
  struct IPropertySystem *v50; // [rsp+68h] [rbp-9h] BYREF
  __int64 v51; // [rsp+70h] [rbp-1h] BYREF
  int v52; // [rsp+78h] [rbp+7h] BYREF

  v48 = a4;
  v47 = a3;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xBu,
      (__int64)&WPP_5fa357bef7d437c2fe4f356caa423400_Traceguids,
      *((_DWORD *)this + 74));
  }
  v43 = 0LL;
  v44 = a2;
  v51 = *((_QWORD *)this + 25);
  v52 = 0;
  DirectUI::Element::StartDefer(v51, (__int64)&v52);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xCu,
      (__int64)&WPP_5fa357bef7d437c2fe4f356caa423400_Traceguids,
      a2[2]);
  }
  v7 = (__int64)a2[3];
  if ( !v7 )
  {
    v7 = (__int64)a2[2];
  }
  DirectUI::Element::SetAccName(*((_QWORD *)this + 26), v7);
  v8 = (__int64)a2[8];
  if ( !v8 )
  {
    v8 = (__int64)a2[7];
  }
  DirectUI::Element::SetAccName(*((_QWORD *)this + 27), v8);
  v9 = a2[2];
  v10 = DirectUI::Element::ContentProp();
  PropertySystem = SetElementPropertyPath(*((struct DirectUI::Element **)this + 30), v10, v9);
  if ( PropertySystem < 0 )
  {
    goto LABEL_82;
  }
  v50 = 0LL;
  PropertySystem = IndividualConflictsDialogHWNDElement::GetPropertySystem(
                     *((IndividualConflictsDialogHWNDElement **)this + 25),
                     &v50);
  if ( PropertySystem >= 0 )
  {
    ATL::AtlComPtrAssign(&v43, (struct IUnknown *)v50);
    a2 = v44;
    if ( *(unsigned int *)v44 + ((unsigned __int64)*((unsigned int *)v44 + 1) << 32)
      || *((unsigned int *)v44 + 10) + ((unsigned __int64)*((unsigned int *)v44 + 11) << 32) )
    {
      v45 = 0LL;
      CoTaskMemFree(0LL);
      SrcDateModifiedOrDefaultAsString = CIndividualConflictFastDataHelper::GetSrcDateModifiedOrDefaultAsString(
                                           (CIndividualConflictFastDataHelper *)&v43,
                                           &v45);
      v13 = v45;
      if ( SrcDateModifiedOrDefaultAsString >= 0 )
      {
        pv = 0LL;
        CoTaskMemFree(0LL);
        SrcDateModifiedOrDefaultAsString = CIndividualConflictFastDataHelper::GetDestDateModifiedOrDefaultAsString(
                                             (CIndividualConflictFastDataHelper *)&v43,
                                             (unsigned __int16 **)&pv);
        v14 = (wchar_t *)pv;
        if ( SrcDateModifiedOrDefaultAsString >= 0 )
        {
          v15 = (_UNKNOWN **)WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control )
          {
            if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
            {
              WPP_SF_S(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0xDu,
                (__int64)&WPP_5fa357bef7d437c2fe4f356caa423400_Traceguids,
                v13);
              v15 = (_UNKNOWN **)WPP_GLOBAL_Control;
            }
            if ( v15 != &WPP_GLOBAL_Control && (*((_BYTE *)v15 + 28) & 8) != 0 )
            {
              WPP_SF_S((__int64)v15[2], 0xEu, (__int64)&WPP_5fa357bef7d437c2fe4f356caa423400_Traceguids, v14);
            }
          }
          CompareDateModifiedOrDefault = CIndividualConflictFastDataHelper::GetCompareDateModifiedOrDefault((CIndividualConflictFastDataHelper *)&v43);
          SrcDateModifiedOrDefaultAsString = IndividualConflictTileElement::_UpdateElements(
                                               v17,
                                               *((struct DirectUI::Element **)this + 31),
                                               *((struct DirectUI::Element **)this + 32),
                                               CompareDateModifiedOrDefault,
                                               v13,
                                               v14);
          v18 = *(__int64 **)(*((_QWORD *)this + 25) + 480LL);
          v19 = *((unsigned int *)this + 74);
          if ( (unsigned int)v19 < *((_DWORD *)v18 + 2) )
          {
            v20 = *v18;
            if ( v20 )
            {
              *(_DWORD *)(v20 + 12 * v19 + 4) = CompareDateModifiedOrDefault;
            }
          }
        }
        CoTaskMemFree(v14);
      }
      CoTaskMemFree(v13);
      a2 = v44;
      if ( !SrcDateModifiedOrDefaultAsString )
      {
LABEL_37:
        if ( a2[1] == (const wchar_t *)-1LL && a2[6] == (const wchar_t *)-1LL )
        {
          SrcSizeOrDefaultAsString = 1;
        }
        else
        {
          pv = 0LL;
          CoTaskMemFree(0LL);
          SrcSizeOrDefaultAsString = CIndividualConflictFastDataHelper::GetSrcSizeOrDefaultAsString(
                                       (CIndividualConflictFastDataHelper *)&v43,
                                       (unsigned __int16 **)&pv);
          v22 = (wchar_t *)pv;
          if ( SrcSizeOrDefaultAsString >= 0 )
          {
            v45 = 0LL;
            CoTaskMemFree(0LL);
            SrcSizeOrDefaultAsString = CIndividualConflictFastDataHelper::GetDestSizeOrDefaultAsString(
                                         (CIndividualConflictFastDataHelper *)&v43,
                                         &v45);
            v23 = v45;
            if ( SrcSizeOrDefaultAsString >= 0 )
            {
              v24 = (_UNKNOWN **)WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control )
              {
                if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
                {
                  WPP_SF_S(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    0x11u,
                    (__int64)&WPP_5fa357bef7d437c2fe4f356caa423400_Traceguids,
                    v22);
                  v24 = (_UNKNOWN **)WPP_GLOBAL_Control;
                }
                if ( v24 != &WPP_GLOBAL_Control && (*((_BYTE *)v24 + 28) & 8) != 0 )
                {
                  WPP_SF_S((__int64)v24[2], 0x12u, (__int64)&WPP_5fa357bef7d437c2fe4f356caa423400_Traceguids, v23);
                }
              }
              CompareSizeOrDefault = CIndividualConflictFastDataHelper::GetCompareSizeOrDefault((CIndividualConflictFastDataHelper *)&v43);
              SrcSizeOrDefaultAsString = IndividualConflictTileElement::_UpdateElements(
                                           v26,
                                           *((struct DirectUI::Element **)this + 33),
                                           *((struct DirectUI::Element **)this + 34),
                                           CompareSizeOrDefault,
                                           v22,
                                           v23);
              v27 = *(__int64 **)(*((_QWORD *)this + 25) + 480LL);
              v28 = *((unsigned int *)this + 74);
              if ( (unsigned int)v28 < *((_DWORD *)v27 + 2) )
              {
                v29 = *v27;
                if ( v29 )
                {
                  *(_DWORD *)(v29 + 12 * v28 + 8) = CompareSizeOrDefault;
                }
              }
            }
            CoTaskMemFree(v23);
          }
          CoTaskMemFree(v22);
          a2 = v44;
          if ( !SrcSizeOrDefaultAsString )
          {
            goto LABEL_61;
          }
        }
        DirectUI::Element::SetLayoutPos(*((_QWORD *)this + 33), 4294967293LL);
        DirectUI::Element::SetVisible(*((_QWORD *)this + 33), 0LL);
        DirectUI::Element::SetLayoutPos(*((_QWORD *)this + 34), 4294967293LL);
        DirectUI::Element::SetVisible(*((_QWORD *)this + 34), 0LL);
        if ( SrcSizeOrDefaultAsString >= 0 )
        {
          if ( SrcSizeOrDefaultAsString == 1
            && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x14u,
              (__int64)&WPP_5fa357bef7d437c2fe4f356caa423400_Traceguids);
          }
        }
        else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
               && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        {
          LODWORD(v42) = SrcSizeOrDefaultAsString;
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x13u,
            (__int64)&WPP_5fa357bef7d437c2fe4f356caa423400_Traceguids,
            *((_DWORD *)this + 74),
            v42);
        }
LABEL_61:
        v30 = a2[3];
        if ( !v30 )
        {
          v30 = a2[2];
        }
        ConflictItemElement::SetConflictItem(*((struct IUnknown ***)this + 28), (struct IUnknown *)v47, v30);
        v31 = a2[8];
        if ( !v31 )
        {
          v31 = a2[7];
        }
        ConflictItemElement::SetConflictItem(*((struct IUnknown ***)this + 29), (struct IUnknown *)v48, v31);
        *(_QWORD *)(*((_QWORD *)this + 28) + 200LL) = *((_QWORD *)this + 26);
        *(_QWORD *)(*((_QWORD *)this + 29) + 200LL) = *((_QWORD *)this + 27);
        v49 = 0LL;
        v32 = *(_QWORD *)(*((_QWORD *)this + 25) + 488LL);
        v33 = a2[2];
        CoTaskMemFree(0LL);
        if ( (int)ResourceStringCoAllocFormatMessage(g_hinst, 0x81AAu, (char **)&v49, v33, v32) >= 0 )
        {
          DirectUI::Element::SetAccName(*((_QWORD *)this + 26), (__int64)v49);
        }
        v34 = *(_QWORD *)(*((_QWORD *)this + 25) + 496LL);
        v35 = a2[7];
        CoTaskMemFree(v49);
        if ( (int)ResourceStringCoAllocFormatMessage(g_hinst, 0x81AAu, (char **)&v49, v35, v34) >= 0 )
        {
          DirectUI::Element::SetAccName(*((_QWORD *)this + 27), (__int64)v49);
        }
        CoTaskMemFree(v49);
        goto LABEL_70;
      }
    }
    else
    {
      SrcDateModifiedOrDefaultAsString = 1;
    }
    DirectUI::Element::SetLayoutPos(*((_QWORD *)this + 31), 4294967293LL);
    DirectUI::Element::SetVisible(*((_QWORD *)this + 31), 0LL);
    DirectUI::Element::SetLayoutPos(*((_QWORD *)this + 32), 4294967293LL);
    DirectUI::Element::SetVisible(*((_QWORD *)this + 32), 0LL);
    if ( SrcDateModifiedOrDefaultAsString >= 0 )
    {
      if ( SrcDateModifiedOrDefaultAsString == 1
        && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x10u, (__int64)&WPP_5fa357bef7d437c2fe4f356caa423400_Traceguids);
      }
    }
    else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xFu,
        (__int64)&WPP_5fa357bef7d437c2fe4f356caa423400_Traceguids,
        SrcDateModifiedOrDefaultAsString);
    }
    goto LABEL_37;
  }
LABEL_70:
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v50);
  if ( PropertySystem >= 0 )
  {
    v36 = a2[3];
    if ( !v36 )
    {
      v36 = a2[2];
    }
    PathFindExtensionW(v36);
    v38 = IndividualConflictTileElement::s_SetItemIconIfEmpty(*((struct DirectUI::Element **)this + 35), v37, a5);
    if ( v38 < 0
      && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x15u,
        (__int64)&WPP_5fa357bef7d437c2fe4f356caa423400_Traceguids,
        v38);
    }
    v40 = IndividualConflictTileElement::s_SetItemIconIfEmpty(*((struct DirectUI::Element **)this + 36), v39, a5);
    PropertySystem = v40;
    if ( v40 < 0 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x16u,
          (__int64)&WPP_5fa357bef7d437c2fe4f356caa423400_Traceguids,
          v40);
      }
      PropertySystem = 0;
    }
    goto LABEL_85;
  }
LABEL_82:
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    LODWORD(v42) = PropertySystem;
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x17u,
      (__int64)&WPP_5fa357bef7d437c2fe4f356caa423400_Traceguids,
      *((_DWORD *)this + 74),
      v42);
  }
LABEL_85:
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v51);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v43);
  return (unsigned int)PropertySystem;
}
