/*
 * XREFs of ?SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@1PEAVValue@DirectUI@@@Z @ 0x18058A72C
 * Callers:
 *     ?SetConflictData@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@2@Z @ 0x18058986C (-SetConflictData@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KPEBUINDIVIDUAL_C.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18003CAF0 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18005DFA4 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?SetElementPropertyPath@@YAJPEAVElement@DirectUI@@PEBUPropertyInfo@2@PEBG@Z @ 0x1801D544A (-SetElementPropertyPath@@YAJPEAVElement@DirectUI@@PEBUPropertyInfo@2@PEBG@Z.c)
 *     WPP_SF_ @ 0x18026E20C (WPP_SF_.c)
 *     WPP_SF_D @ 0x18026E238 (WPP_SF_D.c)
 *     WPP_SF_Dd @ 0x18026E3B0 (WPP_SF_Dd_ea_18026E3B0.c)
 *     WPP_SF_S @ 0x18026E49C (WPP_SF_S.c)
 *     WPP_SF_d @ 0x18026E8A8 (WPP_SF_d_ea_18026E8A8.c)
 *     ?GetCompareDateModifiedOrDefault@CIndividualConflictFastDataHelper@@QEBAHXZ @ 0x1805878CC (-GetCompareDateModifiedOrDefault@CIndividualConflictFastDataHelper@@QEBAHXZ.c)
 *     ?GetCompareSizeOrDefault@CIndividualConflictFastDataHelper@@QEBAHXZ @ 0x180587944 (-GetCompareSizeOrDefault@CIndividualConflictFastDataHelper@@QEBAHXZ.c)
 *     ?GetDestDateModifiedOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z @ 0x180587C6C (-GetDestDateModifiedOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z.c)
 *     ?GetDestSizeOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z @ 0x180587D00 (-GetDestSizeOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z.c)
 *     ?GetPropertySystem@IndividualConflictsDialogHWNDElement@@QEAAJPEAPEAUIPropertySystem@@@Z @ 0x180587FEC (-GetPropertySystem@IndividualConflictsDialogHWNDElement@@QEAAJPEAPEAUIPropertySystem@@@Z.c)
 *     ?GetSrcDateModifiedOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z @ 0x18058805C (-GetSrcDateModifiedOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z.c)
 *     ?GetSrcSizeOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z @ 0x1805880EC (-GetSrcSizeOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z.c)
 *     ?SetConflictItem@ConflictItemElement@@QEAAXPEAUIShellItem@@PEBG@Z @ 0x180589C0C (-SetConflictItem@ConflictItemElement@@QEAAXPEAUIShellItem@@PEBG@Z.c)
 *     ?_UpdateElements@IndividualConflictTileElement@@AEAAJPEAVElement@DirectUI@@0HPEBG1@Z @ 0x18058F5C8 (-_UpdateElements@IndividualConflictTileElement@@AEAAJPEAVElement@DirectUI@@0HPEBG1@Z.c)
 *     ?s_SetItemIconIfEmpty@IndividualConflictTileElement@@CAJPEAVElement@DirectUI@@PEBGPEAVValue@3@@Z @ 0x18058FDA4 (-s_SetItemIconIfEmpty@IndividualConflictTileElement@@CAJPEAVElement@DirectUI@@PEBGPEAVValue@3@@Z.c)
 *     ResourceStringCoAllocFormatMessage @ 0x18068B248 (ResourceStringCoAllocFormatMessage.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall IndividualConflictTileElement::SetTileContent(
        IndividualConflictTileElement *this,
        const wchar_t **a2,
        struct IShellItem *a3,
        struct IShellItem *a4,
        struct DirectUI::Value *a5)
{
  const unsigned __int16 *v7; // rdx
  const unsigned __int16 *v8; // rdx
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
  const wchar_t *v32; // rdi
  const wchar_t *v33; // rdi
  const WCHAR *v34; // rcx
  const unsigned __int16 *v35; // rdx
  int v36; // eax
  const unsigned __int16 *v37; // rdx
  int v38; // eax
  struct IUnknown *v40; // [rsp+30h] [rbp-41h] BYREF
  const wchar_t **v41; // [rsp+38h] [rbp-39h]
  unsigned __int16 *v42; // [rsp+40h] [rbp-31h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-29h] BYREF
  struct IShellItem *v44; // [rsp+50h] [rbp-21h]
  struct IShellItem *v45; // [rsp+58h] [rbp-19h]
  LPVOID v46; // [rsp+60h] [rbp-11h] BYREF
  struct IPropertySystem *v47; // [rsp+68h] [rbp-9h] BYREF
  DirectUI::Element *v48; // [rsp+70h] [rbp-1h] BYREF
  unsigned int v49; // [rsp+78h] [rbp+7h] BYREF

  v45 = a4;
  v44 = a3;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xBu,
      (__int64)&WPP_5fa357bef7d437c2fe4f356caa423400_Traceguids,
      *((_DWORD *)this + 74));
  v40 = 0LL;
  v41 = a2;
  v48 = (DirectUI::Element *)*((_QWORD *)this + 25);
  v49 = 0;
  DirectUI::Element::StartDefer(v48, &v49);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xCu,
      (__int64)&WPP_5fa357bef7d437c2fe4f356caa423400_Traceguids,
      a2[2]);
  v7 = a2[3];
  if ( !v7 )
    v7 = a2[2];
  DirectUI::Element::SetAccName(*((DirectUI::Element **)this + 26), v7);
  v8 = a2[8];
  if ( !v8 )
    v8 = a2[7];
  DirectUI::Element::SetAccName(*((DirectUI::Element **)this + 27), v8);
  v9 = a2[2];
  v10 = DirectUI::Element::ContentProp();
  PropertySystem = SetElementPropertyPath(*((struct DirectUI::Element **)this + 30), v10, v9);
  if ( PropertySystem < 0 )
    goto LABEL_82;
  v47 = 0LL;
  PropertySystem = IndividualConflictsDialogHWNDElement::GetPropertySystem(
                     *((IndividualConflictsDialogHWNDElement **)this + 25),
                     &v47);
  if ( PropertySystem >= 0 )
  {
    ATL::AtlComPtrAssign(&v40, (struct IUnknown *)v47);
    a2 = v41;
    if ( *(unsigned int *)v41 + ((unsigned __int64)*((unsigned int *)v41 + 1) << 32)
      || *((unsigned int *)v41 + 10) + ((unsigned __int64)*((unsigned int *)v41 + 11) << 32) )
    {
      v42 = 0LL;
      CoTaskMemFree(0LL);
      SrcDateModifiedOrDefaultAsString = CIndividualConflictFastDataHelper::GetSrcDateModifiedOrDefaultAsString(
                                           (CIndividualConflictFastDataHelper *)&v40,
                                           &v42);
      v13 = v42;
      if ( SrcDateModifiedOrDefaultAsString >= 0 )
      {
        pv = 0LL;
        CoTaskMemFree(0LL);
        SrcDateModifiedOrDefaultAsString = CIndividualConflictFastDataHelper::GetDestDateModifiedOrDefaultAsString(
                                             (CIndividualConflictFastDataHelper *)&v40,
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
              WPP_SF_S((__int64)v15[2], 0xEu, (__int64)&WPP_5fa357bef7d437c2fe4f356caa423400_Traceguids, v14);
          }
          CompareDateModifiedOrDefault = CIndividualConflictFastDataHelper::GetCompareDateModifiedOrDefault((CIndividualConflictFastDataHelper *)&v40);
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
              *(_DWORD *)(v20 + 12 * v19 + 4) = CompareDateModifiedOrDefault;
          }
        }
        CoTaskMemFree(v14);
      }
      CoTaskMemFree(v13);
      a2 = v41;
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
                                       (CIndividualConflictFastDataHelper *)&v40,
                                       (unsigned __int16 **)&pv);
          v22 = (wchar_t *)pv;
          if ( SrcSizeOrDefaultAsString >= 0 )
          {
            v42 = 0LL;
            CoTaskMemFree(0LL);
            SrcSizeOrDefaultAsString = CIndividualConflictFastDataHelper::GetDestSizeOrDefaultAsString(
                                         (CIndividualConflictFastDataHelper *)&v40,
                                         &v42);
            v23 = v42;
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
                  WPP_SF_S((__int64)v24[2], 0x12u, (__int64)&WPP_5fa357bef7d437c2fe4f356caa423400_Traceguids, v23);
              }
              CompareSizeOrDefault = CIndividualConflictFastDataHelper::GetCompareSizeOrDefault((CIndividualConflictFastDataHelper *)&v40);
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
                  *(_DWORD *)(v29 + 12 * v28 + 8) = CompareSizeOrDefault;
              }
            }
            CoTaskMemFree(v23);
          }
          CoTaskMemFree(v22);
          a2 = v41;
          if ( !SrcSizeOrDefaultAsString )
            goto LABEL_61;
        }
        DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 33), -3);
        DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 33), 0);
        DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 34), -3);
        DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 34), 0);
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
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x13u,
            (__int64)&WPP_5fa357bef7d437c2fe4f356caa423400_Traceguids,
            *((_DWORD *)this + 74));
        }
LABEL_61:
        v30 = a2[3];
        if ( !v30 )
          v30 = a2[2];
        ConflictItemElement::SetConflictItem(*((struct IUnknown ***)this + 28), (struct IUnknown *)v44, v30);
        v31 = a2[8];
        if ( !v31 )
          v31 = a2[7];
        ConflictItemElement::SetConflictItem(*((struct IUnknown ***)this + 29), (struct IUnknown *)v45, v31);
        *(_QWORD *)(*((_QWORD *)this + 28) + 200LL) = *((_QWORD *)this + 26);
        *(_QWORD *)(*((_QWORD *)this + 29) + 200LL) = *((_QWORD *)this + 27);
        v46 = 0LL;
        v32 = a2[2];
        CoTaskMemFree(0LL);
        if ( (int)ResourceStringCoAllocFormatMessage(g_hinst, 33194LL, &v46, v32) >= 0 )
          DirectUI::Element::SetAccName(*((DirectUI::Element **)this + 26), (const unsigned __int16 *)v46);
        v33 = a2[7];
        CoTaskMemFree(v46);
        if ( (int)ResourceStringCoAllocFormatMessage(g_hinst, 33194LL, &v46, v33) >= 0 )
          DirectUI::Element::SetAccName(*((DirectUI::Element **)this + 27), (const unsigned __int16 *)v46);
        CoTaskMemFree(v46);
        goto LABEL_70;
      }
    }
    else
    {
      SrcDateModifiedOrDefaultAsString = 1;
    }
    DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 31), -3);
    DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 31), 0);
    DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 32), -3);
    DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 32), 0);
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
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v47);
  if ( PropertySystem >= 0 )
  {
    v34 = a2[3];
    if ( !v34 )
      v34 = a2[2];
    PathFindExtensionW(v34);
    v36 = IndividualConflictTileElement::s_SetItemIconIfEmpty(*((struct DirectUI::Element **)this + 35), v35, a5);
    if ( v36 < 0
      && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x15u,
        (__int64)&WPP_5fa357bef7d437c2fe4f356caa423400_Traceguids,
        v36);
    }
    v38 = IndividualConflictTileElement::s_SetItemIconIfEmpty(*((struct DirectUI::Element **)this + 36), v37, a5);
    PropertySystem = v38;
    if ( v38 < 0 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x16u,
          (__int64)&WPP_5fa357bef7d437c2fe4f356caa423400_Traceguids,
          v38);
      PropertySystem = 0;
    }
    goto LABEL_85;
  }
LABEL_82:
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x17u,
      (__int64)&WPP_5fa357bef7d437c2fe4f356caa423400_Traceguids,
      *((_DWORD *)this + 74));
LABEL_85:
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v48);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v40);
  return (unsigned int)PropertySystem;
}
