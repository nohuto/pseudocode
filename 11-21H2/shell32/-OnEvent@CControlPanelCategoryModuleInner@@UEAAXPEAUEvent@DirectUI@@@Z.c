/*
 * XREFs of ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18048B7F0
 * Callers:
 *     <none>
 * Callees:
 *     ILClone @ 0x18008BDB0 (ILClone.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1800DE7DC (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 *     ?DUI_CreateParserWithCallbackFromResource@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@P6APEAVValue@5@PEBGPEAX@Z5@Z @ 0x1800DE82C (-DUI_CreateParserWithCallbackFromResource@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAUHWND_.c)
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x1800FB3C8 (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?CPL_GetCategoryOfPage@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4tagCPCAT@@@Z @ 0x1800FCAB8 (-CPL_GetCategoryOfPage@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4tagCPCAT@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CPL_AddToRecentDocsByPidl@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803388FC (-CPL_AddToRecentDocsByPidl@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?CPL_GetHashedAppletId@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAK@Z @ 0x180338C60 (-CPL_GetHashedAppletId@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAK@Z.c)
 *     ??8@YA_NAEBQ6A?AVUID@@XZAEBV0@@Z @ 0x180394F04 (--8@YA_NAEBQ6A-AVUID@@XZAEBV0@@Z.c)
 *     ?ControlPanelLinkClickedSQM@@YAXKKK@Z @ 0x18039504C (-ControlPanelLinkClickedSQM@@YAXKKK@Z.c)
 *     ?CreateAppletOrTaskPidl@CTasksFolder@@SAJI_NPEBVCControlPanelItem@@PEBUCONTROLPANELTASK@@1PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803F8440 (-CreateAppletOrTaskPidl@CTasksFolder@@SAJI_NPEBVCControlPanelItem@@PEBUCONTROLPANELTASK@@1PEAPEA.c)
 *     ?AdjustAppletPidlForCategoryView@CControlPanelLink@@QEAAJXZ @ 0x18048A714 (-AdjustAppletPidlForCategoryView@CControlPanelLink@@QEAAJXZ.c)
 *     ??$CategoryPageNavigation@W4CPLINKTYPE@@AEAY0CH@GAEA_N@ControlPanelNavigationTelemetry@@SAX$$QEAW4CPLINKTYPE@@AEAY0CH@GAEA_N@Z @ 0x18048AC14 (--$CategoryPageNavigation@W4CPLINKTYPE@@AEAY0CH@GAEA_N@ControlPanelNavigationTelemetry@@SAX$$QEA.c)
 *     _lambda_64f633574a25c4d9ca2a1f9544e2a72a_::operator() @ 0x18048B0F0 (_lambda_64f633574a25c4d9ca2a1f9544e2a72a_--operator().c)
 *     ?_ExecuteApplet@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18048C340 (-_ExecuteApplet@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_Navigate@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18048C4E8 (-_Navigate@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z @ 0x18048C594 (-_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z.c)
 *     ?_SearchHelp@CControlPanelCategoryModuleInner@@AEAAXPEBG@Z @ 0x18048C79C (-_SearchHelp@CControlPanelCategoryModuleInner@@AEAAXPEBG@Z.c)
 *     ?_SetFocusToFirstItem@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x18048C884 (-_SetFocusToFirstItem@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?_ShouldAppletOpenInNewWindow@CControlPanelCategoryModuleInner@@AEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18048C908 (-_ShouldAppletOpenInNewWindow@CControlPanelCategoryModuleInner@@AEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@.c)
 *     ?_ShowAppletContextMenu@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUtagPOINT@@@Z @ 0x18048CA24 (-_ShowAppletContextMenu@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUtag.c)
 *     ?ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@@Z @ 0x1804BF8A4 (-ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z @ 0x180593694 (-DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z.c)
 *     ?DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z @ 0x180593784 (-DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z.c)
 */

void __fastcall CControlPanelCategoryModuleInner::OnEvent(
        CControlPanelCategoryModuleInner *this,
        struct DirectUI::Event *a2)
{
  unsigned int v2; // r15d
  unsigned __int16 ID; // bx
  __int16 v6; // ax
  struct DirectUI::Element *v7; // rcx
  bool IsRTL; // al
  LONG v9; // ecx
  __int64 v10; // r8
  bool v11; // zf
  DirectUI::Element *v12; // rdx
  __int128 v13; // xmm2
  CControlPanelCategoryModuleInner *v14; // rcx
  LPITEMIDLIST v15; // rax
  UINT v16; // eax
  int v17; // eax
  UINT DoubleClickTime; // eax
  unsigned int v19; // r8d
  LONG v20; // eax
  const struct tagSIZE *Extent; // rax
  DirectUI::Element *v22; // rbx
  __int64 v23; // r9
  DirectUI::DUIXmlParser **v24; // rbx
  enum DEVICE_SCALE_FACTOR v25; // r8d
  DirectUI::DUIXmlParser **v26; // rbx
  struct tagPOINT v27; // [rsp+40h] [rbp-C0h] BYREF
  BYTE pbData[16]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v29; // [rsp+60h] [rbp-A0h]
  __int128 v30; // [rsp+70h] [rbp-90h]
  unsigned __int16 *v31[2]; // [rsp+80h] [rbp-80h]
  bool v32[16]; // [rsp+90h] [rbp-70h]
  __int128 v33; // [rsp+A0h] [rbp-60h]
  BYTE pbHash[4]; // [rsp+B0h] [rbp-50h] BYREF
  LPVOID pv; // [rsp+B8h] [rbp-48h] BYREF
  CControlPanelCategoryModuleInner *v36; // [rsp+C0h] [rbp-40h]
  OLECHAR sz[40]; // [rsp+D0h] [rbp-30h] BYREF

  v2 = 2;
  if ( *((_DWORD *)a2 + 5) == 2 )
  {
    v27 = (struct tagPOINT)DirectUI::Button::Click;
    if ( operator==((__int64 (__fastcall **)(char *))&v27, (_QWORD *)a2 + 1) )
    {
      if ( DirectUI::Element::GetAccRole(*(DirectUI::Element **)a2) == 16 )
      {
        if ( !DirectUI::Element::GetKeyWithin(this) )
          CControlPanelCategoryModuleInner::_SetFocusToFirstItem(this);
        goto LABEL_60;
      }
      ID = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
      v6 = StrToID(L"ActionButton");
      v7 = *(struct DirectUI::Element **)a2;
      if ( ID == v6 )
      {
        if ( (int)DUI_GetElementScreenBounds(v7, (LPPOINT)&pv) >= 0 )
        {
          IsRTL = DirectUI::Element::IsRTL(this);
          v9 = (int)pv;
          v27.y = HIDWORD(v36);
          if ( IsRTL )
            v9 = (int)v36;
          v27.x = v9;
          CControlPanelCategoryModuleInner::_OnClickedViewByButton(this, &v27);
        }
        goto LABEL_60;
      }
      if ( !v7 )
        goto LABEL_74;
      if ( (struct DirectUI::IClassInfo *)(*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v7 + 280LL))(v7) != CControlPanelLink::Class )
        goto LABEL_74;
      v11 = *((_DWORD *)a2 + 8) == 1;
      v12 = *(DirectUI::Element **)a2;
      v27 = *(struct tagPOINT *)a2;
      if ( !v11 || *((_BYTE *)this + 400) )
        goto LABEL_74;
      *((_BYTE *)a2 + 16) = 1;
      *(_DWORD *)pbHash = 0;
      if ( *((_DWORD *)v12 + 54) == 1 )
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x400) != 0 )
        {
          McGenEventWrite_EtwEventWriteTransfer(
            (unsigned int)(*((_DWORD *)v12 + 54) - 1),
            &PerfTrack_ControlPanel_CategoryNavigation_Start,
            v10,
            1u,
            (PEVENT_DATA_DESCRIPTOR)&pv);
          v12 = (DirectUI::Element *)v27;
        }
        CControlPanelCategoryModuleInner::_Navigate(this, *((const struct _ITEMIDLIST_ABSOLUTE **)v12 + 28));
        v2 = 1;
        if ( (int)CPL_GetCategoryOfPage(*(LPCITEMIDLIST *)(*(_QWORD *)&v27 + 224LL), (enum tagCPCAT *)&pv) >= 0 )
        {
          v17 = *(_DWORD *)pbHash;
          if ( (_DWORD)pv != -1 )
            v17 = (int)pv;
          *(_DWORD *)pbHash = v17;
        }
        DoubleClickTime = GetDoubleClickTime();
        if ( SetTimer(*((HWND *)this + 49), 0x100uLL, DoubleClickTime, 0LL) )
          *((_BYTE *)this + 400) = 1;
      }
      else if ( *((_DWORD *)v12 + 54) == 2 )
      {
        CControlPanelLink::AdjustAppletPidlForCategoryView(v12);
        v36 = this;
        pv = &v27;
        lambda_64f633574a25c4d9ca2a1f9544e2a72a_::operator()((__int64 *)&pv);
        if ( CControlPanelCategoryModuleInner::_ShouldAppletOpenInNewWindow(
               v14,
               *(const struct _ITEMIDLIST_ABSOLUTE **)(*(_QWORD *)&v27 + 224LL)) )
        {
          CControlPanelCategoryModuleInner::_ExecuteApplet(
            this,
            *(const struct _ITEMIDLIST_ABSOLUTE **)(*(_QWORD *)&v27 + 224LL));
        }
        else
        {
          v15 = ILClone(*(LPCITEMIDLIST *)(*(_QWORD *)&v27 + 224LL));
          *((_QWORD *)this + 51) = v15;
          if ( v15 && (v16 = GetDoubleClickTime(), SetTimer(*((HWND *)this + 49), 0x101uLL, v16, 0LL)) )
          {
            *((_BYTE *)this + 400) = 1;
          }
          else
          {
            CControlPanelCategoryModuleInner::_ExecuteApplet(
              this,
              *(const struct _ITEMIDLIST_ABSOLUTE **)(*(_QWORD *)&v27 + 224LL));
            CoTaskMemFree(*((LPVOID *)this + 51));
            *((_QWORD *)this + 51) = 0LL;
          }
        }
        CPL_AddToRecentDocsByPidl(*(const struct _ITEMIDLIST_ABSOLUTE **)(*(_QWORD *)&v27 + 232LL));
        v2 = 0;
        CPL_GetHashedAppletId(*(LPCITEMIDLIST *)(*(_QWORD *)&v27 + 224LL), pbHash);
      }
      else
      {
        if ( *((_DWORD *)v12 + 54) != 3 )
        {
          if ( *((_DWORD *)v12 + 54) == 4 )
            CControlPanelCategoryModuleInner::_SearchHelp(
              (CControlPanelCategoryModuleInner *)(unsigned int)(*((_DWORD *)v12 + 54) - 3),
              *((const unsigned __int16 **)v12 + 42));
          else
            *((_BYTE *)a2 + 16) = 0;
          goto LABEL_74;
        }
        *(_OWORD *)pbData = *((_OWORD *)v12 + 15);
        v29 = *((_OWORD *)v12 + 16);
        v30 = *((_OWORD *)v12 + 17);
        v13 = *((_OWORD *)v12 + 18);
        *(_OWORD *)v31 = v13;
        *(_OWORD *)v32 = *((_OWORD *)v12 + 19);
        v33 = *((_OWORD *)v12 + 20);
        if ( !(_QWORD)v13 || !*(_WORD *)v13 )
          goto LABEL_74;
        pv = 0LL;
        CTasksFolder::CreateAppletOrTaskPidl(
          0,
          0,
          0LL,
          (const struct CONTROLPANELTASK *)pbData,
          0LL,
          (struct _ITEMID_CHILD **)&pv);
        CControlPanelTasks::ExecuteTask(*((IUnknown **)this + 27), v31[0], v32[0], (const struct _ITEMID_CHILD *)pv);
        CoTaskMemFree(pv);
        HashData(pbData, 0x10u, pbHash, 4u);
        if ( StringFromGUID2((const GUID *const)pbData, sz, 39) > 0 )
        {
          LODWORD(pv) = *(_DWORD *)(*(_QWORD *)&v27 + 216LL);
          ControlPanelNavigationTelemetry::CategoryPageNavigation<enum CPLINKTYPE,unsigned short (&)[39],bool &>(
            &pv,
            (__int64)sz,
            (_BYTE *)this + 297);
        }
      }
      if ( *((_BYTE *)this + 297) )
      {
        v19 = 103;
      }
      else if ( *((_BYTE *)this + 352) )
      {
        v19 = 101;
      }
      else
      {
        v19 = 100;
        if ( !*((_BYTE *)this + 298) )
          v19 = *((_DWORD *)this + 89);
      }
      ControlPanelLinkClickedSQM(v2, *(unsigned int *)pbHash, v19);
    }
    else
    {
      v27 = (struct tagPOINT)DirectUI::Button::Context;
      if ( operator==((__int64 (__fastcall **)(char *))&v27, (_QWORD *)a2 + 1) )
      {
        v20 = *((_DWORD *)a2 + 10);
        v27.x = *((_DWORD *)a2 + 9);
        v27.y = v20;
        if ( v27.x <= 0 )
        {
          v27.y = 5;
          v27.x = 5;
          if ( !*((_BYTE *)this + 298) || DirectUI::Element::GetAccRole(*(DirectUI::Element **)a2) != 16 )
          {
            Extent = DirectUI::Element::GetExtent(*(DirectUI::Element **)a2, (struct DirectUI::Value **)&pv);
            if ( Extent )
              v27.y = Extent->cy / 2;
            if ( pv )
              DirectUI::Value::Release((DirectUI::Value *)pv);
          }
        }
        if ( *(_QWORD *)a2 )
        {
          if ( (int)DUI_GetMouseEventAbsolutePos(*(struct DirectUI::Element **)a2, &v27, &v27) >= 0
            && (struct DirectUI::IClassInfo *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)a2 + 280LL))(*(_QWORD *)a2) == CControlPanelLink::Class )
          {
            v22 = *(DirectUI::Element **)a2;
            if ( *(_DWORD *)(*(_QWORD *)a2 + 216LL) == 2 )
            {
              CControlPanelLink::AdjustAppletPidlForCategoryView(*(CControlPanelLink **)a2);
              CControlPanelCategoryModuleInner::_ShowAppletContextMenu(
                this,
                *((const struct _ITEMIDLIST_ABSOLUTE **)v22 + 28),
                &v27);
LABEL_60:
              *((_BYTE *)a2 + 16) = 1;
            }
          }
        }
      }
    }
  }
  else if ( *((_DWORD *)a2 + 5) == 4
         && (v27 = (struct tagPOINT)DirectUI::HWNDElement::ThemeChange,
             operator==((__int64 (__fastcall **)(char *))&v27, (_QWORD *)a2 + 1)) )
  {
    v24 = (DirectUI::DUIXmlParser **)((char *)this + 312);
    if ( *((_QWORD *)this + 39) )
    {
      DirectUI::DUIXmlParser::Destroy(*v24);
      *v24 = 0LL;
    }
    if ( (int)DUI_CreateParserFromResource(
                g_hinst,
                24,
                (enum DEVICE_SCALE_FACTOR)1,
                v23,
                0LL,
                (struct DirectUI::DUIXmlParser **)this + 39) >= 0 )
    {
      DirectUI::DUIXmlParser::UpdateSheets(*v24, this);
      *((_BYTE *)a2 + 16) = 1;
    }
    v26 = (DirectUI::DUIXmlParser **)((char *)this + 320);
    if ( *((_QWORD *)this + 40) )
    {
      DirectUI::DUIXmlParser::Destroy(*v26);
      *v26 = 0LL;
    }
    if ( (int)DUI_CreateParserWithCallbackFromResource(
                g_hinst,
                0x3Cu,
                v25,
                0LL,
                (struct DirectUI::DUIXmlParser **)this + 40,
                (struct DirectUI::Value *(*)(const unsigned __int16 *, void *))CControlPanelCategoryModuleInner::s_GetSheetCallback,
                *((void **)this + 27)) >= 0 )
      DirectUI::DUIXmlParser::UpdateSheets(*v26, this);
  }
  else if ( !*((_DWORD *)a2 + 5) && AddElementsUID == *((_QWORD *)a2 + 1) )
  {
    CControlPanelCategoryModuleInner::_AddElements(this);
  }
LABEL_74:
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::Element::OnEvent(this, a2);
}
