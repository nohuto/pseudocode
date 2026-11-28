/*
 * XREFs of ?OnInitDialog@CManageLibraryDialog@@MEAA_J_K_J@Z @ 0x1804A3F00
 * Callers:
 *     ?DialogProc@CManageLibraryDialog@@IEAA_JI_K_J@Z @ 0x1804A3A00 (-DialogProc@CManageLibraryDialog@@IEAA_JI_K_J@Z.c)
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x1800494B4 (SHFormatResMessageArgAlloc.c)
 *     ?DelayAllocateTLS@@YAJPEAKPEBG@Z @ 0x1800BFE54 (-DelayAllocateTLS@@YAJPEAKPEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetExplorerBrowser@CExplorerBrowserHost@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804A3A5C (-GetExplorerBrowser@CExplorerBrowserHost@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_InitializeKeyboardHook@CManageLibraryDialog@@AEAAXXZ @ 0x1804A4694 (-_InitializeKeyboardHook@CManageLibraryDialog@@AEAAXXZ.c)
 *     ?_SetDialogElement@@YAJPEAVElement@DirectUI@@PEBG1@Z @ 0x1804A47D8 (-_SetDialogElement@@YAJPEAVElement@DirectUI@@PEBG1@Z.c)
 *     ?_PopulateLocationExplorer@CManageLibraryLocationBase@@IEAAJXZ @ 0x18057DE98 (-_PopulateLocationExplorer@CManageLibraryLocationBase@@IEAAJXZ.c)
 *     GetIconFromItem @ 0x1805A60FC (GetIconFromItem.c)
 */

__int64 __fastcall CManageLibraryDialog::OnInitDialog(CManageLibraryDialog *this)
{
  __int64 v2; // rdx
  int IconFromItem; // ebx
  DirectUI::Element *v4; // rbx
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v7; // rbx
  unsigned __int16 v8; // ax
  struct DirectUI::Element *v9; // rax
  DirectUI::Element *v10; // rbx
  unsigned __int16 v11; // ax
  struct DirectUI::Element *v12; // rax
  DirectUI::Element *v13; // rbx
  unsigned __int16 v14; // ax
  struct DirectUI::Element *v15; // rax
  DirectUI::Element *v16; // rbx
  unsigned __int16 v17; // ax
  struct DirectUI::Element *v18; // rax
  DirectUI::Element *v19; // rbx
  unsigned __int16 v20; // ax
  struct DirectUI::Element *v21; // rax
  bool v22; // zf
  const unsigned __int16 *v23; // r8
  const unsigned __int16 *v24; // r8
  HWND v25; // rcx
  LPARAM v27; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  LPARAM lParam; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v30; // [rsp+48h] [rbp-18h] BYREF

  IconFromItem = DirectUI::HWNDElement::Initialize(this, *((HWND *)this + 81), 1, 0, 0LL, &v30);
  if ( IconFromItem >= 0 )
  {
    IconFromItem = GetIconFromItem(*((_QWORD *)this + 73), v2, &lParam);
    if ( IconFromItem >= 0 )
    {
      SendMessageW(*((HWND *)this + 81), 0x80u, 0LL, lParam);
      IconFromItem = (*(__int64 (__fastcall **)(_QWORD, _QWORD, LPVOID *))(**((_QWORD **)this + 73) + 40LL))(
                       *((_QWORD *)this + 73),
                       0LL,
                       &pv);
      if ( IconFromItem >= 0 )
      {
        IconFromItem = SHFormatResMessageArgAlloc((__int64)g_hinst, 38309LL, (__int64)&v27, pv);
        if ( IconFromItem >= 0 )
        {
          SendMessageW(*((HWND *)this + 81), 0xCu, 0LL, v27);
          LocalFree((HLOCAL)v27);
        }
        CoTaskMemFree(pv);
        if ( IconFromItem >= 0 )
        {
          IconFromItem = DirectUI::DUIXmlParser::Create((struct DirectUI::DUIXmlParser **)&v27, 0LL, 0LL, 0LL, 0LL);
          if ( IconFromItem >= 0 )
          {
            IconFromItem = DirectUI::DUIXmlParser::SetXMLFromResource(
                             (DirectUI::DUIXmlParser *)v27,
                             0x3Du,
                             g_hinst,
                             (HINSTANCE)&_ImageBase);
            if ( IconFromItem >= 0 )
            {
              pv = 0LL;
              IconFromItem = DirectUI::DUIXmlParser::CreateElement(
                               (DirectUI::DUIXmlParser *)v27,
                               L"main",
                               this,
                               0LL,
                               0LL,
                               (struct DirectUI::Element **)&pv);
              if ( IconFromItem >= 0 )
              {
                v4 = (DirectUI::Element *)pv;
                *((_QWORD *)this + 82) = pv;
                v5 = StrToID(L"btnAddLocation");
                Descendent = DirectUI::Element::FindDescendent(v4, v5);
                v7 = (DirectUI::Element *)*((_QWORD *)this + 82);
                *((_QWORD *)this + 83) = Descendent;
                v8 = StrToID(L"btnRemoveLocation");
                v9 = DirectUI::Element::FindDescendent(v7, v8);
                v10 = (DirectUI::Element *)*((_QWORD *)this + 82);
                *((_QWORD *)this + 84) = v9;
                v11 = StrToID(L"lnkHelp");
                v12 = DirectUI::Element::FindDescendent(v10, v11);
                v13 = (DirectUI::Element *)*((_QWORD *)this + 82);
                *((_QWORD *)this + 85) = v12;
                v14 = StrToID(L"btnOK");
                v15 = DirectUI::Element::FindDescendent(v13, v14);
                v16 = (DirectUI::Element *)*((_QWORD *)this + 82);
                *((_QWORD *)this + 86) = v15;
                v17 = StrToID(L"btnCancel");
                v18 = DirectUI::Element::FindDescendent(v16, v17);
                v19 = (DirectUI::Element *)*((_QWORD *)this + 82);
                *((_QWORD *)this + 87) = v18;
                v20 = StrToID(L"Browser_LocationsArea");
                v21 = DirectUI::Element::FindDescendent(v19, v20);
                v22 = *((_DWORD *)this + 75) == 0;
                *((_QWORD *)this + 90) = v21;
                if ( !v22 )
                {
                  DirectUI::Element::SetEnabled(*((DirectUI::Element **)this + 83), 0);
                  DirectUI::Element::SetEnabled(*((DirectUI::Element **)this + 84), 0);
                }
                v23 = (const unsigned __int16 *)*((_QWORD *)this + 92);
                if ( !v23
                  || (IconFromItem = _SetDialogElement(*((struct DirectUI::Element **)this + 82), L"txtTitle", v23),
                      IconFromItem >= 0) )
                {
                  v24 = (const unsigned __int16 *)*((_QWORD *)this + 93);
                  if ( !v24
                    || (IconFromItem = _SetDialogElement(
                                         *((struct DirectUI::Element **)this + 82),
                                         L"txtInstruction",
                                         v24),
                        IconFromItem >= 0) )
                  {
                    IconFromItem = DelayAllocateTLS(&g_tlsManageLibraryDialog, L"ManageLibraryDialog");
                    if ( IconFromItem >= 0 )
                    {
                      IconFromItem = CExplorerBrowserHost::GetExplorerBrowser(
                                       *((CExplorerBrowserHost **)this + 90),
                                       &GUID_dfd3b6b5_c10c_4be9_85f6_a66969f402f6,
                                       (void **)this + 74);
                      if ( IconFromItem >= 0 )
                        IconFromItem = CManageLibraryLocationBase::_PopulateLocationExplorer((CManageLibraryDialog *)((char *)this + 256));
                      if ( IconFromItem >= 0 )
                      {
                        CManageLibraryDialog::_InitializeKeyboardHook(this);
                        DirectUI::HWNDElement::SetParentSizeControl(*((DirectUI::HWNDElement **)this + 82), 1);
                        DirectUI::HWNDElement::SetScreenCenter(*((DirectUI::HWNDElement **)this + 82), 1);
                        DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 82), 1);
                        DirectUI::Element::SetShortcut(*((DirectUI::Element **)this + 83), -1);
                        DirectUI::Element::SetShortcut(*((DirectUI::Element **)this + 84), -1);
                        DirectUI::Element::SetShortcut(*((DirectUI::Element **)this + 85), -1);
                        DirectUI::Element::SetShortcut(*((DirectUI::Element **)this + 86), -1);
                        DirectUI::Element::SetShortcut(*((DirectUI::Element **)this + 87), -1);
                        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 86) + 168LL))(*((_QWORD *)this + 86));
                      }
                    }
                  }
                }
              }
            }
            DirectUI::DUIXmlParser::Destroy((DirectUI::DUIXmlParser *)v27);
          }
        }
      }
    }
    DirectUI::Element::EndDefer(this, v30);
  }
  v25 = (HWND)*((_QWORD *)this + 81);
  if ( IconFromItem < 0 )
    EndDialog(v25, 3LL);
  else
    ShowWindow(v25, 5);
  return 0LL;
}
