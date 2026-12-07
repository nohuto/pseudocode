/*
 * XREFs of ?OnEvent@CEmptyLibraryPage@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBQ6A?AVUID@@XZAEBV0@@Z
 *     ?_AddLocation@CEmptyLibraryPage@@AEAAXXZ
 */

void __fastcall CEmptyLibraryPage::OnEvent(CEmptyLibraryPage *this, struct DirectUI::Event *a2)
{
  __int16 ID; // bx
  const struct _GUID *v5; // rdx
  __int64 (__fastcall *v6)(__int64); // [rsp+38h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 5) == 1 )
  {
    v6 = DirectUI::Button::Click;
    if ( operator==((__int64 (__fastcall **)(char *))&v6, (_QWORD *)a2 + 1) )
    {
      ID = DirectUI::Element::GetID(*(_QWORD *)a2);
      if ( (unsigned __int16)StrToID((__int64)L"AddFolderButton") == ID )
      {
        CEmptyLibraryPage::_AddLocation(this, v5);
        *((_BYTE *)a2 + 16) = 1;
      }
    }
  }
  if ( !*((_BYTE *)a2 + 16) )
  {
    DirectUI::Element::OnEvent((__int64)this, (__int64)a2);
  }
}
