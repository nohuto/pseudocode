/*
 * XREFs of ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ
 * Callers:
 *     ?_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z
 *     ?LayoutInitialized@CControlPanelCategoryModuleInner@@UEAAJXZ
 *     ?Notify@CControlPanelCategoryModuleInner@@UEAAJPEBG@Z
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z
 *     ?OnItemsLoaded@CControlPanelCategoryModuleInner@@QEAAX_NPEAUIShellFolder2@@PEAUIEnumIDList@@@Z
 * Callees:
 *     ??_GCControlPanelTaskEnum@@QEAAPEAXI@Z
 *     ?_AddHelpLink@CControlPanelCategoryModuleInner@@AEAAJPEAVElement@DirectUI@@@Z
 *     ?_AddRankedAppletsToPanel@CControlPanelCategoryModuleInner@@AEAAXPEAV?$CDSA@USEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@@@PEAVElement@DirectUI@@@Z
 *     ?_AddViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAVElement@DirectUI@@@Z
 *     ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCControlPanelTaskEnum@@PEAW4TASKMATCH@@PEAPEAVCControlPanelLink@@@Z
 *     ?_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z
 *     ?_LoadIconSizePref@CControlPanelCategoryModuleInner@@AEAA?AW4CPICONPREF_VAL@@XZ
 *     ?_SetFocusToFirstItem@CControlPanelCategoryModuleInner@@AEAAJXZ
 *     ?AppendItem@?$CDSA_Base@USEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@@@QEAAJPEBUSEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@PEAH@Z
 *     ?AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_N@Z
 *     ?Create@?$CDSA_Base@USEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@@@QEAAHH@Z
 *     ?Destroy@?$CDSA_Base@H@@QEAAHXZ
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ
 *     ?EnsureHomePageTasksLoaded@CControlPanelTasks@@QEAAJXZ
 *     ?RelPixToPixel@DirectUI@@YAHH@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     DPA_GetPtr
 *     DSA_Create
 *     DSA_DeleteAllItems
 *     DSA_GetItemPtr
 *     DSA_InsertItem
 *     DSA_Sort
 *     McGenEventWrite_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CControlPanelCategoryModuleInner::_AddElements(CControlPanelCategoryModuleInner *this)
{
  struct _DSA *Ptr; // r12
  int v3; // edi
  unsigned __int16 v4; // ax
  __int64 v5; // rdx
  __int64 Descendent; // r14
  __int64 v7; // rcx
  bool v8; // zf
  char v9; // al
  char v10; // r8
  char v11; // dl
  char v12; // cl
  __int64 v13; // rcx
  int v14; // esi
  int *v15; // rcx
  int v16; // ebx
  int *v17; // rcx
  int v18; // ebx
  int v19; // ebx
  unsigned __int16 v20; // ax
  unsigned __int16 v21; // ax
  __int64 v22; // rax
  struct CControlPanelLink *v23; // rcx
  int v24; // r15d
  int v25; // r12d
  int *v26; // rdx
  int v27; // ebx
  int v28; // edi
  _DWORD *Extent; // rax
  int v30; // eax
  unsigned int v31; // r15d
  __int64 v32; // rcx
  int v33; // r8d
  struct DirectUI::Element *v34; // rdx
  unsigned __int16 v35; // ax
  __int64 v36; // r14
  __int64 v37; // rsi
  __int64 *v38; // rbx
  int *v39; // rdx
  unsigned __int16 v40; // ax
  struct _DSA *v41; // rbx
  struct _DSA *v42; // rdi
  struct _DSA *v43; // rsi
  struct _DSA *v44; // r14
  struct _DSA *v45; // r15
  char v46; // al
  struct _DSA *v47; // rcx
  int v48; // eax
  INT_PTR v49; // rdi
  int v50; // r15d
  int v51; // esi
  CControlPanelTaskEnum *v52; // rcx
  INT_PTR v53; // rdx
  struct DirectUI::Element *v54; // rcx
  int *ItemPtr; // rax
  _WORD *v56; // rax
  const unsigned __int16 *v57; // rdx
  __int64 v58; // rax
  __int64 v59; // rdx
  struct CControlPanelLink *v60; // rdx
  struct DirectUI::Element *v61; // rcx
  unsigned __int16 v62; // ax
  __int64 v63; // rdx
  HDSA *v64; // rcx
  __int64 v65; // rcx
  __int64 v66; // rcx
  __int64 v67; // rcx
  __int64 v68; // rcx
  __int64 v69; // rcx
  __int64 Parent; // rax
  const wchar_t *v71; // rdx
  __int64 v72; // rcx
  __int64 v73; // r8
  unsigned __int16 v74; // ax
  __int64 v75; // rax
  int v77; // [rsp+48h] [rbp-C0h]
  int v78; // [rsp+4Ch] [rbp-BCh]
  char v79; // [rsp+50h] [rbp-B8h]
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
  __int64 v91; // [rsp+2B0h] [rbp+1A8h]
  int Element; // [rsp+2B8h] [rbp+1B0h] BYREF
  bool v93; // [rsp+2BCh] [rbp+1B4h] BYREF
  CControlPanelCategoryModuleInner *v94; // [rsp+2C0h] [rbp+1B8h] BYREF
  int v95; // [rsp+2C8h] [rbp+1C0h] BYREF
  _EVENT_DATA_DESCRIPTOR v96; // [rsp+2D0h] [rbp+1C8h] BYREF
  _OWORD v97[2]; // [rsp+2E0h] [rbp+1D8h] BYREF
  __int64 v98; // [rsp+300h] [rbp+1F8h]
  __int128 v99; // [rsp+308h] [rbp+200h]

  v94 = this;
  Ptr = 0LL;
  v95 = 0;
  DirectUI::Element::StartDefer((__int64)this, (__int64)&v95);
  if ( *((_BYTE *)this + 296) )
  {
    AcquireSRWLockShared((PSRWLOCK)(*((_QWORD *)this + 34) + 24LL));
  }
  v3 = -2147467259;
  v4 = StrToID((__int64)L"CategoryPanel");
  Descendent = DirectUI::Element::FindDescendent((__int64)this, v4);
  if ( !Descendent )
  {
    goto LABEL_185;
  }
  if ( *((_QWORD *)this + 52) )
  {
    DirectUI::Element::RemoveListener(
      *((_QWORD *)this + 52),
      ((unsigned __int64)this + 264) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
    *((_QWORD *)this + 52) = 0LL;
  }
  LOBYTE(v5) = 1;
  DirectUI::Element::DestroyAll(Descendent, v5);
  *((_BYTE *)this + 297) = *((_QWORD *)this + 45) != 0LL;
  v7 = *((unsigned int *)this + 89);
  *((_BYTE *)this + 298) = (_DWORD)v7 == 0;
  if ( (_DWORD)v7 || (v8 = (unsigned int)CControlPanelCategoryModuleInner::_LoadIconSizePref(v7) == 0, v9 = 1, !v8) )
  {
    v9 = 0;
  }
  *((_BYTE *)this + 299) = v9;
  v10 = *((_BYTE *)this + 298);
  if ( !v10 || (v11 = *((_BYTE *)this + 297)) != 0 || v9 )
  {
    v12 = 1;
    v11 = *((_BYTE *)this + 297);
  }
  else
  {
    v12 = 0;
  }
  *((_BYTE *)this + 300) = v12;
  if ( v12 )
  {
    v13 = *((_QWORD *)this + 42);
  }
  else
  {
    v13 = *((_QWORD *)this + 43);
  }
  *((_QWORD *)this + 41) = v13;
  v86 = 0LL;
  v14 = 0;
  v78 = 0;
  v99 = 0LL;
  memset(v97, 0, sizeof(v97));
  v98 = 0LL;
  if ( v11 )
  {
    if ( *((_BYTE *)this + 296) )
    {
      v15 = *(int **)(*((_QWORD *)this + 34) + 16LL);
      if ( v15 )
      {
        v16 = *v15;
LABEL_76:
        v77 = v16;
LABEL_78:
        Element = DirectUI::DUIXmlParser::CreateElement(
                    *((_QWORD *)this + 39),
                    (__int64)L"AppletPanel",
                    Descendent,
                    0LL,
                    0LL,
                    (__int64)&v86);
        v3 = Element;
        if ( Element < 0 )
        {
          goto LABEL_185;
        }
        v40 = StrToID((__int64)L"AppletContentPanel");
        v86 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)v86, v40);
        goto LABEL_80;
      }
    }
    goto LABEL_77;
  }
  if ( !*((_BYTE *)this + 352) )
  {
    if ( !v10 )
    {
      if ( *((_BYTE *)this + 296) )
      {
        v39 = *(int **)(*((_QWORD *)this + 34) + 8LL * *((int *)this + 89) + 32);
        if ( v39 )
        {
          v16 = *v39;
          goto LABEL_76;
        }
      }
LABEL_77:
      v77 = 0;
      goto LABEL_78;
    }
    Element = DirectUI::RelPixToPixel((DirectUI *)(v9 != 0 ? 250 : 240));
    v24 = DirectUI::RelPixToPixel((DirectUI *)0xA);
    v25 = DirectUI::RelPixToPixel((DirectUI *)0xD);
    if ( *((_BYTE *)this + 296) )
    {
      v26 = *(int **)(*((_QWORD *)this + 34) + 32LL);
      if ( v26 )
      {
        v27 = *v26;
      }
      else
      {
        v27 = 0;
      }
      v77 = v27;
      if ( v27 )
      {
        v28 = 0;
        Extent = (_DWORD *)DirectUI::Element::GetExtent(Descendent, (__int64)v88);
        if ( Extent )
        {
          v30 = *Extent - v25 - v24;
          Ptr = 0LL;
          if ( v30 > 0 )
          {
            v28 = v30;
          }
        }
        else
        {
          Ptr = 0LL;
        }
        if ( v88[0] )
        {
          DirectUI::Value::Release((__int64)v88[0]);
        }
        v31 = Element;
        if ( v28 )
        {
          v14 = v28 / Element;
          if ( v28 / Element >= 5 )
          {
            v14 = 5;
          }
          else if ( v14 < 1 )
          {
            v14 = 1;
          }
          v78 = v14;
        }
        else
        {
          v27 = 0;
        }
        v77 = v27;
        if ( v14 <= 0 )
        {
LABEL_61:
          v87 = 0LL;
          v3 = DirectUI::DUIXmlParser::CreateElement(
                 *((_QWORD *)this + 39),
                 (__int64)L"AllItemsPanel",
                 Descendent,
                 0LL,
                 0LL,
                 (__int64)&v87);
          if ( v3 < 0 )
          {
            goto LABEL_185;
          }
          v3 = DirectUI::Element::AddListener((__int64)v87, (__int64)this + 264);
          Element = v3;
          v34 = v87;
          if ( v3 >= 0 )
          {
            *((_QWORD *)this + 52) = v87;
          }
          CControlPanelCategoryModuleInner::_AddViewByButton(this, v34);
          v35 = StrToID((__int64)L"AllItemsContentPanel");
          v87 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)v87, v35);
          if ( v27 )
          {
            v36 = v14;
            if ( v14 > 0 )
            {
              v37 = 0LL;
              v38 = (__int64 *)v97;
              while ( v3 >= 0 )
              {
                *v38 = 0LL;
                v3 = DirectUI::DUIXmlParser::CreateElement(
                       *((_QWORD *)this + 39),
                       (__int64)L"AllItemsColumn",
                       0LL,
                       0LL,
                       0LL,
                       (__int64)v38);
                Element = v3;
                if ( v3 >= 0 )
                {
                  DirectUI::Element::SetWidth(*v38, v31);
                  v3 = DirectUI::Element::Add((__int64)v87, *v38);
                  Element = v3;
                }
                ++v37;
                ++v38;
                if ( v37 >= v36 )
                {
                  goto LABEL_71;
                }
              }
              goto LABEL_185;
            }
          }
          goto LABEL_71;
        }
        v32 = 0LL;
        v33 = v14 + v27 - 1;
        do
        {
          *((_DWORD *)&v99 + v32) = v33 / v14;
          --v33;
          ++v32;
        }
        while ( v32 < v14 );
      }
      else
      {
        Ptr = 0LL;
      }
    }
    else
    {
      Ptr = 0LL;
      v27 = 0;
      v77 = 0;
    }
    v31 = Element;
    goto LABEL_61;
  }
  if ( *((_BYTE *)this + 296) )
  {
    v17 = *(int **)(*((_QWORD *)this + 35) + 16LL);
    if ( v17 )
    {
      v18 = *v17;
    }
    else
    {
      v18 = 0;
    }
    v19 = v18 - 1;
  }
  else
  {
    v19 = 0;
  }
  v77 = v19;
  LODWORD(v99) = v19 / 2;
  v96.Ptr = 0LL;
  v3 = DirectUI::DUIXmlParser::CreateElement(
         *((_QWORD *)this + 39),
         (__int64)L"HomePagePanel",
         Descendent,
         0LL,
         0LL,
         (__int64)&v96);
  if ( v3 < 0 )
  {
    goto LABEL_185;
  }
  v20 = StrToID((__int64)L"PanelLeft");
  *(_QWORD *)&v97[0] = DirectUI::Element::FindDescendent(v96.Ptr, v20);
  v21 = StrToID((__int64)L"PanelRight");
  v22 = DirectUI::Element::FindDescendent(v96.Ptr, v21);
  *((_QWORD *)&v97[0] + 1) = v22;
  if ( !*(_QWORD *)&v97[0] || !v22 )
  {
    v3 = -2147467259;
    goto LABEL_185;
  }
  CControlPanelCategoryModuleInner::_AddViewByButton(this, (struct DirectUI::Element *)v96.Ptr);
  v3 = CControlPanelTasks::EnsureHomePageTasksLoaded(*((HDSA **)this + 36));
  Element = v3;
LABEL_71:
  if ( v3 < 0 )
  {
    goto LABEL_185;
  }
LABEL_80:
  v41 = 0LL;
  v81 = 0LL;
  v42 = 0LL;
  v82 = 0LL;
  v43 = 0LL;
  v83 = 0LL;
  v44 = 0LL;
  v84 = 0LL;
  v45 = 0LL;
  v85 = 0LL;
  v96.Ptr = 0LL;
  v46 = *((_BYTE *)this + 297);
  if ( v46 && v77 )
  {
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(&v81);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(&v82);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(&v83);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(&v84);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(&v85);
    CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create((HDSA *)&v96);
    v41 = v81;
    v42 = v82;
    v43 = v83;
    v44 = v84;
    v45 = v85;
    Ptr = (struct _DSA *)v96.Ptr;
  }
  else if ( *((_BYTE *)this + 298) && !v46 )
  {
    v47 = (struct _DSA *)*((_QWORD *)this + 54);
    if ( v47 )
    {
      DSA_DeleteAllItems(v47);
    }
    else
    {
      *((_QWORD *)this + 54) = DSA_Create(528, 80);
    }
    v23 = *(struct CControlPanelLink **)&v97[0];
    if ( *(_QWORD *)&v97[0] )
    {
      *((_QWORD *)this + 59) = DirectUI::Element::GetParent(*(__int64 *)&v97[0]);
    }
  }
  v48 = v77;
  if ( v77 > 0 )
  {
    v49 = 0LL;
    v50 = Element;
    v51 = 0;
    while ( !*((_BYTE *)this + 297) )
    {
      if ( *((_BYTE *)this + 352) )
      {
        v52 = (CControlPanelTaskEnum *)*((_QWORD *)this + 35);
        goto LABEL_94;
      }
      v88[0] = *((CControlPanelTaskEnum **)this + 34);
      ItemPtr = (int *)DSA_GetItemPtr(*((HDSA *)v88[0] + *((int *)this + 89) + 4), v51);
      if ( ItemPtr )
      {
        v53 = *ItemPtr;
        v52 = v88[0];
        goto LABEL_95;
      }
      v54 = 0LL;
LABEL_101:
      v87 = v54;
      v93 = 0;
      v79 = 0;
      Element = 0;
      v88[0] = 0LL;
      if ( *((_BYTE *)this + 297) )
      {
        if ( *((_BYTE *)this + 425) && (v56 = (_WORD *)*((_QWORD *)this + 45), *v56 == 42) && !v56[1] )
        {
          v93 = 1;
        }
        else
        {
          v57 = (const unsigned __int16 *)*((_QWORD *)this + 46);
          if ( !v57 )
          {
            v57 = (const unsigned __int16 *)*((_QWORD *)this + 45);
          }
          if ( CControlPanelAppletList::AppletMatchesQuery(v54, v57, *((struct ICondition **)this + 47), &v93) )
          {
            if ( !v93 )
            {
              v79 = 1;
            }
          }
          else
          {
            v58 = *((_QWORD *)this + 46);
            if ( !v58 )
            {
              v58 = *((_QWORD *)this + 45);
            }
            if ( (unsigned int)CControlPanelTasks::_GetAppletEnum(
                                 *((_QWORD *)this + 36),
                                 (_WORD *)v87 + 260,
                                 -1,
                                 *((struct ICondition **)this + 47),
                                 v58,
                                 &Element,
                                 (HDSA **)v88) )
            {
              goto LABEL_148;
            }
          }
        }
      }
      v80 = 0LL;
      if ( (int)CControlPanelCategoryModuleInner::_CreateSectionElement(
                  this,
                  v87,
                  (struct _DSA **)v88[0],
                  (enum TASKMATCH *)&Element,
                  &v80) < 0 )
      {
        v23 = v80;
        goto LABEL_144;
      }
      if ( !*((_BYTE *)this + 352) || *((_BYTE *)this + 297) )
      {
        if ( *((_BYTE *)this + 298) )
        {
          if ( !*((_BYTE *)this + 297) )
          {
            DirectUI::Element::Add(*((_QWORD *)v97 + v51 % v78), (__int64)v80);
            if ( *((_QWORD *)this + 54) && (int)StringCchCopyW((char *)&pitem, 260LL, (char *)v87) >= 0 )
            {
              *((_BYTE *)v80 + 352) = 1;
              v62 = StrToID((__int64)L"name");
              v91 = DirectUI::Element::FindDescendent((__int64)v80, v62);
              *(_BYTE *)(v91 + 352) = 1;
              DSA_InsertItem(*((HDSA *)this + 54), 0x7FFFFFFF, &pitem);
            }
            goto LABEL_142;
          }
LABEL_126:
          pitem = v80;
          if ( (int)StringCchCopyW((char *)v90, 260LL, (char *)v87 + 520) < 0 )
          {
            LOBYTE(v63) = 1;
            DirectUI::Element::Destroy((__int64)v80, v63);
          }
          else
          {
            if ( v93 )
            {
              v64 = &v81;
            }
            else if ( (Element & 8) != 0 )
            {
              v64 = &v82;
            }
            else if ( (Element & 4) != 0 )
            {
              v64 = &v83;
            }
            else if ( (Element & 2) != 0 )
            {
              v64 = &v84;
            }
            else if ( v79 )
            {
              v64 = &v85;
            }
            else
            {
              v64 = (HDSA *)&v96;
            }
            CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::AppendItem(v64, &pitem);
          }
          goto LABEL_142;
        }
        if ( *((_BYTE *)this + 297) )
        {
          goto LABEL_126;
        }
        v60 = v80;
        v61 = v86;
      }
      else
      {
        v60 = v80;
        if ( v51 >= (int)v99 )
        {
          v61 = (struct DirectUI::Element *)*((_QWORD *)&v97[0] + 1);
        }
        else
        {
          v61 = *(struct DirectUI::Element **)&v97[0];
        }
      }
      DirectUI::Element::Add((__int64)v61, (__int64)v60);
LABEL_142:
      v23 = 0LL;
LABEL_144:
      if ( v23 )
      {
        LOBYTE(v59) = 1;
        DirectUI::Element::Destroy((__int64)v23, v59);
      }
      if ( v88[0] )
      {
        CControlPanelTaskEnum::`scalar deleting destructor'((struct _DSA **)v88[0]);
      }
LABEL_148:
      ++v51;
      ++v49;
      if ( v51 >= v77 )
      {
        Element = v50;
        v41 = v81;
        v42 = v82;
        v43 = v83;
        v44 = v84;
        v45 = v85;
        Ptr = (struct _DSA *)v96.Ptr;
        v48 = v77;
        goto LABEL_150;
      }
    }
    v52 = (CControlPanelTaskEnum *)*((_QWORD *)this + 34);
LABEL_94:
    v53 = v49;
LABEL_95:
    v54 = (struct DirectUI::Element *)DPA_GetPtr(*((HDPA *)v52 + 2), v53);
    goto LABEL_101;
  }
LABEL_150:
  if ( *((_BYTE *)this + 297) && v48 )
  {
    if ( v41 )
    {
      DSA_Sort(v41, CControlPanelCategoryModuleInner::s_SortAppletsInSearchResultsRank, 0LL);
    }
    if ( v42 )
    {
      DSA_Sort(v42, CControlPanelCategoryModuleInner::s_SortAppletsInSearchResultsRank, 0LL);
    }
    if ( v43 )
    {
      DSA_Sort(v43, CControlPanelCategoryModuleInner::s_SortAppletsInSearchResultsRank, 0LL);
    }
    if ( v44 )
    {
      DSA_Sort(v44, CControlPanelCategoryModuleInner::s_SortAppletsInSearchResultsRank, 0LL);
    }
    if ( v45 )
    {
      DSA_Sort(v45, CControlPanelCategoryModuleInner::s_SortAppletsInSearchResultsRank, 0LL);
    }
    if ( Ptr )
    {
      DSA_Sort(Ptr, CControlPanelCategoryModuleInner::s_SortAppletsInSearchResultsRank, 0LL);
    }
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel((__int64)v23, &v81, (__int64)v86);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v65, &v82, (__int64)v86);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v66, &v83, (__int64)v86);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v67, &v84, (__int64)v86);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v68, &v85, (__int64)v86);
    CControlPanelCategoryModuleInner::_AddRankedAppletsToPanel(v69, (struct _DSA **)&v96, (__int64)v86);
    CDSA_Base<int>::Destroy(&v81);
    CDSA_Base<int>::Destroy(&v82);
    CDSA_Base<int>::Destroy(&v83);
    CDSA_Base<int>::Destroy(&v84);
    CDSA_Base<int>::Destroy(&v85);
    CDSA_Base<int>::Destroy((struct _DSA **)&v96);
  }
  if ( !*((_BYTE *)this + 296) || !*((_BYTE *)this + 297) && *((_BYTE *)this + 352) )
  {
    v3 = Element;
    goto LABEL_185;
  }
  if ( (!v86 || (unsigned __int8)DirectUI::Element::HasChildren((__int64)v86))
    && (!*(_QWORD *)&v97[0] || (unsigned __int8)DirectUI::Element::HasChildren(*(__int64 *)&v97[0])) )
  {
    v3 = Element;
LABEL_182:
    if ( *((_BYTE *)this + 297) )
    {
      CControlPanelCategoryModuleInner::_AddHelpLink(this, v86);
    }
    goto LABEL_185;
  }
  if ( !*((_BYTE *)this + 298) || *((_BYTE *)this + 297) )
  {
    Parent = (__int64)v86;
  }
  else
  {
    Parent = DirectUI::Element::GetParent(*(__int64 *)&v97[0]);
  }
  v88[0] = 0LL;
  v71 = L"NoResultsPanel";
  if ( !*((_BYTE *)this + 297) )
  {
    v71 = L"NoAppletsPanel";
  }
  v3 = DirectUI::DUIXmlParser::CreateElement(*((_QWORD *)this + 39), (__int64)v71, Parent, 0LL, 0LL, (__int64)v88);
  if ( *((_BYTE *)this + 297) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(v72, &Shell32_ControlPanel_Search_NoResults, v73, 1u, &v96);
    }
    goto LABEL_182;
  }
LABEL_185:
  if ( *((_BYTE *)this + 296) )
  {
    ReleaseSRWLockShared((PSRWLOCK)(*((_QWORD *)this + 34) + 24LL));
  }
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
    v74 = StrToID((__int64)L"AllItemsContentPanel");
    v75 = DirectUI::Element::FindDescendent((__int64)this, v74);
    if ( v75 && !(unsigned __int8)DirectUI::Element::GetKeyWithin(v75) )
    {
      CControlPanelCategoryModuleInner::_SetFocusToFirstItem(this);
    }
  }
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v94);
  return (unsigned int)v3;
}
