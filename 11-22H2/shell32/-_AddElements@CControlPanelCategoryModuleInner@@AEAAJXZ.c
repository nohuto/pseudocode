/*
 * XREFs of ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x18051BE48
 * Callers:
 *     ?LayoutInitialized@CControlPanelCategoryModuleInner@@UEAAJXZ @ 0x18051AA20 (-LayoutInitialized@CControlPanelCategoryModuleInner@@UEAAJXZ.c)
 *     ?Notify@CControlPanelCategoryModuleInner@@UEAAJPEBG@Z @ 0x18051AFB0 (-Notify@CControlPanelCategoryModuleInner@@UEAAJPEBG@Z.c)
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18051B0A0 (-OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnItemsLoaded@CControlPanelCategoryModuleInner@@QEAAX_NPEAUIShellFolder2@@PEAUIEnumIDList@@@Z @ 0x18051B858 (-OnItemsLoaded@CControlPanelCategoryModuleInner@@QEAAX_NPEAUIShellFolder2@@PEAUIEnumIDList@@@Z.c)
 *     ?_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z @ 0x18051E1B0 (-_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@H@@QEAAHXZ @ 0x180020EF8 (-Destroy@-$CDSA_Base@H@@QEAAHXZ.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18003CAF0 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 *     DSA_Create @ 0x18009B75C (DSA_Create.c)
 *     DSA_InsertItem @ 0x18009E160 (DSA_InsertItem.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800AEF34 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     DSA_DeleteAllItems @ 0x1800B02D0 (DSA_DeleteAllItems.c)
 *     DSA_Sort @ 0x1800B0384 (DSA_Sort.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DPA_GetPtr @ 0x1800D2B8C (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x1804169D0 (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     ?AppendItem@?$CDSA_Base@USEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@@@QEAAJPEBUSEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@PEAH@Z @ 0x18051A30C (-AppendItem@-$CDSA_Base@USEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@@@QEAAJPEBUSEARCHR.c)
 *     ?Create@?$CDSA_Base@USEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@@@QEAAHH@Z @ 0x18051A33C (-Create@-$CDSA_Base@USEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@@@QEAAHH@Z.c)
 *     ?_AddHelpLink@CControlPanelCategoryModuleInner@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18051CC68 (-_AddHelpLink@CControlPanelCategoryModuleInner@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_AddRankedAppletsToPanel@CControlPanelCategoryModuleInner@@AEAAXPEAV?$CDSA@USEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@@@PEAVElement@DirectUI@@@Z @ 0x18051CE68 (-_AddRankedAppletsToPanel@CControlPanelCategoryModuleInner@@AEAAXPEAV-$CDSA@USEARCHRESULTAPPLET@.c)
 *     ?_AddViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18051D180 (-_AddViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCControlPanelTaskEnum@@PEAW4TASKMATCH@@PEAPEAVCControlPanelLink@@@Z @ 0x18051D458 (-_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCContro.c)
 *     ?_LoadIconSizePref@CControlPanelCategoryModuleInner@@AEAA?AW4CPICONPREF_VAL@@XZ @ 0x18051E040 (-_LoadIconSizePref@CControlPanelCategoryModuleInner@@AEAA-AW4CPICONPREF_VAL@@XZ.c)
 *     ?_SetFocusToFirstItem@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x18051E4A0 (-_SetFocusToFirstItem@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ??_GCControlPanelTaskEnum@@QEAAPEAXI@Z @ 0x1805421B8 (--_GCControlPanelTaskEnum@@QEAAPEAXI@Z.c)
 *     ?EnsureHomePageTasksLoaded@CControlPanelTasks@@QEAAJXZ @ 0x18054243C (-EnsureHomePageTasksLoaded@CControlPanelTasks@@QEAAJXZ.c)
 *     ?_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z @ 0x1805433E0 (-_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEA.c)
 *     ?AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_N@Z @ 0x1805A83AC (-AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CControlPanelCategoryModuleInner::_AddElements(CControlPanelCategoryModuleInner *this)
{
  struct _DSA *v2; // r12
  int Element; // edi
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // r14
  int v6; // ecx
  bool v7; // zf
  char v8; // al
  char v9; // r8
  char v10; // dl
  char v11; // cl
  __int64 v12; // rcx
  int v13; // esi
  int *v14; // rcx
  int v15; // ebx
  int *v16; // rcx
  int v17; // ebx
  int v18; // ebx
  unsigned __int16 v19; // ax
  unsigned __int16 v20; // ax
  struct DirectUI::Element *v21; // rax
  struct CControlPanelLink *v22; // rcx
  int v23; // r15d
  int v24; // r12d
  int *v25; // rdx
  int v26; // ebx
  int v27; // edi
  const struct tagSIZE *Extent; // rax
  int v29; // eax
  int v30; // r15d
  __int64 v31; // rcx
  int v32; // r8d
  struct DirectUI::Element *v33; // rdx
  unsigned __int16 v34; // ax
  __int64 v35; // r14
  __int64 v36; // rsi
  struct DirectUI::Element **v37; // rbx
  int *v38; // rdx
  unsigned __int16 v39; // ax
  struct _DSA *v40; // rbx
  struct _DSA *v41; // rdi
  struct _DSA *v42; // rsi
  struct _DSA *v43; // r14
  struct _DSA *v44; // r15
  char v45; // al
  struct _DSA *v46; // rcx
  int v47; // eax
  INT_PTR v48; // rdi
  int v49; // r15d
  int v50; // esi
  CControlPanelTaskEnum *v51; // rcx
  INT_PTR v52; // rdx
  struct DirectUI::Element *Ptr; // rcx
  int *ItemPtr; // rax
  _WORD *v55; // rax
  const unsigned __int16 *v56; // rdx
  __int64 v57; // rax
  unsigned int v58; // edx
  struct CControlPanelLink *v59; // rdx
  DirectUI::Element *v60; // rcx
  unsigned __int16 v61; // ax
  struct DirectUI::Element **v62; // rcx
  __int64 v63; // rcx
  __int64 v64; // rcx
  __int64 v65; // rcx
  __int64 v66; // rcx
  __int64 v67; // rcx
  struct DirectUI::Element *Parent; // rax
  const unsigned __int16 *v69; // rdx
  __int64 v70; // rcx
  __int64 v71; // r8
  unsigned __int16 v72; // ax
  DirectUI::Element *v73; // rax
  int v75; // [rsp+48h] [rbp-C0h]
  int v76; // [rsp+4Ch] [rbp-BCh]
  char v77; // [rsp+50h] [rbp-B8h]
  struct CControlPanelLink *v78; // [rsp+58h] [rbp-B0h] BYREF
  struct _DSA *v79; // [rsp+60h] [rbp-A8h] BYREF
  struct _DSA *v80; // [rsp+68h] [rbp-A0h] BYREF
  struct _DSA *v81; // [rsp+70h] [rbp-98h] BYREF
  struct _DSA *v82; // [rsp+78h] [rbp-90h] BYREF
  struct _DSA *v83; // [rsp+80h] [rbp-88h] BYREF
  struct DirectUI::Element *v84; // [rsp+88h] [rbp-80h] BYREF
  struct DirectUI::Element *v85; // [rsp+90h] [rbp-78h] BYREF
  CControlPanelTaskEnum *v86[2]; // [rsp+98h] [rbp-70h] BYREF
  struct CControlPanelLink *pitem; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int16 v88[256]; // [rsp+B0h] [rbp-58h] BYREF
  struct DirectUI::Element *v89; // [rsp+2B0h] [rbp+1A8h]
  int v90; // [rsp+2B8h] [rbp+1B0h] BYREF
  bool v91; // [rsp+2BCh] [rbp+1B4h] BYREF
  CControlPanelCategoryModuleInner *v92; // [rsp+2C0h] [rbp+1B8h] BYREF
  unsigned int v93; // [rsp+2C8h] [rbp+1C0h] BYREF
  struct DirectUI::Element *v94[2]; // [rsp+2D0h] [rbp+1C8h] BYREF
  _OWORD v95[2]; // [rsp+2E0h] [rbp+1D8h] BYREF
  __int64 v96; // [rsp+300h] [rbp+1F8h]
  __int128 v97; // [rsp+308h] [rbp+200h]

  v92 = this;
  v2 = 0LL;
  v93 = 0;
  DirectUI::Element::StartDefer(this, &v93);
  if ( *((_BYTE *)this + 296) )
    AcquireSRWLockShared((PSRWLOCK)(*((_QWORD *)this + 34) + 24LL));
  Element = -2147467259;
  v4 = StrToID(L"CategoryPanel");
  Descendent = DirectUI::Element::FindDescendent(this, v4);
  if ( !Descendent )
    goto LABEL_185;
  if ( *((_QWORD *)this + 52) )
  {
    DirectUI::Element::RemoveListener(
      *((DirectUI::Element **)this + 52),
      (struct DirectUI::IElementListener *)(((unsigned __int64)this + 264) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
    *((_QWORD *)this + 52) = 0LL;
  }
  DirectUI::Element::DestroyAll(Descendent, 1);
  *((_BYTE *)this + 297) = *((_QWORD *)this + 45) != 0LL;
  v6 = *((_DWORD *)this + 89);
  *((_BYTE *)this + 298) = v6 == 0;
  if ( v6 || (v7 = (unsigned int)CControlPanelCategoryModuleInner::_LoadIconSizePref() == 0, v8 = 1, !v7) )
    v8 = 0;
  *((_BYTE *)this + 299) = v8;
  v9 = *((_BYTE *)this + 298);
  if ( !v9 || (v10 = *((_BYTE *)this + 297)) != 0 || v8 )
  {
    v11 = 1;
    v10 = *((_BYTE *)this + 297);
  }
  else
  {
    v11 = 0;
  }
  *((_BYTE *)this + 300) = v11;
  if ( v11 )
    v12 = *((_QWORD *)this + 42);
  else
    v12 = *((_QWORD *)this + 43);
  *((_QWORD *)this + 41) = v12;
  v84 = 0LL;
  v13 = 0;
  v76 = 0;
  v97 = 0LL;
  memset(v95, 0, sizeof(v95));
  v96 = 0LL;
  if ( v10 )
  {
    if ( *((_BYTE *)this + 296) )
    {
      v14 = *(int **)(*((_QWORD *)this + 34) + 16LL);
      if ( v14 )
      {
        v15 = *v14;
LABEL_76:
        v75 = v15;
LABEL_78:
        v90 = DirectUI::DUIXmlParser::CreateElement(
                *((DirectUI::DUIXmlParser **)this + 39),
                L"AppletPanel",
                Descendent,
                0LL,
                0LL,
                &v84);
        Element = v90;
        if ( v90 < 0 )
          goto LABEL_185;
        v39 = StrToID(L"AppletContentPanel");
        v84 = DirectUI::Element::FindDescendent(v84, v39);
        goto LABEL_80;
      }
    }
    goto LABEL_77;
  }
  if ( !*((_BYTE *)this + 352) )
  {
    if ( !v9 )
    {
      if ( *((_BYTE *)this + 296) )
      {
        v38 = *(int **)(*((_QWORD *)this + 34) + 8LL * *((int *)this + 89) + 32);
        if ( v38 )
        {
          v15 = *v38;
          goto LABEL_76;
        }
      }
LABEL_77:
      v75 = 0;
      goto LABEL_78;
    }
    v90 = DirectUI::RelPixToPixel((DirectUI *)(v8 != 0 ? 250 : 240));
    v23 = DirectUI::RelPixToPixel((DirectUI *)0xA);
    v24 = DirectUI::RelPixToPixel((DirectUI *)0xD);
    if ( *((_BYTE *)this + 296) )
    {
      v25 = *(int **)(*((_QWORD *)this + 34) + 32LL);
      if ( v25 )
        v26 = *v25;
      else
        v26 = 0;
      v75 = v26;
      if ( v26 )
      {
        v27 = 0;
        Extent = DirectUI::Element::GetExtent(Descendent, v86);
        if ( Extent )
        {
          v29 = Extent->cx - v24 - v23;
          v2 = 0LL;
          if ( v29 > 0 )
            v27 = v29;
        }
        else
        {
          v2 = 0LL;
        }
        if ( v86[0] )
          DirectUI::Value::Release(v86[0]);
        v30 = v90;
        if ( v27 )
        {
          v13 = v27 / v90;
          if ( v27 / v90 >= 5 )
          {
            v13 = 5;
          }
          else if ( v13 < 1 )
          {
            v13 = 1;
          }
          v76 = v13;
        }
        else
        {
          v26 = 0;
        }
        v75 = v26;
        if ( v13 <= 0 )
        {
LABEL_61:
          v85 = 0LL;
          Element = DirectUI::DUIXmlParser::CreateElement(
                      *((DirectUI::DUIXmlParser **)this + 39),
                      L"AllItemsPanel",
                      Descendent,
                      0LL,
                      0LL,
                      &v85);
          if ( Element < 0 )
            goto LABEL_185;
          Element = DirectUI::Element::AddListener(v85, (CControlPanelCategoryModuleInner *)((char *)this + 264));
          v90 = Element;
          v33 = v85;
          if ( Element >= 0 )
            *((_QWORD *)this + 52) = v85;
          CControlPanelCategoryModuleInner::_AddViewByButton(this, v33);
          v34 = StrToID(L"AllItemsContentPanel");
          v85 = DirectUI::Element::FindDescendent(v85, v34);
          if ( v26 )
          {
            v35 = v13;
            if ( v13 > 0 )
            {
              v36 = 0LL;
              v37 = (struct DirectUI::Element **)v95;
              while ( Element >= 0 )
              {
                *v37 = 0LL;
                Element = DirectUI::DUIXmlParser::CreateElement(
                            *((DirectUI::DUIXmlParser **)this + 39),
                            L"AllItemsColumn",
                            0LL,
                            0LL,
                            0LL,
                            v37);
                v90 = Element;
                if ( Element >= 0 )
                {
                  DirectUI::Element::SetWidth(*v37, v30);
                  Element = DirectUI::Element::Add(v85, *v37);
                  v90 = Element;
                }
                ++v36;
                ++v37;
                if ( v36 >= v35 )
                  goto LABEL_71;
              }
              goto LABEL_185;
            }
          }
          goto LABEL_71;
        }
        v31 = 0LL;
        v32 = v13 + v26 - 1;
        do
        {
          *((_DWORD *)&v97 + v31) = v32 / v13;
          --v32;
          ++v31;
        }
        while ( v31 < v13 );
      }
      else
      {
        v2 = 0LL;
      }
    }
    else
    {
      v2 = 0LL;
      v26 = 0;
      v75 = 0;
    }
    v30 = v90;
    goto LABEL_61;
  }
  if ( *((_BYTE *)this + 296) )
  {
    v16 = *(int **)(*((_QWORD *)this + 35) + 16LL);
    if ( v16 )
      v17 = *v16;
    else
      v17 = 0;
    v18 = v17 - 1;
  }
  else
  {
    v18 = 0;
  }
  v75 = v18;
  LODWORD(v97) = v18 / 2;
  v94[0] = 0LL;
  Element = DirectUI::DUIXmlParser::CreateElement(
              *((DirectUI::DUIXmlParser **)this + 39),
              L"HomePagePanel",
              Descendent,
              0LL,
              0LL,
              v94);
  if ( Element < 0 )
    goto LABEL_185;
  v19 = StrToID(L"PanelLeft");
  *(_QWORD *)&v95[0] = DirectUI::Element::FindDescendent(v94[0], v19);
  v20 = StrToID(L"PanelRight");
  v21 = DirectUI::Element::FindDescendent(v94[0], v20);
  *((_QWORD *)&v95[0] + 1) = v21;
  if ( !*(_QWORD *)&v95[0] || !v21 )
  {
    Element = -2147467259;
    goto LABEL_185;
  }
  CControlPanelCategoryModuleInner::_AddViewByButton(this, v94[0]);
  Element = CControlPanelTasks::EnsureHomePageTasksLoaded(*((CControlPanelTasks **)this + 36));
  v90 = Element;
LABEL_71:
  if ( Element < 0 )
    goto LABEL_185;
LABEL_80:
  v40 = 0LL;
  v79 = 0LL;
  v41 = 0LL;
  v80 = 0LL;
  v42 = 0LL;
  v81 = 0LL;
  v43 = 0LL;
  v82 = 0LL;
  v44 = 0LL;
  v83 = 0LL;
  v94[0] = 0LL;
  v45 = *((_BYTE *)this + 297);
  if ( v45 && v75 )
  {
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(&v79);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(&v80);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(&v81);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(&v82);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(&v83);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(v94);
    v40 = v79;
    v41 = v80;
    v42 = v81;
    v43 = v82;
    v44 = v83;
    v2 = v94[0];
  }
  else if ( *((_BYTE *)this + 298) && !v45 )
  {
    v46 = (struct _DSA *)*((_QWORD *)this + 54);
    if ( v46 )
      DSA_DeleteAllItems(v46);
    else
      *((_QWORD *)this + 54) = DSA_Create(528, 80);
    v22 = *(struct CControlPanelLink **)&v95[0];
    if ( *(_QWORD *)&v95[0] )
      *((_QWORD *)this + 59) = DirectUI::Element::GetParent(*(DirectUI::Element **)&v95[0]);
  }
  v47 = v75;
  if ( v75 > 0 )
  {
    v48 = 0LL;
    v49 = v90;
    v50 = 0;
    while ( !*((_BYTE *)this + 297) )
    {
      if ( *((_BYTE *)this + 352) )
      {
        v51 = (CControlPanelTaskEnum *)*((_QWORD *)this + 35);
        goto LABEL_94;
      }
      v86[0] = *((CControlPanelTaskEnum **)this + 34);
      ItemPtr = (int *)DSA_GetItemPtr(*((HDSA *)v86[0] + *((int *)this + 89) + 4), v50);
      if ( ItemPtr )
      {
        v52 = *ItemPtr;
        v51 = v86[0];
        goto LABEL_95;
      }
      Ptr = 0LL;
LABEL_101:
      v85 = Ptr;
      v91 = 0;
      v77 = 0;
      v90 = 0;
      v86[0] = 0LL;
      if ( *((_BYTE *)this + 297) )
      {
        if ( *((_BYTE *)this + 425) && (v55 = (_WORD *)*((_QWORD *)this + 45), *v55 == 42) && !v55[1] )
        {
          v91 = 1;
        }
        else
        {
          v56 = (const unsigned __int16 *)*((_QWORD *)this + 46);
          if ( !v56 )
            v56 = (const unsigned __int16 *)*((_QWORD *)this + 45);
          if ( CControlPanelAppletList::AppletMatchesQuery(Ptr, v56, *((struct ICondition **)this + 47), &v91) )
          {
            if ( !v91 )
              v77 = 1;
          }
          else
          {
            v57 = *((_QWORD *)this + 46);
            if ( !v57 )
              v57 = *((_QWORD *)this + 45);
            if ( (unsigned int)CControlPanelTasks::_GetAppletEnum(
                                 *((_QWORD *)this + 36),
                                 (char *)v85 + 520,
                                 0xFFFFFFFFLL,
                                 *((_QWORD *)this + 47),
                                 v57,
                                 &v90,
                                 v86) )
              goto LABEL_148;
          }
        }
      }
      v78 = 0LL;
      if ( (int)CControlPanelCategoryModuleInner::_CreateSectionElement(this, v85, v86[0], (enum TASKMATCH *)&v90, &v78) < 0 )
      {
        v22 = v78;
        goto LABEL_144;
      }
      if ( !*((_BYTE *)this + 352) || *((_BYTE *)this + 297) )
      {
        if ( *((_BYTE *)this + 298) )
        {
          if ( !*((_BYTE *)this + 297) )
          {
            DirectUI::Element::Add(*((DirectUI::Element **)v95 + v50 % v76), v78);
            if ( *((_QWORD *)this + 54) && (int)StringCchCopyW((char *)&pitem, 260LL, (char *)v85) >= 0 )
            {
              *((_BYTE *)v78 + 352) = 1;
              v61 = StrToID(L"name");
              v89 = DirectUI::Element::FindDescendent(v78, v61);
              *((_BYTE *)v89 + 352) = 1;
              DSA_InsertItem(*((HDSA *)this + 54), 0x7FFFFFFF, &pitem);
            }
            goto LABEL_142;
          }
LABEL_126:
          pitem = v78;
          if ( (int)StringCchCopyW((char *)v88, 260LL, (char *)v85 + 520) < 0 )
          {
            DirectUI::Element::Destroy(v78, 1);
          }
          else
          {
            if ( v91 )
            {
              v62 = &v79;
            }
            else if ( (v90 & 8) != 0 )
            {
              v62 = &v80;
            }
            else if ( (v90 & 4) != 0 )
            {
              v62 = &v81;
            }
            else if ( (v90 & 2) != 0 )
            {
              v62 = &v82;
            }
            else if ( v77 )
            {
              v62 = &v83;
            }
            else
            {
              v62 = v94;
            }
            CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::AppendItem(v62, &pitem);
          }
          goto LABEL_142;
        }
        if ( *((_BYTE *)this + 297) )
          goto LABEL_126;
        v59 = v78;
        v60 = v84;
      }
      else
      {
        v59 = v78;
        if ( v50 >= (int)v97 )
          v60 = (DirectUI::Element *)*((_QWORD *)&v95[0] + 1);
        else
          v60 = *(DirectUI::Element **)&v95[0];
      }
      DirectUI::Element::Add(v60, v59);
LABEL_142:
      v22 = 0LL;
LABEL_144:
      if ( v22 )
        DirectUI::Element::Destroy(v22, 1);
      if ( v86[0] )
        CControlPanelTaskEnum::`scalar deleting destructor'(v86[0], v58);
LABEL_148:
      ++v50;
      ++v48;
      if ( v50 >= v75 )
      {
        v90 = v49;
        v40 = v79;
        v41 = v80;
        v42 = v81;
        v43 = v82;
        v44 = v83;
        v2 = v94[0];
        v47 = v75;
        goto LABEL_150;
      }
    }
    v51 = (CControlPanelTaskEnum *)*((_QWORD *)this + 34);
LABEL_94:
    v52 = v48;
LABEL_95:
    Ptr = (struct DirectUI::Element *)DPA_GetPtr(*((HDPA *)v51 + 2), v52);
    goto LABEL_101;
  }
LABEL_150:
  if ( *((_BYTE *)this + 297) && v47 )
  {
    if ( v40 )
      DSA_Sort(v40, CControlPanelCategoryModuleInner::s_SortAppletsInSearchResultsRank, 0LL);
    if ( v41 )
      DSA_Sort(v41, CControlPanelCategoryModuleInner::s_SortAppletsInSearchResultsRank, 0LL);
    if ( v42 )
      DSA_Sort(v42, CControlPanelCategoryModuleInner::s_SortAppletsInSearchResultsRank, 0LL);
    if ( v43 )
      DSA_Sort(v43, CControlPanelCategoryModuleInner::s_SortAppletsInSearchResultsRank, 0LL);
    if ( v44 )
      DSA_Sort(v44, CControlPanelCategoryModuleInner::s_SortAppletsInSearchResultsRank, 0LL);
    if ( v2 )
      DSA_Sort(v2, CControlPanelCategoryModuleInner::s_SortAppletsInSearchResultsRank, 0LL);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v22, &v79, v84);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v63, &v80, v84);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v64, &v81, v84);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v65, &v82, v84);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v66, &v83, v84);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v67, v94, v84);
    CDSA_Base<int>::Destroy(&v79);
    CDSA_Base<int>::Destroy(&v80);
    CDSA_Base<int>::Destroy(&v81);
    CDSA_Base<int>::Destroy(&v82);
    CDSA_Base<int>::Destroy(&v83);
    CDSA_Base<int>::Destroy(v94);
  }
  if ( !*((_BYTE *)this + 296) || !*((_BYTE *)this + 297) && *((_BYTE *)this + 352) )
  {
    Element = v90;
    goto LABEL_185;
  }
  if ( (!v84 || DirectUI::Element::HasChildren(v84))
    && (!*(_QWORD *)&v95[0] || DirectUI::Element::HasChildren(*(DirectUI::Element **)&v95[0])) )
  {
    Element = v90;
LABEL_182:
    if ( *((_BYTE *)this + 297) )
      CControlPanelCategoryModuleInner::_AddHelpLink(this, v84);
    goto LABEL_185;
  }
  if ( !*((_BYTE *)this + 298) || *((_BYTE *)this + 297) )
    Parent = v84;
  else
    Parent = DirectUI::Element::GetParent(*(DirectUI::Element **)&v95[0]);
  v86[0] = 0LL;
  v69 = L"NoResultsPanel";
  if ( !*((_BYTE *)this + 297) )
    v69 = L"NoAppletsPanel";
  Element = DirectUI::DUIXmlParser::CreateElement(*((DirectUI::DUIXmlParser **)this + 39), v69, Parent, 0LL, 0LL, v86);
  if ( *((_BYTE *)this + 297) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v70,
        &Shell32_ControlPanel_Search_NoResults,
        v71,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v94);
    goto LABEL_182;
  }
LABEL_185:
  if ( *((_BYTE *)this + 296) )
    ReleaseSRWLockShared((PSRWLOCK)(*((_QWORD *)this + 34) + 24LL));
  if ( !*((_BYTE *)this + 298) || *((_BYTE *)this + 297) )
  {
    if ( *((_BYTE *)this + 424) && !*((_BYTE *)this + 352) )
    {
      CControlPanelCategoryModuleInner::_SetFocusToFirstItem(this);
      *((_BYTE *)this + 424) = 0;
    }
  }
  else
  {
    v72 = StrToID(L"AllItemsContentPanel");
    v73 = DirectUI::Element::FindDescendent(this, v72);
    if ( v73 && !DirectUI::Element::GetKeyWithin(v73) )
      CControlPanelCategoryModuleInner::_SetFocusToFirstItem(this);
  }
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v92);
  return (unsigned int)Element;
}
