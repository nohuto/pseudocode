/*
 * XREFs of ?_InitializeLocationElements@IndividualConflictsDialogHWNDElement@@AEAAJXZ
 * Callers:
 *     ?_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z
 * Callees:
 *     ??$element_cast@VShellItemLink@@@@YAPEAVShellItemLink@@PEAVElement@DirectUI@@@Z
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ
 *     ?SetTarget@ShellItemLink@@QEAAJPEAUIShellItem@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 *     ResourceStringCoAllocFormatMessage
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall IndividualConflictsDialogHWNDElement::_InitializeLocationElements(
        IndividualConflictsDialogHWNDElement *this)
{
  __int64 v2; // rdi
  __int64 (__fastcall *v3)(__int64, __int64, __int64 *); // rbx
  __int64 *v4; // r14
  int StringW; // edi
  __int64 v6; // rdi
  __int64 (__fastcall *v7)(__int64, __int64, char *); // rbx
  __int64 v8; // rsi
  __int64 v9; // rbx
  struct IShellItem *v10; // r13
  int v11; // ebx
  struct DirectUI::DUIXmlParser *v12; // rax
  struct IUnknown **v13; // r14
  __int64 v14; // rdx
  LPVOID v15; // rcx
  __int64 v16; // rsi
  __int64 v17; // rbx
  struct IShellItem *v18; // r12
  int v19; // ebx
  struct DirectUI::DUIXmlParser *v20; // rax
  struct IUnknown **v21; // r14
  __int64 v22; // rdx
  LPVOID v23; // rcx
  __int64 v24; // rbx
  unsigned __int16 v25; // ax
  struct DirectUI::DUIXmlParser *ParserForThread; // rax
  struct DirectUI::DUIXmlParser *v28; // rax
  bool v29; // [rsp+38h] [rbp-D0h]
  LPVOID pv; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v32; // [rsp+50h] [rbp-B8h] BYREF
  LPVOID v33; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v34; // [rsp+60h] [rbp-A8h] BYREF
  _DWORD v35[4]; // [rsp+68h] [rbp-A0h] BYREF
  WCHAR Buffer[264]; // [rsp+78h] [rbp-90h] BYREF

  v2 = *((_QWORD *)this + 55);
  v3 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v2 + 40LL);
  v4 = (__int64 *)((char *)this + 488);
  CoTaskMemFree(*((LPVOID *)this + 61));
  StringW = v3(v2, 2148007937LL, v4);
  if ( StringW < 0 )
  {
    return (unsigned int)StringW;
  }
  v6 = *((_QWORD *)this + 56);
  v7 = *(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v6 + 40LL);
  CoTaskMemFree(*((LPVOID *)this + 62));
  StringW = v7(v6, 2148007937LL, (char *)this + 496);
  if ( StringW < 0 )
  {
    return (unsigned int)StringW;
  }
  memset_0(Buffer, 0, 0x208uLL);
  StringW = LoadStringW(g_hinst, 0x81A0u, Buffer, 260);
  if ( StringW < 0 )
  {
    return (unsigned int)StringW;
  }
  v29 = StrCmpW(Buffer, L"%1%2") == 0;
  v8 = *((_QWORD *)this + 38);
  v9 = *v4;
  v10 = (struct IShellItem *)*((_QWORD *)this + 55);
  v34 = v8;
  v35[0] = 0;
  DirectUI::Element::StartDefer(v8, (__int64)v35);
  DirectUI::Element::SetID(v8, (__int64)L"eltGlobalSourceLabel");
  pv = 0LL;
  CoTaskMemFree(0LL);
  if ( (int)ResourceStringCoAllocFormatMessage(g_hinst, 0x81A8u, (char **)&pv, v9) >= 0 )
  {
    DirectUI::Element::SetAccName(v8, (__int64)pv);
    DirectUI::Element::SetID(v8, (__int64)L"eltGlobalSourceCheckbox");
  }
  StringW = 0;
  v11 = 0;
  while ( StringW >= 0 )
  {
    if ( v29 )
    {
      if ( !v11 )
      {
        goto LABEL_33;
      }
    }
    else if ( v11 == 1 )
    {
LABEL_33:
      ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_resmgrIndividualConflictsDialogDUI);
      StringW = DirectUI::DUIXmlParser::CreateElement(
                  (__int64)ParserForThread,
                  (__int64)L"idSourcePathLabel",
                  0LL,
                  0LL,
                  0LL,
                  (__int64)&v33);
      if ( StringW < 0 )
      {
        goto LABEL_15;
      }
      DirectUI::Element::SetID((__int64)v33, (__int64)L"eltSourceLabel");
      if ( (int)DirectUI::Element::Add(v8, (__int64)v33) >= 0 )
      {
        goto LABEL_15;
      }
      v15 = v33;
      goto LABEL_14;
    }
    v12 = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_resmgrIndividualConflictsDialogDUI);
    StringW = DirectUI::DUIXmlParser::CreateElement((__int64)v12, (__int64)L"idPathLink", 0LL, 0LL, 0LL, (__int64)&v32);
    if ( StringW < 0 )
    {
      goto LABEL_15;
    }
    DirectUI::Element::SetID(v32, (__int64)L"eltSourceLink");
    v13 = (struct IUnknown **)element_cast<ShellItemLink>(v32);
    if ( (int)ShellItemLink::SetTarget(v13, v10) < 0 || (int)DirectUI::Element::Add(v8, (__int64)v13) >= 0 )
    {
      goto LABEL_15;
    }
    v15 = v13;
LABEL_14:
    LOBYTE(v14) = 1;
    DirectUI::Element::Destroy((__int64)v15, v14);
LABEL_15:
    if ( ++v11 >= 2 )
    {
      break;
    }
  }
  CoTaskMemFree(pv);
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v34);
  if ( StringW < 0 )
  {
    return (unsigned int)StringW;
  }
  v16 = *((_QWORD *)this + 39);
  v17 = *((_QWORD *)this + 62);
  v18 = (struct IShellItem *)*((_QWORD *)this + 56);
  v34 = v16;
  v35[0] = 0;
  DirectUI::Element::StartDefer(v16, (__int64)v35);
  DirectUI::Element::SetID(v16, (__int64)L"eltGlobalDestinationLabel");
  v33 = 0LL;
  CoTaskMemFree(0LL);
  if ( (int)ResourceStringCoAllocFormatMessage(g_hinst, 0x81A8u, (char **)&v33, v17) >= 0 )
  {
    DirectUI::Element::SetAccName(v16, (__int64)v33);
    DirectUI::Element::SetID(v16, (__int64)L"eltGlobalDestinationCheckbox");
  }
  StringW = 0;
  v19 = 0;
  while ( 2 )
  {
    if ( StringW >= 0 )
    {
      if ( v29 )
      {
        if ( v19 )
        {
LABEL_23:
          v20 = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_resmgrIndividualConflictsDialogDUI);
          StringW = DirectUI::DUIXmlParser::CreateElement(
                      (__int64)v20,
                      (__int64)L"idPathLink",
                      0LL,
                      0LL,
                      0LL,
                      (__int64)&v32);
          if ( StringW >= 0 )
          {
            DirectUI::Element::SetID(v32, (__int64)L"eltDestinationLink");
            v21 = (struct IUnknown **)element_cast<ShellItemLink>(v32);
            if ( (int)ShellItemLink::SetTarget(v21, v18) >= 0 && (int)DirectUI::Element::Add(v16, (__int64)v21) < 0 )
            {
              v23 = v21;
              goto LABEL_27;
            }
          }
          goto LABEL_28;
        }
      }
      else if ( v19 != 1 )
      {
        goto LABEL_23;
      }
      v28 = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_resmgrIndividualConflictsDialogDUI);
      StringW = DirectUI::DUIXmlParser::CreateElement(
                  (__int64)v28,
                  (__int64)L"idDestinationPathLabel",
                  0LL,
                  0LL,
                  0LL,
                  (__int64)&pv);
      if ( StringW >= 0 )
      {
        DirectUI::Element::SetID((__int64)pv, (__int64)L"eltDestinationLabel");
        if ( (int)DirectUI::Element::Add(v16, (__int64)pv) < 0 )
        {
          v23 = pv;
LABEL_27:
          LOBYTE(v22) = 1;
          DirectUI::Element::Destroy((__int64)v23, v22);
        }
      }
LABEL_28:
      if ( ++v19 >= 2 )
      {
        break;
      }
      continue;
    }
    break;
  }
  CoTaskMemFree(v33);
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v34);
  if ( StringW >= 0 )
  {
    v24 = *((_QWORD *)this + 39);
    v25 = StrToID((__int64)L"eltDestinationLink");
    *((_QWORD *)this + 40) = DirectUI::Element::FindDescendent(v24, v25);
  }
  return (unsigned int)StringW;
}
