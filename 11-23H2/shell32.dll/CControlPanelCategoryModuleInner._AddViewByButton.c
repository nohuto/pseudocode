/*
 * XREFs of ?_AddViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAVElement@DirectUI@@@Z
 * Callers:
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ
 * Callees:
 *     ?DUI_CreateParserWithCallbackFromResource@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@P6APEAVValue@5@PEBGPEAX@Z5@Z
 *     ?RelPixToPixel@DirectUI@@YAHH@Z
 *     __security_check_cookie
 *     ResultFromKnownLastError
 */

void __fastcall CControlPanelCategoryModuleInner::_AddViewByButton(
        CControlPanelCategoryModuleInner *this,
        struct DirectUI::Element *a2)
{
  unsigned __int16 v4; // ax
  __int64 Descendent; // rdi
  enum DEVICE_SCALE_FACTOR v6; // r8d
  __int64 v7; // rcx
  int v8; // edi
  unsigned int v9; // ebx
  unsigned int v10; // eax
  unsigned __int16 v11; // ax
  __int64 v12; // rbx
  unsigned __int16 v13; // ax
  __int64 v14; // rax
  UINT v15; // edx
  unsigned __int16 v16; // ax
  __int64 v17; // rax
  struct DirectUI::DUIXmlParser **v18; // [rsp+20h] [rbp-E0h]
  __int64 v19; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Buffer[112]; // [rsp+50h] [rbp-B0h] BYREF

  v4 = StrToID((__int64)L"ViewSplitButton");
  Descendent = DirectUI::Element::FindDescendent((__int64)a2, v4);
  if ( *((_QWORD *)this + 40)
    || (int)DUI_CreateParserWithCallbackFromResource(
              (__int64)g_hinst,
              0x3Cu,
              v6,
              0LL,
              (struct DirectUI::DUIXmlParser **)this + 40,
              (struct DirectUI::Value *(*)(const unsigned __int16 *, void *))CControlPanelCategoryModuleInner::s_GetSheetCallback,
              *((void **)this + 27)) >= 0 )
  {
    v7 = *((_QWORD *)this + 40);
    v19 = 0LL;
    if ( (int)DirectUI::DUIXmlParser::CreateElement(v7, (__int64)L"CommandElement", Descendent, 0LL, 0LL, (__int64)&v19) >= 0 )
    {
      DirectUI::Element::SetLayoutPos(v19, 2LL);
      v8 = DirectUI::RelPixToPixel((DirectUI *)0x10);
      v9 = DirectUI::RelPixToPixel((DirectUI *)0x49);
      v10 = DirectUI::RelPixToPixel((DirectUI *)0x10);
      LODWORD(v18) = v8;
      DirectUI::Element::SetPadding(v19, 0LL, v10, v9, (__int64)v18);
      DirectUI::Element::SetContentAlign(v19, 4LL);
      DirectUI::Element::SetActive(v19, 0LL);
      v11 = StrToID((__int64)L"ActionButton");
      v12 = DirectUI::Element::FindDescendent(v19, v11);
      DirectUI::Element::SetActive(v12, 3LL);
      v13 = StrToID((__int64)L"ActionButtonIcon");
      v14 = DirectUI::Element::FindDescendent(v12, v13);
      DirectUI::Element::SetWidth(v14, 0LL);
      if ( *((_BYTE *)this + 352) )
      {
        v15 = 31061;
      }
      else
      {
        v15 = 31063 - (*((_BYTE *)this + 299) != 0);
      }
      if ( LoadStringW(g_hinst, v15, Buffer, 110) || ResultFromKnownLastError() >= 0 )
      {
        v16 = StrToID((__int64)L"ActionButtonLabel");
        v17 = DirectUI::Element::FindDescendent(v12, v16);
        DirectUI::Element::SetContentString(v17, (__int64)Buffer);
        DirectUI::Element::SetAccName(v12, (__int64)Buffer);
      }
      if ( LoadStringW(g_hinst, 0x7954u, Buffer, 110) || ResultFromKnownLastError() >= 0 )
      {
        DirectUI::Element::SetAccDesc(v19, (__int64)Buffer);
        DirectUI::Element::SetAccDesc(v12, (__int64)Buffer);
      }
    }
  }
}
