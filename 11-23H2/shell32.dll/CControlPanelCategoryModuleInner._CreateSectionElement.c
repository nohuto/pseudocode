/*
 * XREFs of ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCControlPanelTaskEnum@@PEAW4TASKMATCH@@PEAPEAVCControlPanelLink@@@Z
 * Callers:
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ
 * Callees:
 *     ??_GCControlPanelTaskEnum@@QEAAPEAXI@Z
 *     ?_AddTasks@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelTaskEnum@@PEAVElement@DirectUI@@@Z
 *     ?_CreateEnum@CControlPanelTasks@@AEAAJPEAV?$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z
 *     ?_GetAppletEnum@CControlPanelTasks@@AEAAJPEBGW4tagCPCAT@@PEAUICondition@@0PEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z
 *     ?_StartIconWorkerThread@CControlPanelCategoryModuleInner@@AEAAJPEAVElement@DirectUI@@PEAVCControlPanelItem@@_N@Z
 *     ?DUI_SetElementSharedIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@@Z
 *     ?RelPixToPixel@DirectUI@@YAHH@Z
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall CControlPanelCategoryModuleInner::_CreateSectionElement(
        CControlPanelCategoryModuleInner *this,
        struct CControlPanelItem *a2,
        struct _DSA **a3,
        enum TASKMATCH *a4,
        struct CControlPanelLink **a5)
{
  const wchar_t *v6; // rdx
  bool v7; // zf
  int Element; // edi
  const wchar_t *v11; // rdx
  unsigned __int16 v12; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // r15
  __int64 v17; // rdx
  __int64 v18; // r13
  unsigned __int16 v19; // ax
  __int64 v20; // r14
  unsigned __int16 v21; // ax
  __int64 v22; // r14
  __int64 v23; // rcx
  int v24; // edx
  int v25; // ecx
  int v26; // ecx
  __int64 v27; // rcx
  unsigned int v28; // eax
  HRESULT v29; // eax
  unsigned __int16 *v30; // rdx
  unsigned __int16 *v31; // rdx
  unsigned __int16 v32; // ax
  __int64 v33; // rax
  struct DirectUI::Element *v34; // r15
  struct CControlPanelTaskEnum *v35; // r14
  __int64 v36; // rax
  int AppletEnum; // eax
  __int64 v38; // r12
  unsigned int v39; // eax
  HDSA *v40; // rdx
  __int64 v42; // [rsp+20h] [rbp-E0h]
  __int64 v43; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v44; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD *v45; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v46; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v47[4]; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 v48[37]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v49[11]; // [rsp+BAh] [rbp-46h] BYREF
  unsigned __int16 v50[776]; // [rsp+D0h] [rbp-30h] BYREF

  v6 = L"CategoryOrAppletSection";
  v45 = a4;
  v7 = *((_BYTE *)this + 300) == 0;
  v43 = 0LL;
  if ( v7 )
  {
    v6 = L"AppletSectionSmall";
  }
  Element = DirectUI::DUIXmlParser::CreateElement(
              *((_QWORD *)this + 39),
              (__int64)v6,
              0LL,
              0LL,
              (__int64)&v46,
              (__int64)&v43);
  if ( Element >= 0 )
  {
    DirectUI::Element::EndDefer(v43, v46);
    if ( !IsAppThemed() )
    {
      v11 = L"section-hc";
      if ( !*((_BYTE *)this + 300) )
      {
        v11 = L"sectionsmall-hc";
      }
      DirectUI::Element::SetClass(v43, (__int64)v11);
    }
    if ( *((_BYTE *)this + 298) && !*((_BYTE *)this + 297) && *((_BYTE *)this + 300) )
    {
      LODWORD(v42) = 0;
      DirectUI::Element::SetMargin(v43, 0LL, 0LL, 0LL, v42);
    }
    v12 = StrToID((__int64)L"img");
    Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent(v43, v12);
    v16 = (__int64)Descendent;
    if ( !Descendent )
    {
      goto LABEL_82;
    }
    if ( *((_BYTE *)this + 300) )
    {
      v17 = *((_QWORD *)a2 + 258);
    }
    else
    {
      v17 = *((_QWORD *)a2 + 259);
    }
    v18 = v17;
    if ( !v17 && (v17 = *((_QWORD *)this + 41)) == 0
      || (Element = DUI_SetElementSharedIcon(Descendent, v17, v14, v15), Element >= 0) )
    {
      if ( !*((_BYTE *)this + 297) )
      {
        if ( *((_BYTE *)this + 298) )
        {
          if ( *((_BYTE *)this + 300) )
          {
            v19 = StrToID((__int64)L"iconPane");
            v20 = DirectUI::Element::FindDescendent(v43, v19);
            if ( v20 )
            {
              Element = DirectUI::FlowLayout::Create(0LL, 2LL, 0LL, 2LL, (__int64)&v44);
              if ( Element >= 0 )
              {
                Element = DirectUI::Element::SetLayout(v20, v44);
              }
            }
          }
        }
      }
    }
    if ( !v18 )
    {
      Element = CControlPanelCategoryModuleInner::_StartIconWorkerThread(
                  (struct IUnknown **)this,
                  (struct DirectUI::Element *)v16,
                  a2,
                  *((_BYTE *)this + 300));
    }
    if ( Element < 0 )
    {
      goto LABEL_83;
    }
    v21 = StrToID((__int64)L"name");
    v22 = DirectUI::Element::FindDescendent(v43, v21);
    if ( !v22 )
    {
LABEL_82:
      Element = -2147467259;
      goto LABEL_83;
    }
    if ( !*((_BYTE *)this + 352) || *((_BYTE *)this + 297) )
    {
      if ( IsAppThemed() )
      {
        *(_DWORD *)(v43 + 216) = 2;
        v23 = v43;
        v24 = *((_DWORD *)this + 89);
        *(_BYTE *)(v43 + 345) = *((_BYTE *)this + 297);
        *(_DWORD *)(v23 + 348) = v24;
      }
      *(_DWORD *)(v22 + 216) = 2;
      v25 = *((_DWORD *)this + 89);
      *(_BYTE *)(v22 + 345) = *((_BYTE *)this + 297);
      *(_DWORD *)(v22 + 348) = v25;
      *(_DWORD *)(v16 + 216) = 2;
      v26 = *((_DWORD *)this + 89);
      *(_BYTE *)(v16 + 345) = *((_BYTE *)this + 297);
      *(_DWORD *)(v16 + 348) = v26;
      if ( *((_BYTE *)this + 298) && !*((_BYTE *)this + 297) )
      {
        if ( *((_BYTE *)this + 300) )
        {
          DirectUI::Element::SetClass(v22, (__int64)L"largename");
          v27 = 50LL;
        }
        else
        {
          v27 = 25LL;
        }
        v28 = DirectUI::RelPixToPixel((DirectUI *)v27);
        DirectUI::Element::SetHeight(v43, v28);
      }
    }
    else
    {
      if ( IsAppThemed() )
      {
        *(_DWORD *)(v43 + 216) = 1;
      }
      *(_DWORD *)(v22 + 216) = 1;
      *(_DWORD *)(v16 + 216) = 1;
    }
    Element = SHILClone(*((const struct _ITEMIDLIST_RELATIVE **)a2 + 260), (struct _ITEMIDLIST_RELATIVE **)(v43 + 224));
    if ( Element >= 0 )
    {
      Element = SHILClone(
                  *((const struct _ITEMIDLIST_RELATIVE **)a2 + 260),
                  (struct _ITEMIDLIST_RELATIVE **)(v22 + 224));
      if ( Element >= 0 )
      {
        Element = SHILClone(
                    *((const struct _ITEMIDLIST_RELATIVE **)a2 + 260),
                    (struct _ITEMIDLIST_RELATIVE **)(v16 + 224));
        if ( Element >= 0 )
        {
          DirectUI::Element::SetAccRole(v16, 43LL);
          Element = DirectUI::Element::SetAccName(v22, (__int64)a2);
          if ( Element >= 0 )
          {
            *(_QWORD *)v47 = 0x2E002E002ELL;
            if ( (int)StringCchLengthW((const unsigned __int16 *)a2, 0x7FFFFFFFuLL, &v44) < 0
              || (int)v44 <= 40
              || (memset_0(v48, 0, 0x52uLL), StringCchCopyNW(v48, 0x29uLL, (const unsigned __int16 *)a2, 0x25uLL) < 0)
              || (v29 = StringCchCopyNW(v49, 4uLL, v47, 3uLL), v30 = v48, v29 < 0) )
            {
              v30 = (unsigned __int16 *)a2;
            }
            DirectUI::Element::SetContentString(v22, (__int64)v30);
            if ( *((_WORD *)a2 + 520) )
            {
              Element = StringCchPrintfW(v50, 774LL, L"%s\n%s", a2, (char *)a2 + 1040);
              if ( Element < 0 )
              {
LABEL_56:
                v32 = StrToID((__int64)L"tasks");
                v33 = DirectUI::Element::FindDescendent(v43, v32);
                v34 = (struct DirectUI::Element *)v33;
                if ( !v33 && *((_BYTE *)this + 300) )
                {
                  goto LABEL_83;
                }
                v44 = 0LL;
                v35 = 0LL;
                if ( a3 )
                {
                  goto LABEL_74;
                }
                if ( *((_BYTE *)this + 297) )
                {
                  v36 = *((_QWORD *)this + 46);
                  if ( !v36 )
                  {
                    v36 = *((_QWORD *)this + 45);
                  }
                  AppletEnum = CControlPanelTasks::_GetAppletEnum(
                                 *((_QWORD *)this + 36),
                                 (_WORD *)a2 + 260,
                                 -1,
                                 *((struct ICondition **)this + 47),
                                 v36,
                                 v45,
                                 (HDSA **)&v44);
                }
                else if ( *((_BYTE *)this + 352) )
                {
                  v38 = *((_QWORD *)this + 36);
                  Element = 1;
                  v39 = _o__wtoi((__int64)a2 + 520);
                  if ( v39 > 0xB || (v40 = (HDSA *)(v38 + 8 * ((int)v39 + 1LL)), !*v40) )
                  {
LABEL_73:
                    a3 = (struct _DSA **)v35;
                    if ( Element )
                    {
LABEL_79:
                      if ( v35 && a3 )
                      {
                        CControlPanelTaskEnum::`scalar deleting destructor'(a3);
                      }
                      goto LABEL_83;
                    }
LABEL_74:
                    if ( !*((_BYTE *)this + 352) && !*((_BYTE *)this + 297)
                      || (Element = DirectUI::VerticalFlowLayout::Create(0LL, 0LL, 0LL, 0LL, (__int64)&v45), Element >= 0)
                      && (Element = DirectUI::Element::SetLayout((__int64)v34, (__int64)v45), Element >= 0) )
                    {
                      Element = CControlPanelCategoryModuleInner::_AddTasks(this, a3, v34);
                    }
                    goto LABEL_79;
                  }
                  AppletEnum = CControlPanelTasks::_CreateEnum(v38, v40, 0LL, 0LL, 0LL, (HDSA **)&v44);
                }
                else
                {
                  if ( *((_BYTE *)this + 298) )
                  {
                    if ( v33 )
                    {
                      DirectUI::Element::SetLayoutPos(v33, 4294967293LL);
                    }
                    Element = 1;
                    a3 = 0LL;
                    goto LABEL_79;
                  }
                  AppletEnum = CControlPanelTasks::_GetAppletEnum(
                                 *((_QWORD *)this + 36),
                                 (_WORD *)a2 + 260,
                                 *((_DWORD *)this + 89),
                                 0LL,
                                 0LL,
                                 0LL,
                                 (HDSA **)&v44);
                }
                v35 = (struct CControlPanelTaskEnum *)v44;
                Element = AppletEnum;
                goto LABEL_73;
              }
              DirectUI::Element::SetAccDesc(v22, (__int64)v50);
              v31 = v50;
            }
            else
            {
              DirectUI::Element::SetAccDesc(v22, (__int64)a2);
              v31 = (unsigned __int16 *)a2;
            }
            DirectUI::Element::SetAccDesc(v16, (__int64)v31);
            goto LABEL_56;
          }
        }
      }
    }
  }
LABEL_83:
  *a5 = (struct CControlPanelLink *)v43;
  return (unsigned int)Element;
}
