/*
 * XREFs of ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCControlPanelTaskEnum@@PEAW4TASKMATCH@@PEAPEAVCControlPanelLink@@@Z @ 0x1800FB8C0
 * Callers:
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x1800FB3C8 (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1800723B4 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D6F3C (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?_CreateEnum@CControlPanelTasks@@AEAAJPEAV?$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z @ 0x1800FA974 (-_CreateEnum@CControlPanelTasks@@AEAAJPEAV-$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4T.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1800FBD38 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?DUI_SetElementSharedIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@@Z @ 0x1800FBDA0 (-DUI_SetElementSharedIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@@Z.c)
 *     ??_GCControlPanelTaskEnum@@QEAAPEAXI@Z @ 0x1800FBE1C (--_GCControlPanelTaskEnum@@QEAAPEAXI@Z.c)
 *     ?_AddTasks@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelTaskEnum@@PEAVElement@DirectUI@@@Z @ 0x1800FBE7C (-_AddTasks@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelTaskEnum@@PEAVElement@DirectU.c)
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x1800FC454 (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     ?_StartIconWorkerThread@CControlPanelCategoryModuleInner@@AEAAJPEAVElement@DirectUI@@PEAVCControlPanelItem@@_N@Z @ 0x18048CB70 (-_StartIconWorkerThread@CControlPanelCategoryModuleInner@@AEAAJPEAVElement@DirectUI@@PEAVCContro.c)
 *     ?_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z @ 0x1804BFC6C (-_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEA.c)
 */

__int64 __fastcall CControlPanelCategoryModuleInner::_CreateSectionElement(
        CControlPanelCategoryModuleInner *this,
        struct CControlPanelItem *a2,
        struct CControlPanelTaskEnum *a3,
        enum TASKMATCH *a4,
        struct _ITEMIDLIST_RELATIVE ***a5)
{
  const unsigned __int16 *v6; // rdx
  bool v7; // zf
  int started; // ebx
  unsigned __int16 v11; // ax
  struct DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v13; // r15
  HICON v14; // rdx
  HICON v15; // r13
  unsigned __int16 v16; // ax
  struct DirectUI::Element *v17; // r14
  _BYTE *v18; // r13
  unsigned __int16 *v19; // rdx
  unsigned __int16 *v20; // rdx
  unsigned __int16 v21; // ax
  DirectUI::Element *v22; // rax
  HDSA *v23; // rdx
  struct DirectUI::Element *v24; // r14
  CControlPanelTaskEnum *v25; // r15
  CControlPanelTasks *v26; // r15
  unsigned int v27; // eax
  int AppletEnum; // eax
  const unsigned __int16 *v30; // rdx
  unsigned __int16 v31; // ax
  DirectUI::Element *v32; // r14
  int v33; // edx
  _BYTE *v34; // rbx
  struct _ITEMIDLIST_RELATIVE **v35; // rcx
  int v36; // ecx
  int v37; // ecx
  __int64 v38; // rcx
  int v39; // eax
  HRESULT v40; // eax
  __int64 v41; // rax
  struct _ITEMIDLIST_RELATIVE **v42; // [rsp+48h] [rbp-B8h] BYREF
  CControlPanelTaskEnum *v43; // [rsp+50h] [rbp-B0h] BYREF
  struct DirectUI::Layout *v44; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v45; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v46[4]; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 v47[37]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v48[11]; // [rsp+BAh] [rbp-46h] BYREF
  unsigned __int16 v49[776]; // [rsp+D0h] [rbp-30h] BYREF

  v6 = L"CategoryOrAppletSection";
  v44 = a4;
  v7 = *((_BYTE *)this + 300) == 0;
  v42 = 0LL;
  if ( v7 )
    v6 = L"AppletSectionSmall";
  started = DirectUI::DUIXmlParser::CreateElement(
              *((DirectUI::DUIXmlParser **)this + 39),
              v6,
              0LL,
              0LL,
              &v45,
              (struct DirectUI::Element **)&v42);
  if ( started >= 0 )
  {
    DirectUI::Element::EndDefer((DirectUI::Element *)v42, v45);
    if ( !IsAppThemed() )
    {
      v30 = L"section-hc";
      if ( !*((_BYTE *)this + 300) )
        v30 = L"sectionsmall-hc";
      DirectUI::Element::SetClass((DirectUI::Element *)v42, v30);
    }
    if ( *((_BYTE *)this + 298) && !*((_BYTE *)this + 297) && *((_BYTE *)this + 300) )
      DirectUI::Element::SetMargin((DirectUI::Element *)v42, 0, 0, 0, 0);
    v11 = StrToID(L"img");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)v42, v11);
    v13 = Descendent;
    if ( !Descendent )
      goto LABEL_87;
    if ( *((_BYTE *)this + 300) )
      v14 = (HICON)*((_QWORD *)a2 + 258);
    else
      v14 = (HICON)*((_QWORD *)a2 + 259);
    v15 = v14;
    if ( !v14 && (v14 = (HICON)*((_QWORD *)this + 41)) == 0LL
      || (started = DUI_SetElementSharedIcon(Descendent, v14), started >= 0) )
    {
      if ( !*((_BYTE *)this + 297) )
      {
        if ( *((_BYTE *)this + 298) )
        {
          if ( *((_BYTE *)this + 300) )
          {
            v31 = StrToID(L"iconPane");
            v32 = DirectUI::Element::FindDescendent((DirectUI::Element *)v42, v31);
            if ( v32 )
            {
              started = DirectUI::FlowLayout::Create(0, 2u, 0, 2u, &v43);
              if ( started >= 0 )
                started = DirectUI::Element::SetLayout(v32, v43);
            }
          }
        }
      }
    }
    if ( !v15 )
      started = CControlPanelCategoryModuleInner::_StartIconWorkerThread(this, v13, a2, *((_BYTE *)this + 300));
    if ( started < 0 )
      goto LABEL_49;
    v16 = StrToID(L"name");
    v17 = DirectUI::Element::FindDescendent((DirectUI::Element *)v42, v16);
    if ( !v17 )
    {
LABEL_87:
      started = -2147467259;
      goto LABEL_49;
    }
    if ( !*((_BYTE *)this + 352) || (v18 = (char *)this + 297, *((_BYTE *)this + 297)) )
    {
      v34 = (char *)this + 297;
      if ( IsAppThemed() )
      {
        *((_DWORD *)v42 + 54) = 2;
        v35 = v42;
        v33 = *((_DWORD *)this + 89);
        *((_BYTE *)v42 + 345) = *v34;
        *((_DWORD *)v35 + 87) = v33;
      }
      *((_DWORD *)v17 + 54) = 2;
      v18 = (char *)this + 297;
      v36 = *((_DWORD *)this + 89);
      *((_BYTE *)v17 + 345) = *v34;
      *((_DWORD *)v17 + 87) = v36;
      *((_DWORD *)v13 + 54) = 2;
      v37 = *((_DWORD *)this + 89);
      *((_BYTE *)v13 + 345) = *v34;
      *((_DWORD *)v13 + 87) = v37;
      if ( *((_BYTE *)this + 298) && !*v34 )
      {
        if ( *((_BYTE *)this + 300) )
        {
          DirectUI::Element::SetClass(v17, L"largename");
          v38 = 50LL;
        }
        else
        {
          v38 = 25LL;
        }
        v39 = DirectUI::RelPixToPixel((DirectUI *)v38, v33);
        DirectUI::Element::SetHeight((DirectUI::Element *)v42, v39);
      }
    }
    else
    {
      if ( IsAppThemed() )
        *((_DWORD *)v42 + 54) = 1;
      *((_DWORD *)v17 + 54) = 1;
      *((_DWORD *)v13 + 54) = 1;
    }
    started = SHILClone(*((const struct _ITEMIDLIST_RELATIVE **)a2 + 260), v42 + 28);
    if ( started >= 0 )
    {
      started = SHILClone(*((const struct _ITEMIDLIST_RELATIVE **)a2 + 260), (struct _ITEMIDLIST_RELATIVE **)v17 + 28);
      if ( started >= 0 )
      {
        started = SHILClone(*((const struct _ITEMIDLIST_RELATIVE **)a2 + 260), (struct _ITEMIDLIST_RELATIVE **)v13 + 28);
        if ( started >= 0 )
        {
          DirectUI::Element::SetAccRole(v13, 43);
          started = DirectUI::Element::SetAccName(v17, (const unsigned __int16 *)a2);
          if ( started >= 0 )
          {
            *(_QWORD *)v46 = 0x2E002E002ELL;
            if ( (int)StringCchLengthW((const unsigned __int16 *)a2, 0x7FFFFFFFuLL, (unsigned __int64 *)&v43) < 0
              || (int)v43 <= 40
              || (memset_0(v47, 0, 0x52uLL), StringCchCopyNW(v47, 0x29uLL, (const unsigned __int16 *)a2, 0x25uLL) < 0)
              || (v40 = StringCchCopyNW(v48, 4uLL, v46, 3uLL), v19 = v47, v40 < 0) )
            {
              v19 = (unsigned __int16 *)a2;
            }
            DirectUI::Element::SetContentString(v17, v19);
            if ( *((_WORD *)a2 + 520) )
            {
              started = StringCchPrintfW(v49, 774LL, L"%s\n%s", a2, (char *)a2 + 1040);
              if ( started < 0 )
              {
LABEL_33:
                v21 = StrToID(L"tasks");
                v22 = DirectUI::Element::FindDescendent((DirectUI::Element *)v42, v21);
                v24 = v22;
                if ( !v22 && *((_BYTE *)this + 300) )
                  goto LABEL_49;
                v43 = 0LL;
                v25 = 0LL;
                if ( a3 )
                  goto LABEL_42;
                if ( *v18 )
                {
                  v41 = *((_QWORD *)this + 46);
                  if ( !v41 )
                    v41 = *((_QWORD *)this + 45);
                  AppletEnum = CControlPanelTasks::_GetAppletEnum(
                                 *((_QWORD *)this + 36),
                                 (char *)a2 + 520,
                                 0xFFFFFFFFLL,
                                 *((_QWORD *)this + 47),
                                 v41,
                                 v44,
                                 &v43);
                }
                else if ( *((_BYTE *)this + 352) )
                {
                  v26 = (CControlPanelTasks *)*((_QWORD *)this + 36);
                  started = 1;
                  v27 = _o__wtoi((char *)a2 + 520);
                  if ( v27 > 0xB || (v23 = (HDSA *)((char *)v26 + 8 * (int)v27 + 8), !*v23) )
                  {
LABEL_41:
                    a3 = v43;
                    v25 = v43;
                    if ( started )
                    {
LABEL_46:
                      if ( v25 && a3 )
                        CControlPanelTaskEnum::`scalar deleting destructor'(a3, (unsigned int)v23);
                      goto LABEL_49;
                    }
LABEL_42:
                    if ( !*((_BYTE *)this + 352) && !*v18
                      || (started = DirectUI::VerticalFlowLayout::Create(0, 0, 0, 0, &v44), started >= 0)
                      && (started = DirectUI::Element::SetLayout(v24, v44), started >= 0) )
                    {
                      started = CControlPanelCategoryModuleInner::_AddTasks(this, a3, v24);
                    }
                    goto LABEL_46;
                  }
                  AppletEnum = CControlPanelTasks::_CreateEnum(v26, v23, 0LL, 0LL, 0LL, (HDSA **)&v43);
                }
                else
                {
                  if ( *((_BYTE *)this + 298) )
                  {
                    if ( v22 )
                      DirectUI::Element::SetLayoutPos(v22, -3);
                    a3 = v43;
                    started = 1;
                    v25 = v43;
                    goto LABEL_46;
                  }
                  AppletEnum = CControlPanelTasks::_GetAppletEnum(
                                 *((_QWORD *)this + 36),
                                 (char *)a2 + 520,
                                 *((unsigned int *)this + 89),
                                 0LL,
                                 0LL,
                                 0LL,
                                 &v43);
                }
                started = AppletEnum;
                goto LABEL_41;
              }
              DirectUI::Element::SetAccDesc(v17, v49);
              v20 = v49;
            }
            else
            {
              DirectUI::Element::SetAccDesc(v17, (const unsigned __int16 *)a2);
              v20 = (unsigned __int16 *)a2;
            }
            DirectUI::Element::SetAccDesc(v13, v20);
            goto LABEL_33;
          }
        }
      }
    }
  }
LABEL_49:
  *a5 = v42;
  return (unsigned int)started;
}
