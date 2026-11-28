/*
 * XREFs of ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x1800FB3C8
 * Callers:
 *     ?LayoutInitialized@CControlPanelCategoryModuleInner@@UEAAJXZ @ 0x1800F9F30 (-LayoutInitialized@CControlPanelCategoryModuleInner@@UEAAJXZ.c)
 *     ?OnItemsLoaded@CControlPanelCategoryModuleInner@@QEAAX_NPEAUIShellFolder2@@PEAUIEnumIDList@@@Z @ 0x1800FA49C (-OnItemsLoaded@CControlPanelCategoryModuleInner@@QEAAX_NPEAUIShellFolder2@@PEAUIEnumIDList@@@Z.c)
 *     ?Notify@CControlPanelCategoryModuleInner@@UEAAJPEBG@Z @ 0x180100330 (-Notify@CControlPanelCategoryModuleInner@@UEAAJPEBG@Z.c)
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18048B7F0 (-OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z @ 0x18048C594 (-_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@PEAUHWND__@@@@QEAAHXZ @ 0x180058040 (-Destroy@-$CDSA_Base@PEAUHWND__@@@@QEAAHXZ.c)
 *     DSA_DeleteAllItems @ 0x180071D78 (DSA_DeleteAllItems.c)
 *     DSA_Sort @ 0x180071E04 (DSA_Sort.c)
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     DSA_Create @ 0x1800863F4 (DSA_Create.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800A06A0 (DSA_InsertItem.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800C11FC (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCControlPanelTaskEnum@@PEAW4TASKMATCH@@PEAPEAVCControlPanelLink@@@Z @ 0x1800FB8C0 (-_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCContro.c)
 *     ??_GCControlPanelTaskEnum@@QEAAPEAXI@Z @ 0x1800FBE1C (--_GCControlPanelTaskEnum@@QEAAPEAXI@Z.c)
 *     ?EnsureHomePageTasksLoaded@CControlPanelTasks@@QEAAJXZ @ 0x1800FC0C8 (-EnsureHomePageTasksLoaded@CControlPanelTasks@@QEAAJXZ.c)
 *     ?_AddViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1800FC194 (-_AddViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x1800FC454 (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?AppendItem@?$CDSA_Base@USEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@@@QEAAJPEBUSEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@PEAH@Z @ 0x18048B2FC (-AppendItem@-$CDSA_Base@USEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@@@QEAAJPEBUSEARCHR.c)
 *     ?Create@?$CDSA_Base@USEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@@@QEAAHH@Z @ 0x18048B32C (-Create@-$CDSA_Base@USEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@@@QEAAHH@Z.c)
 *     ?_AddHelpLink@CControlPanelCategoryModuleInner@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18048C0A4 (-_AddHelpLink@CControlPanelCategoryModuleInner@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_AddRankedAppletsToPanel@CControlPanelCategoryModuleInner@@AEAAXPEAV?$CDSA@USEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@@@PEAVElement@DirectUI@@@Z @ 0x18048C2A4 (-_AddRankedAppletsToPanel@CControlPanelCategoryModuleInner@@AEAAXPEAV-$CDSA@USEARCHRESULTAPPLET@.c)
 *     ?_LoadIconSizePref@CControlPanelCategoryModuleInner@@AEAA?AW4CPICONPREF_VAL@@XZ @ 0x18048C498 (-_LoadIconSizePref@CControlPanelCategoryModuleInner@@AEAA-AW4CPICONPREF_VAL@@XZ.c)
 *     ?_SetFocusToFirstItem@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x18048C884 (-_SetFocusToFirstItem@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z @ 0x1804BFC6C (-_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEA.c)
 *     ?AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_N@Z @ 0x1805108CC (-AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CControlPanelCategoryModuleInner::_AddElements(CControlPanelCategoryModuleInner *this)
{
  struct _DSA *v2; // r15
  int Element; // esi
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // r14
  int v6; // edx
  int v7; // ecx
  char v8; // al
  char v9; // r8
  char v10; // cl
  __int64 v11; // rcx
  __int64 v12; // rdi
  int *v13; // rcx
  int v14; // ebx
  int v15; // ebx
  unsigned __int16 v16; // ax
  unsigned __int16 v17; // ax
  struct DirectUI::Element *v18; // rax
  struct CControlPanelLink *v19; // rcx
  struct _DSA *v20; // rbx
  struct _DSA *v21; // rdi
  struct _DSA *v22; // rsi
  struct _DSA *v23; // r14
  struct _DSA *v24; // r12
  char v25; // al
  int v26; // eax
  INT_PTR v27; // r15
  int v28; // r12d
  int v29; // r14d
  CControlPanelTaskEnum *v30; // rcx
  INT_PTR v31; // rdx
  struct DirectUI::Element *Ptr; // rcx
  unsigned int v33; // edx
  char v34; // al
  struct CControlPanelLink *v35; // rdx
  DirectUI::Element *v36; // rcx
  bool v38; // zf
  int *v39; // rcx
  int v40; // ebx
  int v41; // r12d
  int v42; // edx
  int v43; // esi
  int v44; // edx
  int v45; // r15d
  int *v46; // rdx
  int v47; // ebx
  const struct tagSIZE *Extent; // rax
  int v49; // eax
  int v50; // eax
  __int64 v51; // rcx
  int v52; // r8d
  struct DirectUI::Element *v53; // rdx
  unsigned __int16 v54; // ax
  __int64 v55; // r14
  __int64 v56; // rdi
  struct DirectUI::Element **v57; // rbx
  int *v58; // rdx
  unsigned __int16 v59; // ax
  struct _DSA *v60; // rcx
  int *ItemPtr; // rax
  _WORD *v62; // rax
  const unsigned __int16 *v63; // rdx
  __int64 v64; // rax
  unsigned __int16 v65; // ax
  struct DirectUI::Element **v66; // rcx
  __int64 v67; // rcx
  __int64 v68; // rcx
  __int64 v69; // rcx
  __int64 v70; // rcx
  __int64 v71; // rcx
  struct DirectUI::Element *Parent; // rax
  const unsigned __int16 *v73; // rdx
  __int64 v74; // r8
  unsigned __int16 v75; // ax
  DirectUI::Element *v76; // rax
  int v77; // [rsp+48h] [rbp-C0h]
  char v78; // [rsp+4Ch] [rbp-BCh]
  int v79; // [rsp+50h] [rbp-B8h]
  struct CControlPanelLink *v80; // [rsp+58h] [rbp-B0h] BYREF
  struct _DSA *v81; // [rsp+60h] [rbp-A8h] BYREF
  struct _DSA *v82; // [rsp+68h] [rbp-A0h] BYREF
  struct _DSA *v83; // [rsp+70h] [rbp-98h] BYREF
  struct _DSA *v84; // [rsp+78h] [rbp-90h] BYREF
  struct _DSA *v85; // [rsp+80h] [rbp-88h] BYREF
  struct DirectUI::Element *v86; // [rsp+88h] [rbp-80h] BYREF
  struct DirectUI::Element *v87; // [rsp+90h] [rbp-78h] BYREF
  CControlPanelTaskEnum *v88[2]; // [rsp+98h] [rbp-70h] BYREF
  struct CControlPanelLink *pitem; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int16 v90[256]; // [rsp+B0h] [rbp-58h] BYREF
  struct DirectUI::Element *v91; // [rsp+2B0h] [rbp+1A8h]
  bool v92; // [rsp+2B8h] [rbp+1B0h] BYREF
  int v93; // [rsp+2BCh] [rbp+1B4h] BYREF
  CControlPanelCategoryModuleInner *v94; // [rsp+2C0h] [rbp+1B8h] BYREF
  unsigned int v95; // [rsp+2C8h] [rbp+1C0h] BYREF
  struct DirectUI::Element *v96[2]; // [rsp+2D0h] [rbp+1C8h] BYREF
  _OWORD v97[2]; // [rsp+2E0h] [rbp+1D8h] BYREF
  __int64 v98; // [rsp+300h] [rbp+1F8h]
  __int128 v99; // [rsp+308h] [rbp+200h]

  v94 = this;
  v2 = 0LL;
  v95 = 0;
  DirectUI::Element::StartDefer(this, &v95);
  if ( *((_BYTE *)this + 296) )
    AcquireSRWLockShared((PSRWLOCK)(*((_QWORD *)this + 34) + 24LL));
  Element = -2147467259;
  v4 = StrToID(L"CategoryPanel");
  Descendent = DirectUI::Element::FindDescendent(this, v4);
  if ( !Descendent )
    goto LABEL_51;
  if ( *((_QWORD *)this + 52) )
  {
    DirectUI::Element::RemoveListener(
      *((DirectUI::Element **)this + 52),
      (struct DirectUI::IElementListener *)(((unsigned __int64)this + 264) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
    *((_QWORD *)this + 52) = 0LL;
  }
  DirectUI::Element::DestroyAll(Descendent, 1);
  *((_BYTE *)this + 297) = *((_QWORD *)this + 45) != 0LL;
  v7 = *((_DWORD *)this + 89);
  *((_BYTE *)this + 298) = v7 == 0;
  if ( v7 || (v38 = (unsigned int)CControlPanelCategoryModuleInner::_LoadIconSizePref() == 0, v8 = 1, !v38) )
    v8 = 0;
  *((_BYTE *)this + 299) = v8;
  v9 = *((_BYTE *)this + 298);
  if ( !v9 || (LOBYTE(v6) = *((_BYTE *)this + 297), (_BYTE)v6) || v8 )
  {
    v10 = 1;
    LOBYTE(v6) = *((_BYTE *)this + 297);
  }
  else
  {
    v10 = 0;
  }
  *((_BYTE *)this + 300) = v10;
  if ( v10 )
    v11 = *((_QWORD *)this + 42);
  else
    v11 = *((_QWORD *)this + 43);
  *((_QWORD *)this + 41) = v11;
  v86 = 0LL;
  LODWORD(v12) = 0;
  v93 = 0;
  v99 = 0LL;
  memset(v97, 0, sizeof(v97));
  v98 = 0LL;
  if ( (_BYTE)v6 )
  {
    if ( *((_BYTE *)this + 296) )
    {
      v39 = *(int **)(*((_QWORD *)this + 34) + 16LL);
      if ( v39 )
      {
        v40 = *v39;
LABEL_111:
        v77 = v40;
LABEL_113:
        v79 = DirectUI::DUIXmlParser::CreateElement(
                *((DirectUI::DUIXmlParser **)this + 39),
                L"AppletPanel",
                Descendent,
                0LL,
                0LL,
                &v86);
        Element = v79;
        if ( v79 < 0 )
          goto LABEL_51;
        v59 = StrToID(L"AppletContentPanel");
        v86 = DirectUI::Element::FindDescendent(v86, v59);
        goto LABEL_23;
      }
    }
LABEL_112:
    v77 = 0;
    goto LABEL_113;
  }
  if ( !*((_BYTE *)this + 352) )
  {
    if ( v9 )
    {
      v41 = DirectUI::RelPixToPixel((DirectUI *)(v8 != 0 ? 250 : 240), v6);
      v43 = DirectUI::RelPixToPixel((DirectUI *)0xA, v42);
      v45 = DirectUI::RelPixToPixel((DirectUI *)0xD, v44);
      if ( *((_BYTE *)this + 296) )
      {
        v46 = *(int **)(*((_QWORD *)this + 34) + 32LL);
        if ( v46 )
          v47 = *v46;
        else
          v47 = 0;
        v77 = v47;
        if ( v47 )
        {
          Extent = DirectUI::Element::GetExtent(Descendent, v88);
          if ( Extent )
          {
            v49 = Extent->cx - v45 - v43;
            v2 = 0LL;
            if ( v49 > 0 )
              LODWORD(v12) = v49;
          }
          else
          {
            v2 = 0LL;
          }
          if ( v88[0] )
            DirectUI::Value::Release(v88[0]);
          if ( (_DWORD)v12 )
          {
            v50 = (int)v12 / v41;
            if ( (int)v12 / v41 >= 5 )
            {
              v93 = 5;
            }
            else
            {
              if ( v50 < 1 )
                v50 = 1;
              v93 = v50;
            }
          }
          else
          {
            v47 = 0;
          }
          v77 = v47;
          v12 = v93;
          if ( v93 > 0 )
          {
            v51 = 0LL;
            v52 = v47 + v93 - 1;
            do
            {
              *((_DWORD *)&v99 + v51) = v52 / (int)v12;
              --v52;
              ++v51;
            }
            while ( v51 < v12 );
          }
        }
        else
        {
          v2 = 0LL;
        }
      }
      else
      {
        v2 = 0LL;
        v47 = 0;
        v77 = 0;
      }
      v87 = 0LL;
      Element = DirectUI::DUIXmlParser::CreateElement(
                  *((DirectUI::DUIXmlParser **)this + 39),
                  L"AllItemsPanel",
                  Descendent,
                  0LL,
                  0LL,
                  &v87);
      if ( Element < 0 )
        goto LABEL_51;
      Element = DirectUI::Element::AddListener(v87, (CControlPanelCategoryModuleInner *)((char *)this + 264));
      v79 = Element;
      v53 = v87;
      if ( Element >= 0 )
        *((_QWORD *)this + 52) = v87;
      CControlPanelCategoryModuleInner::_AddViewByButton(this, v53);
      v54 = StrToID(L"AllItemsContentPanel");
      v87 = DirectUI::Element::FindDescendent(v87, v54);
      if ( v47 )
      {
        v55 = (int)v12;
        if ( (int)v12 > 0 )
        {
          v56 = 0LL;
          v57 = (struct DirectUI::Element **)v97;
          while ( Element >= 0 )
          {
            *v57 = 0LL;
            Element = DirectUI::DUIXmlParser::CreateElement(
                        *((DirectUI::DUIXmlParser **)this + 39),
                        L"AllItemsColumn",
                        0LL,
                        0LL,
                        0LL,
                        v57);
            v79 = Element;
            if ( Element >= 0 )
            {
              DirectUI::Element::SetWidth(*v57, v41);
              Element = DirectUI::Element::Add(v87, *v57);
              v79 = Element;
            }
            ++v56;
            ++v57;
            if ( v56 >= v55 )
              goto LABEL_22;
          }
          goto LABEL_51;
        }
      }
      goto LABEL_22;
    }
    if ( *((_BYTE *)this + 296) )
    {
      v58 = *(int **)(*((_QWORD *)this + 34) + 8LL * *((int *)this + 89) + 32);
      if ( v58 )
      {
        v40 = *v58;
        goto LABEL_111;
      }
    }
    goto LABEL_112;
  }
  if ( *((_BYTE *)this + 296) )
  {
    v13 = *(int **)(*((_QWORD *)this + 35) + 16LL);
    if ( v13 )
      v14 = *v13;
    else
      v14 = 0;
    v15 = v14 - 1;
  }
  else
  {
    v15 = 0;
  }
  v77 = v15;
  LODWORD(v99) = v15 / 2;
  v96[0] = 0LL;
  Element = DirectUI::DUIXmlParser::CreateElement(
              *((DirectUI::DUIXmlParser **)this + 39),
              L"HomePagePanel",
              Descendent,
              0LL,
              0LL,
              v96);
  if ( Element < 0 )
    goto LABEL_51;
  v16 = StrToID(L"PanelLeft");
  *(_QWORD *)&v97[0] = DirectUI::Element::FindDescendent(v96[0], v16);
  v17 = StrToID(L"PanelRight");
  v18 = DirectUI::Element::FindDescendent(v96[0], v17);
  *((_QWORD *)&v97[0] + 1) = v18;
  if ( !*(_QWORD *)&v97[0] || !v18 )
  {
    Element = -2147467259;
    goto LABEL_51;
  }
  CControlPanelCategoryModuleInner::_AddViewByButton(this, v96[0]);
  Element = CControlPanelTasks::EnsureHomePageTasksLoaded(*((CControlPanelTasks **)this + 36));
  v79 = Element;
LABEL_22:
  if ( Element < 0 )
    goto LABEL_51;
LABEL_23:
  v20 = 0LL;
  v96[0] = 0LL;
  v21 = 0LL;
  v81 = 0LL;
  v22 = 0LL;
  v82 = 0LL;
  v23 = 0LL;
  v83 = 0LL;
  v84 = 0LL;
  v24 = 0LL;
  v85 = 0LL;
  v25 = *((_BYTE *)this + 297);
  if ( v25 && v77 )
  {
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(v96);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(&v81);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(&v82);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(&v83);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(&v84);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(&v85);
    v20 = v96[0];
    v21 = v81;
    v22 = v82;
    v23 = v83;
    v2 = v84;
    v24 = v85;
  }
  else if ( *((_BYTE *)this + 298) && !v25 )
  {
    v60 = (struct _DSA *)*((_QWORD *)this + 54);
    if ( v60 )
      DSA_DeleteAllItems(v60);
    else
      *((_QWORD *)this + 54) = DSA_Create(528, 80);
    v19 = *(struct CControlPanelLink **)&v97[0];
    if ( *(_QWORD *)&v97[0] )
      *((_QWORD *)this + 59) = DirectUI::Element::GetParent(*(DirectUI::Element **)&v97[0]);
  }
  v26 = v77;
  if ( v77 > 0 )
  {
    v27 = 0LL;
    v28 = 0;
    v29 = v93;
    while ( !*((_BYTE *)this + 297) )
    {
      if ( *((_BYTE *)this + 352) )
      {
        v30 = (CControlPanelTaskEnum *)*((_QWORD *)this + 35);
LABEL_30:
        v31 = v27;
LABEL_31:
        Ptr = (struct DirectUI::Element *)DPA_GetPtr(*((HDPA *)v30 + 2), v31);
        goto LABEL_32;
      }
      v88[0] = *((CControlPanelTaskEnum **)this + 34);
      ItemPtr = (int *)DSA_GetItemPtr(*((HDSA *)v88[0] + *((int *)this + 89) + 4), v28);
      if ( ItemPtr )
      {
        v31 = *ItemPtr;
        v30 = v88[0];
        goto LABEL_31;
      }
      Ptr = 0LL;
LABEL_32:
      v87 = Ptr;
      v92 = 0;
      v78 = 0;
      v93 = 0;
      v88[0] = 0LL;
      if ( *((_BYTE *)this + 297) )
      {
        if ( *((_BYTE *)this + 425) && (v62 = (_WORD *)*((_QWORD *)this + 45), *v62 == 42) && !v62[1] )
        {
          v92 = 1;
        }
        else
        {
          v63 = (const unsigned __int16 *)*((_QWORD *)this + 46);
          if ( !v63 )
            v63 = (const unsigned __int16 *)*((_QWORD *)this + 45);
          if ( CControlPanelAppletList::AppletMatchesQuery(Ptr, v63, *((struct ICondition **)this + 47), &v92) )
          {
            if ( !v92 )
              v78 = 1;
          }
          else
          {
            v64 = *((_QWORD *)this + 46);
            if ( !v64 )
              v64 = *((_QWORD *)this + 45);
            if ( (unsigned int)CControlPanelTasks::_GetAppletEnum(
                                 *((_QWORD *)this + 36),
                                 (char *)v87 + 520,
                                 0xFFFFFFFFLL,
                                 *((_QWORD *)this + 47),
                                 v64,
                                 &v93,
                                 v88) )
              goto LABEL_44;
          }
        }
      }
      v80 = 0LL;
      if ( (int)CControlPanelCategoryModuleInner::_CreateSectionElement(this, v87, v88[0], (enum TASKMATCH *)&v93, &v80) < 0 )
      {
        v19 = v80;
        goto LABEL_40;
      }
      v34 = *((_BYTE *)this + 297);
      if ( !*((_BYTE *)this + 352) || v34 )
      {
        if ( *((_BYTE *)this + 298) )
        {
          if ( !v34 )
          {
            DirectUI::Element::Add(*((DirectUI::Element **)v97 + v28 % v29), v80);
            if ( *((_QWORD *)this + 54) && (int)StringCchCopyW((char *)&pitem, 260LL, (char *)v87) >= 0 )
            {
              *((_BYTE *)v80 + 352) = 1;
              v65 = StrToID(L"name");
              v91 = DirectUI::Element::FindDescendent(v80, v65);
              *((_BYTE *)v91 + 352) = 1;
              DSA_InsertItem(*((HDSA *)this + 54), 0x7FFFFFFF, &pitem);
            }
            goto LABEL_39;
          }
LABEL_147:
          pitem = v80;
          if ( (int)StringCchCopyW((char *)v90, 260LL, (char *)v87 + 520) < 0 )
          {
            DirectUI::Element::Destroy(v80, 1);
          }
          else
          {
            if ( v92 )
            {
              v66 = v96;
            }
            else if ( (v93 & 8) != 0 )
            {
              v66 = &v81;
            }
            else if ( (v93 & 4) != 0 )
            {
              v66 = &v82;
            }
            else if ( (v93 & 2) != 0 )
            {
              v66 = &v83;
            }
            else if ( v78 )
            {
              v66 = &v84;
            }
            else
            {
              v66 = &v85;
            }
            CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::AppendItem(v66, &pitem);
          }
          goto LABEL_39;
        }
        if ( v34 )
          goto LABEL_147;
        v35 = v80;
        v36 = v86;
      }
      else
      {
        v35 = v80;
        if ( v28 >= (int)v99 )
          v36 = (DirectUI::Element *)*((_QWORD *)&v97[0] + 1);
        else
          v36 = *(DirectUI::Element **)&v97[0];
      }
      DirectUI::Element::Add(v36, v35);
LABEL_39:
      v19 = 0LL;
LABEL_40:
      if ( v19 )
        DirectUI::Element::Destroy(v19, 1);
      if ( v88[0] )
        CControlPanelTaskEnum::`scalar deleting destructor'(v88[0], v33);
LABEL_44:
      ++v28;
      ++v27;
      v26 = v77;
      if ( v28 >= v77 )
      {
        v21 = v81;
        v22 = v82;
        v23 = v83;
        v2 = v84;
        v24 = v85;
        goto LABEL_46;
      }
    }
    v30 = (CControlPanelTaskEnum *)*((_QWORD *)this + 34);
    goto LABEL_30;
  }
LABEL_46:
  if ( *((_BYTE *)this + 297) && v26 )
  {
    if ( v20 )
      DSA_Sort(v20, CControlPanelCategoryModuleInner::s_SortAppletsInSearchResultsRank, 0LL);
    if ( v21 )
      DSA_Sort(v21, CControlPanelCategoryModuleInner::s_SortAppletsInSearchResultsRank, 0LL);
    if ( v22 )
      DSA_Sort(v22, CControlPanelCategoryModuleInner::s_SortAppletsInSearchResultsRank, 0LL);
    if ( v23 )
      DSA_Sort(v23, CControlPanelCategoryModuleInner::s_SortAppletsInSearchResultsRank, 0LL);
    if ( v2 )
      DSA_Sort(v2, CControlPanelCategoryModuleInner::s_SortAppletsInSearchResultsRank, 0LL);
    if ( v24 )
      DSA_Sort(v24, CControlPanelCategoryModuleInner::s_SortAppletsInSearchResultsRank, 0LL);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v19, v96, v86);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v67, &v81, v86);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v68, &v82, v86);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v69, &v83, v86);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v70, &v84, v86);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v71, &v85, v86);
    CDSA_Base<HWND__ *>::Destroy(v96);
    CDSA_Base<HWND__ *>::Destroy(&v81);
    CDSA_Base<HWND__ *>::Destroy(&v82);
    CDSA_Base<HWND__ *>::Destroy(&v83);
    CDSA_Base<HWND__ *>::Destroy(&v84);
    CDSA_Base<HWND__ *>::Destroy(&v85);
  }
  if ( !*((_BYTE *)this + 296) || !*((_BYTE *)this + 297) && *((_BYTE *)this + 352) )
  {
    Element = v79;
    goto LABEL_51;
  }
  if ( (!v86 || DirectUI::Element::HasChildren(v86))
    && (!*(_QWORD *)&v97[0] || DirectUI::Element::HasChildren(*(DirectUI::Element **)&v97[0])) )
  {
    Element = v79;
LABEL_190:
    if ( *((_BYTE *)this + 297) )
      CControlPanelCategoryModuleInner::_AddHelpLink(this, v86);
    goto LABEL_51;
  }
  if ( !*((_BYTE *)this + 298) || *((_BYTE *)this + 297) )
    Parent = v86;
  else
    Parent = DirectUI::Element::GetParent(*(DirectUI::Element **)&v97[0]);
  v88[0] = 0LL;
  v73 = L"NoResultsPanel";
  if ( !*((_BYTE *)this + 297) )
    v73 = L"NoAppletsPanel";
  Element = DirectUI::DUIXmlParser::CreateElement(*((DirectUI::DUIXmlParser **)this + 39), v73, Parent, 0LL, 0LL, v88);
  if ( *((_BYTE *)this + 297) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        1LL,
        &Shell32_ControlPanel_Search_NoResults,
        v74,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v96);
    goto LABEL_190;
  }
LABEL_51:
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
    v75 = StrToID(L"AllItemsContentPanel");
    v76 = DirectUI::Element::FindDescendent(this, v75);
    if ( v76 && !DirectUI::Element::GetKeyWithin(v76) )
      CControlPanelCategoryModuleInner::_SetFocusToFirstItem(this);
  }
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v94);
  return (unsigned int)Element;
}
