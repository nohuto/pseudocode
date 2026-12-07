/*
 * XREFs of ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CategoryPageNavigation@W4CPLINKTYPE@@AEAY0CH@GAEA_N@ControlPanelNavigationTelemetry@@SAX$$QEAW4CPLINKTYPE@@AEAY0CH@GAEA_N@Z
 *     ??8@YA_NAEBQ6A?AVUID@@XZAEBV0@@Z
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ
 *     ?_ExecuteApplet@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_Navigate@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z
 *     ?_SearchHelp@CControlPanelCategoryModuleInner@@AEAAXPEBG@Z
 *     ?_SetFocusToFirstItem@CControlPanelCategoryModuleInner@@AEAAJXZ
 *     ?_ShouldAppletOpenInNewWindow@CControlPanelCategoryModuleInner@@AEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_ShowAppletContextMenu@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUtagPOINT@@@Z
 *     ?AdjustAppletPidlForCategoryView@CControlPanelLink@@QEAAJXZ
 *     ?ControlPanelLinkClickedSQM@@YAXKKK@Z
 *     ?CPL_AddToRecentDocsByPidl@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?CPL_GetCategoryOfPage@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4tagCPCAT@@@Z
 *     ?CPL_GetHashedAppletId@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAK@Z
 *     ?CreateAppletOrTaskPidl@CTasksFolder@@SAJI_NPEBVCControlPanelItem@@PEBUCONTROLPANELTASK@@1PEAPEAU_ITEMID_CHILD@@@Z
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z
 *     ?DUI_CreateParserWithCallbackFromResource@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@P6APEAVValue@5@PEBGPEAX@Z5@Z
 *     ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z
 *     ?DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z
 *     ?ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@2@Z
 *     ?LaunchRedirectedControlPanelEntryPoint@@YAJPEBGW4CPLENTRYPOINT@@@Z
 *     ?TryLookupRedirection@CControlPanelTasks@@SAPEBGAEBU_GUID@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_4715020ae342f29745aa8c0f78df6bab_::operator()
 *     ILClone
 *     McGenEventWrite_EtwEventWriteTransfer
 */

void __fastcall CControlPanelCategoryModuleInner::OnEvent(
        CControlPanelCategoryModuleInner *this,
        struct DirectUI::Event *a2)
{
  int v2; // r15d
  _QWORD *v3; // rbx
  __int16 ID; // bx
  __int16 v7; // ax
  struct DirectUI::Element *v8; // rcx
  char IsRTL; // al
  LONG x; // ecx
  __int64 v11; // r8
  bool v12; // zf
  __int64 v13; // rdx
  int v14; // ecx
  __int64 v15; // rcx
  int v16; // ecx
  CControlPanelCategoryModuleInner *v17; // rcx
  __int128 v18; // xmm2
  __int64 v19; // rdx
  __int64 v20; // r8
  int *v21; // r9
  const unsigned __int16 *v22; // rax
  CControlPanelCategoryModuleInner *v23; // rcx
  __int64 v24; // r8
  int *v25; // r9
  LPITEMIDLIST v26; // rax
  __int64 v27; // r8
  int *v28; // r9
  UINT DoubleClickTime; // eax
  int v30; // eax
  UINT v31; // eax
  unsigned int v32; // r8d
  LONG v33; // eax
  __int64 Extent; // rax
  __int64 v35; // rbx
  __int64 v36; // r9
  __int64 *v37; // rbx
  enum DEVICE_SCALE_FACTOR v38; // r8d
  __int64 *v39; // rbx
  _DWORD v40[4]; // [rsp+40h] [rbp-C0h] BYREF
  GUID rguid; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v42; // [rsp+60h] [rbp-A0h]
  __int128 v43; // [rsp+70h] [rbp-90h]
  unsigned __int16 *v44[2]; // [rsp+80h] [rbp-80h]
  bool v45[16]; // [rsp+90h] [rbp-70h]
  __int128 v46; // [rsp+A0h] [rbp-60h]
  BYTE pbHash[4]; // [rsp+B0h] [rbp-50h] BYREF
  struct tagPOINT Points; // [rsp+B8h] [rbp-48h] BYREF
  LONG v49; // [rsp+C0h] [rbp-40h]
  int v50; // [rsp+C4h] [rbp-3Ch]
  _EVENT_DATA_DESCRIPTOR pv; // [rsp+C8h] [rbp-38h] BYREF
  OLECHAR sz[40]; // [rsp+E0h] [rbp-20h] BYREF

  v2 = 2;
  v3 = (_QWORD *)((char *)a2 + 8);
  if ( *((_DWORD *)a2 + 5) == 2 )
  {
    pv.Ptr = (ULONGLONG)DirectUI::Button::Click;
    if ( operator==((__int64 (__fastcall **)(char *))&pv, (_QWORD *)a2 + 1) )
    {
      if ( (unsigned int)DirectUI::Element::GetAccRole(*(_QWORD *)a2) == 16 )
      {
        if ( !(unsigned __int8)DirectUI::Element::GetKeyWithin((__int64)this) )
        {
          CControlPanelCategoryModuleInner::_SetFocusToFirstItem(this);
        }
        goto LABEL_63;
      }
      ID = DirectUI::Element::GetID(*(_QWORD *)a2);
      v7 = StrToID((__int64)L"ActionButton");
      v8 = *(struct DirectUI::Element **)a2;
      if ( ID == v7 )
      {
        if ( (int)DUI_GetElementScreenBounds(v8, &Points) >= 0 )
        {
          IsRTL = DirectUI::Element::IsRTL((__int64)this);
          x = Points.x;
          HIDWORD(pv.Ptr) = v50;
          if ( IsRTL )
          {
            x = v49;
          }
          LODWORD(pv.Ptr) = x;
          CControlPanelCategoryModuleInner::_OnClickedViewByButton(this, (struct tagPOINT *)&pv);
        }
        goto LABEL_63;
      }
      if ( !v8 )
      {
        goto LABEL_77;
      }
      if ( (struct DirectUI::IClassInfo *)(*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v8 + 280LL))(v8) != CControlPanelLink::Class )
      {
        goto LABEL_77;
      }
      v12 = *((_DWORD *)a2 + 8) == 1;
      v13 = *(_QWORD *)a2;
      Points = *(struct tagPOINT *)a2;
      if ( !v12 || *((_BYTE *)this + 400) )
      {
        goto LABEL_77;
      }
      *((_BYTE *)a2 + 16) = 1;
      *(_DWORD *)pbHash = 0;
      v14 = *(_DWORD *)(v13 + 216);
      if ( !v14 )
      {
LABEL_49:
        *((_BYTE *)a2 + 16) = 0;
        goto LABEL_77;
      }
      v15 = (unsigned int)(v14 - 1);
      if ( (_DWORD)v15 )
      {
        v16 = v15 - 1;
        if ( v16 )
        {
          v17 = (CControlPanelCategoryModuleInner *)(unsigned int)(v16 - 1);
          if ( (_DWORD)v17 )
          {
            if ( (_DWORD)v17 == 1 )
            {
              CControlPanelCategoryModuleInner::_SearchHelp(v17, *(const unsigned __int16 **)(v13 + 336));
              goto LABEL_77;
            }
            goto LABEL_49;
          }
          rguid = *(GUID *)(v13 + 240);
          v42 = *(_OWORD *)(v13 + 256);
          v43 = *(_OWORD *)(v13 + 272);
          v18 = *(_OWORD *)(v13 + 288);
          *(_OWORD *)v44 = v18;
          *(_OWORD *)v45 = *(_OWORD *)(v13 + 304);
          v46 = *(_OWORD *)(v13 + 320);
          if ( !(_QWORD)v18 || !*(_WORD *)v18 )
          {
            goto LABEL_77;
          }
          pv.Ptr = 0LL;
          CTasksFolder::CreateAppletOrTaskPidl(
            0,
            0,
            0LL,
            (const struct CONTROLPANELTASK *)&rguid,
            0LL,
            (struct _ITEMID_CHILD **)&pv);
          StringFromGUID2(&rguid, sz, 39);
          v40[0] = *(_DWORD *)(*(_QWORD *)&Points + 216LL);
          ControlPanelNavigationTelemetry::CategoryPageNavigation<enum CPLINKTYPE,unsigned short (&)[39],bool &>(
            v40,
            (__int64)sz,
            (_BYTE *)this + 297);
          v22 = CControlPanelTasks::TryLookupRedirection(&rguid, v19, v20, v21);
          if ( v22 )
          {
            LaunchRedirectedControlPanelEntryPoint(v22);
          }
          else
          {
            CControlPanelTasks::ExecuteTask(*((IUnknown **)this + 27), v44[0], v45[0], (const ITEMIDLIST *)pv.Ptr, 0);
          }
          CoTaskMemFree((LPVOID)pv.Ptr);
          HashData((BYTE *)&rguid, 0x10u, pbHash, 4u);
        }
        else
        {
          CControlPanelLink::AdjustAppletPidlForCategoryView((CControlPanelLink *)v13);
          *(_QWORD *)&pv.Size = this;
          pv.Ptr = (ULONGLONG)&Points;
          lambda_4715020ae342f29745aa8c0f78df6bab_::operator()((__int64 *)&pv);
          if ( CControlPanelCategoryModuleInner::_ShouldAppletOpenInNewWindow(
                 v23,
                 *(const ITEMIDLIST **)(*(_QWORD *)&Points + 224LL)) )
          {
            CControlPanelCategoryModuleInner::_ExecuteApplet(
              (IUnknown **)this,
              *(ITEMIDLIST **)(*(_QWORD *)&Points + 224LL),
              v24,
              v25);
          }
          else
          {
            v26 = ILClone(*(LPCITEMIDLIST *)(*(_QWORD *)&Points + 224LL));
            *((_QWORD *)this + 51) = v26;
            if ( v26
              && (DoubleClickTime = GetDoubleClickTime(), SetTimer(*((HWND *)this + 49), 0x101uLL, DoubleClickTime, 0LL)) )
            {
              *((_BYTE *)this + 400) = 1;
            }
            else
            {
              CControlPanelCategoryModuleInner::_ExecuteApplet(
                (IUnknown **)this,
                *(ITEMIDLIST **)(*(_QWORD *)&Points + 224LL),
                v27,
                v28);
              CoTaskMemFree(*((LPVOID *)this + 51));
              *((_QWORD *)this + 51) = 0LL;
            }
          }
          CPL_AddToRecentDocsByPidl(*(const struct _ITEMIDLIST_ABSOLUTE **)(*(_QWORD *)&Points + 232LL));
          v2 = 0;
          CPL_GetHashedAppletId(*(LPCITEMIDLIST *)(*(_QWORD *)&Points + 224LL), pbHash);
        }
      }
      else
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x400) != 0 )
        {
          McGenEventWrite_EtwEventWriteTransfer(v15, &PerfTrack_ControlPanel_CategoryNavigation_Start, v11, 1u, &pv);
          v13 = (__int64)Points;
        }
        CControlPanelCategoryModuleInner::_Navigate(
          (IUnknown **)this,
          *(const struct _ITEMIDLIST_ABSOLUTE **)(v13 + 224));
        v2 = 1;
        if ( (int)CPL_GetCategoryOfPage(*(LPCITEMIDLIST *)(*(_QWORD *)&Points + 224LL), (enum tagCPCAT *)v40) >= 0 )
        {
          v30 = *(_DWORD *)pbHash;
          if ( v40[0] != -1 )
          {
            v30 = v40[0];
          }
          *(_DWORD *)pbHash = v30;
        }
        v31 = GetDoubleClickTime();
        if ( SetTimer(*((HWND *)this + 49), 0x100uLL, v31, 0LL) )
        {
          *((_BYTE *)this + 400) = 1;
        }
      }
      if ( *((_BYTE *)this + 297) )
      {
        v32 = 103;
      }
      else if ( *((_BYTE *)this + 352) )
      {
        v32 = 101;
      }
      else
      {
        v32 = 100;
        if ( !*((_BYTE *)this + 298) )
        {
          v32 = *((_DWORD *)this + 89);
        }
      }
      ControlPanelLinkClickedSQM(v2, *(unsigned int *)pbHash, v32);
    }
    else
    {
      pv.Ptr = DirectUI::Button::Context;
      if ( operator==((__int64 (__fastcall **)(char *))&pv, v3) )
      {
        v33 = *((_DWORD *)a2 + 10);
        Points.x = *((_DWORD *)a2 + 9);
        Points.y = v33;
        if ( Points.x <= 0 )
        {
          Points.y = 5;
          Points.x = 5;
          if ( !*((_BYTE *)this + 298) || (unsigned int)DirectUI::Element::GetAccRole(*(_QWORD *)a2) != 16 )
          {
            Extent = DirectUI::Element::GetExtent(*(_QWORD *)a2, (__int64)&pv);
            if ( Extent )
            {
              Points.y = *(_DWORD *)(Extent + 4) / 2;
            }
            if ( pv.Ptr )
            {
              DirectUI::Value::Release(pv.Ptr);
            }
          }
        }
        if ( *(_QWORD *)a2 )
        {
          if ( (int)DUI_GetMouseEventAbsolutePos(*(struct DirectUI::Element **)a2, &Points, &Points) >= 0
            && (struct DirectUI::IClassInfo *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)a2 + 280LL))(*(_QWORD *)a2) == CControlPanelLink::Class )
          {
            v35 = *(_QWORD *)a2;
            if ( *(_DWORD *)(*(_QWORD *)a2 + 216LL) == 2 )
            {
              CControlPanelLink::AdjustAppletPidlForCategoryView(*(CControlPanelLink **)a2);
              CControlPanelCategoryModuleInner::_ShowAppletContextMenu(
                (IUnknown **)this,
                *(const ITEMIDLIST **)(v35 + 224),
                &Points);
LABEL_63:
              *((_BYTE *)a2 + 16) = 1;
            }
          }
        }
      }
    }
  }
  else if ( *((_DWORD *)a2 + 5) == 4
         && (pv.Ptr = (ULONGLONG)DirectUI::HWNDElement::ThemeChange,
             operator==((__int64 (__fastcall **)(char *))&pv, (_QWORD *)a2 + 1)) )
  {
    v37 = (__int64 *)((char *)this + 312);
    if ( *((_QWORD *)this + 39) )
    {
      DirectUI::DUIXmlParser::Destroy(*v37);
      *v37 = 0LL;
    }
    if ( (int)DUI_CreateParserFromResource(
                (__int64)g_hinst,
                24,
                (enum DEVICE_SCALE_FACTOR)1,
                v36,
                0LL,
                (struct DirectUI::DUIXmlParser **)this + 39) >= 0 )
    {
      DirectUI::DUIXmlParser::UpdateSheets(*v37, (__int64)this);
      *((_BYTE *)a2 + 16) = 1;
    }
    v39 = (__int64 *)((char *)this + 320);
    if ( *((_QWORD *)this + 40) )
    {
      DirectUI::DUIXmlParser::Destroy(*v39);
      *v39 = 0LL;
    }
    if ( (int)DUI_CreateParserWithCallbackFromResource(
                (__int64)g_hinst,
                0x3Cu,
                v38,
                0LL,
                (struct DirectUI::DUIXmlParser **)this + 40,
                (struct DirectUI::Value *(*)(const unsigned __int16 *, void *))CControlPanelCategoryModuleInner::s_GetSheetCallback,
                *((void **)this + 27)) >= 0 )
    {
      DirectUI::DUIXmlParser::UpdateSheets(*v39, (__int64)this);
    }
  }
  else if ( !*((_DWORD *)a2 + 5) && AddElementsUID == *v3 )
  {
    CControlPanelCategoryModuleInner::_AddElements(this);
  }
LABEL_77:
  if ( !*((_BYTE *)a2 + 16) )
  {
    DirectUI::Element::OnEvent((__int64)this, (__int64)a2);
  }
}
