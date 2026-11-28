/*
 * XREFs of ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCControlPanelTaskEnum@@PEAW4TASKMATCH@@PEAPEAVCControlPanelLink@@@Z @ 0x18051CDD8
 * Callers:
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x18051B7C8 (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180088BCC (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180098FB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D1C70 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1801CA238 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x1804161B0 (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     ?_AddTasks@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelTaskEnum@@PEAVElement@DirectUI@@@Z @ 0x18051C884 (-_AddTasks@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelTaskEnum@@PEAVElement@DirectU.c)
 *     ?_StartIconWorkerThread@CControlPanelCategoryModuleInner@@AEAAJPEAVElement@DirectUI@@PEAVCControlPanelItem@@_N@Z @ 0x18051E110 (-_StartIconWorkerThread@CControlPanelCategoryModuleInner@@AEAAJPEAVElement@DirectUI@@PEAVCContro.c)
 *     ??_GCControlPanelTaskEnum@@QEAAPEAXI@Z @ 0x180541B18 (--_GCControlPanelTaskEnum@@QEAAPEAXI@Z.c)
 *     ?_CreateEnum@CControlPanelTasks@@AEAAJPEAV?$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z @ 0x180542748 (-_CreateEnum@CControlPanelTasks@@AEAAJPEAV-$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4T.c)
 *     ?_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z @ 0x180542AF0 (-_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEA.c)
 *     ?DUI_SetElementSharedIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@@Z @ 0x1806425FC (-DUI_SetElementSharedIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@@Z.c)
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
  int started; // edi
  const unsigned __int16 *v11; // rdx
  unsigned __int16 v12; // ax
  struct DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v14; // r15
  HICON v15; // rdx
  HICON v16; // r13
  unsigned __int16 v17; // ax
  DirectUI::Element *v18; // r14
  unsigned __int16 v19; // ax
  struct DirectUI::Element *v20; // r14
  struct _ITEMIDLIST_RELATIVE **v21; // rcx
  int v22; // edx
  int v23; // ecx
  int v24; // ecx
  __int64 v25; // rcx
  int v26; // eax
  HRESULT v27; // eax
  unsigned __int16 *v28; // rdx
  unsigned __int16 *v29; // rdx
  unsigned __int16 v30; // ax
  DirectUI::Element *v31; // rax
  _QWORD *v32; // rdx
  struct DirectUI::Element *v33; // r15
  struct CControlPanelTaskEnum *v34; // r14
  __int64 v35; // rax
  int AppletEnum; // eax
  __int64 v37; // r12
  unsigned int v38; // eax
  struct _ITEMIDLIST_RELATIVE **v40; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v41; // [rsp+50h] [rbp-B0h] BYREF
  struct DirectUI::Layout *v42; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v43; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v44[4]; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 v45[37]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v46[11]; // [rsp+BAh] [rbp-46h] BYREF
  unsigned __int16 v47[776]; // [rsp+D0h] [rbp-30h] BYREF

  v6 = L"CategoryOrAppletSection";
  v42 = a4;
  v7 = *((_BYTE *)this + 300) == 0;
  v40 = 0LL;
  if ( v7 )
    v6 = L"AppletSectionSmall";
  started = DirectUI::DUIXmlParser::CreateElement(
              *((DirectUI::DUIXmlParser **)this + 39),
              v6,
              0LL,
              0LL,
              &v43,
              (struct DirectUI::Element **)&v40);
  if ( started >= 0 )
  {
    DirectUI::Element::EndDefer((DirectUI::Element *)v40, v43);
    if ( !IsAppThemed() )
    {
      v11 = L"section-hc";
      if ( !*((_BYTE *)this + 300) )
        v11 = L"sectionsmall-hc";
      DirectUI::Element::SetClass((DirectUI::Element *)v40, v11);
    }
    if ( *((_BYTE *)this + 298) && !*((_BYTE *)this + 297) && *((_BYTE *)this + 300) )
      DirectUI::Element::SetMargin((DirectUI::Element *)v40, 0, 0, 0, 0);
    v12 = StrToID(L"img");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)v40, v12);
    v14 = Descendent;
    if ( !Descendent )
      goto LABEL_82;
    if ( *((_BYTE *)this + 300) )
      v15 = (HICON)*((_QWORD *)a2 + 258);
    else
      v15 = (HICON)*((_QWORD *)a2 + 259);
    v16 = v15;
    if ( !v15 && (v15 = (HICON)*((_QWORD *)this + 41)) == 0LL
      || (started = DUI_SetElementSharedIcon(Descendent, v15), started >= 0) )
    {
      if ( !*((_BYTE *)this + 297) )
      {
        if ( *((_BYTE *)this + 298) )
        {
          if ( *((_BYTE *)this + 300) )
          {
            v17 = StrToID(L"iconPane");
            v18 = DirectUI::Element::FindDescendent((DirectUI::Element *)v40, v17);
            if ( v18 )
            {
              started = DirectUI::FlowLayout::Create(0, 2u, 0, 2u, (struct DirectUI::Layout **)&v41);
              if ( started >= 0 )
                started = DirectUI::Element::SetLayout(v18, (struct DirectUI::Layout *)v41);
            }
          }
        }
      }
    }
    if ( !v16 )
      started = CControlPanelCategoryModuleInner::_StartIconWorkerThread(this, v14, a2, *((_BYTE *)this + 300));
    if ( started < 0 )
      goto LABEL_83;
    v19 = StrToID(L"name");
    v20 = DirectUI::Element::FindDescendent((DirectUI::Element *)v40, v19);
    if ( !v20 )
    {
LABEL_82:
      started = -2147467259;
      goto LABEL_83;
    }
    if ( !*((_BYTE *)this + 352) || *((_BYTE *)this + 297) )
    {
      if ( IsAppThemed() )
      {
        *((_DWORD *)v40 + 54) = 2;
        v21 = v40;
        v22 = *((_DWORD *)this + 89);
        *((_BYTE *)v40 + 345) = *((_BYTE *)this + 297);
        *((_DWORD *)v21 + 87) = v22;
      }
      *((_DWORD *)v20 + 54) = 2;
      v23 = *((_DWORD *)this + 89);
      *((_BYTE *)v20 + 345) = *((_BYTE *)this + 297);
      *((_DWORD *)v20 + 87) = v23;
      *((_DWORD *)v14 + 54) = 2;
      v24 = *((_DWORD *)this + 89);
      *((_BYTE *)v14 + 345) = *((_BYTE *)this + 297);
      *((_DWORD *)v14 + 87) = v24;
      if ( *((_BYTE *)this + 298) && !*((_BYTE *)this + 297) )
      {
        if ( *((_BYTE *)this + 300) )
        {
          DirectUI::Element::SetClass(v20, L"largename");
          v25 = 50LL;
        }
        else
        {
          v25 = 25LL;
        }
        v26 = DirectUI::RelPixToPixel((DirectUI *)v25);
        DirectUI::Element::SetHeight((DirectUI::Element *)v40, v26);
      }
    }
    else
    {
      if ( IsAppThemed() )
        *((_DWORD *)v40 + 54) = 1;
      *((_DWORD *)v20 + 54) = 1;
      *((_DWORD *)v14 + 54) = 1;
    }
    started = SHILClone(*((const struct _ITEMIDLIST_RELATIVE **)a2 + 260), v40 + 28);
    if ( started >= 0 )
    {
      started = SHILClone(*((const struct _ITEMIDLIST_RELATIVE **)a2 + 260), (struct _ITEMIDLIST_RELATIVE **)v20 + 28);
      if ( started >= 0 )
      {
        started = SHILClone(*((const struct _ITEMIDLIST_RELATIVE **)a2 + 260), (struct _ITEMIDLIST_RELATIVE **)v14 + 28);
        if ( started >= 0 )
        {
          DirectUI::Element::SetAccRole(v14, 43);
          started = DirectUI::Element::SetAccName(v20, (const unsigned __int16 *)a2);
          if ( started >= 0 )
          {
            *(_QWORD *)v44 = 0x2E002E002ELL;
            if ( (int)StringCchLengthW((const unsigned __int16 *)a2, 0x7FFFFFFFuLL, &v41) < 0
              || (int)v41 <= 40
              || (memset_0(v45, 0, 0x52uLL), StringCchCopyNW(v45, 0x29uLL, (const unsigned __int16 *)a2, 0x25uLL) < 0)
              || (v27 = StringCchCopyNW(v46, 4uLL, v44, 3uLL), v28 = v45, v27 < 0) )
            {
              v28 = (unsigned __int16 *)a2;
            }
            DirectUI::Element::SetContentString(v20, v28);
            if ( *((_WORD *)a2 + 520) )
            {
              started = StringCchPrintfW(v47, 774LL, L"%s\n%s", a2, (char *)a2 + 1040);
              if ( started < 0 )
              {
LABEL_56:
                v30 = StrToID(L"tasks");
                v31 = DirectUI::Element::FindDescendent((DirectUI::Element *)v40, v30);
                v33 = v31;
                if ( !v31 && *((_BYTE *)this + 300) )
                  goto LABEL_83;
                v41 = 0LL;
                v34 = 0LL;
                if ( a3 )
                  goto LABEL_74;
                if ( *((_BYTE *)this + 297) )
                {
                  v35 = *((_QWORD *)this + 46);
                  if ( !v35 )
                    v35 = *((_QWORD *)this + 45);
                  AppletEnum = CControlPanelTasks::_GetAppletEnum(
                                 *((_QWORD *)this + 36),
                                 (char *)a2 + 520,
                                 0xFFFFFFFFLL,
                                 *((_QWORD *)this + 47),
                                 v35,
                                 v42,
                                 &v41);
                }
                else if ( *((_BYTE *)this + 352) )
                {
                  v37 = *((_QWORD *)this + 36);
                  started = 1;
                  v38 = _o__wtoi((char *)a2 + 520);
                  if ( v38 > 0xB || (v32 = (_QWORD *)(v37 + 8 * ((int)v38 + 1LL)), !*v32) )
                  {
LABEL_73:
                    a3 = v34;
                    if ( started )
                    {
LABEL_79:
                      if ( v34 && a3 )
                        CControlPanelTaskEnum::`scalar deleting destructor'(a3, (unsigned int)v32);
                      goto LABEL_83;
                    }
LABEL_74:
                    if ( !*((_BYTE *)this + 352) && !*((_BYTE *)this + 297)
                      || (started = DirectUI::VerticalFlowLayout::Create(0, 0, 0, 0, &v42), started >= 0)
                      && (started = DirectUI::Element::SetLayout(v33, v42), started >= 0) )
                    {
                      started = CControlPanelCategoryModuleInner::_AddTasks(this, (HDSA *)a3, v33);
                    }
                    goto LABEL_79;
                  }
                  AppletEnum = CControlPanelTasks::_CreateEnum(v37, (_DWORD)v32, 0, 0, 0LL, (__int64)&v41);
                }
                else
                {
                  if ( *((_BYTE *)this + 298) )
                  {
                    if ( v31 )
                      DirectUI::Element::SetLayoutPos(v31, -3);
                    started = 1;
                    a3 = 0LL;
                    goto LABEL_79;
                  }
                  AppletEnum = CControlPanelTasks::_GetAppletEnum(
                                 *((_QWORD *)this + 36),
                                 (char *)a2 + 520,
                                 *((unsigned int *)this + 89),
                                 0LL,
                                 0LL,
                                 0LL,
                                 &v41);
                }
                v34 = (struct CControlPanelTaskEnum *)v41;
                started = AppletEnum;
                goto LABEL_73;
              }
              DirectUI::Element::SetAccDesc(v20, v47);
              v29 = v47;
            }
            else
            {
              DirectUI::Element::SetAccDesc(v20, (const unsigned __int16 *)a2);
              v29 = (unsigned __int16 *)a2;
            }
            DirectUI::Element::SetAccDesc(v14, v29);
            goto LABEL_56;
          }
        }
      }
    }
  }
LABEL_83:
  *a5 = v40;
  return (unsigned int)started;
}
