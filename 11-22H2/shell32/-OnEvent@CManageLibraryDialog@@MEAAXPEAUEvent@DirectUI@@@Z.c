/*
 * XREFs of ?OnEvent@CManageLibraryDialog@@MEAAXPEAUEvent@DirectUI@@@Z @ 0x1805370A0
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x1801B7698 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?LaunchMSHelpTopic@@YAJPEBG@Z @ 0x1802AA06C (-LaunchMSHelpTopic@@YAJPEBG@Z.c)
 *     ?_HandleAddLocation@CManageLibraryLocationBase@@IEAAXXZ @ 0x18062AD94 (-_HandleAddLocation@CManageLibraryLocationBase@@IEAAXXZ.c)
 *     ?_HandleRemoveLocation@CManageLibraryLocationBase@@IEAAXXZ @ 0x18062B1F8 (-_HandleRemoveLocation@CManageLibraryLocationBase@@IEAAXXZ.c)
 *     ?_OnOK@CManageLibraryLocationBase@@IEAAJXZ @ 0x18062C62C (-_OnOK@CManageLibraryLocationBase@@IEAAJXZ.c)
 */

void __fastcall CManageLibraryDialog::OnEvent(HWND *this, struct DirectUI::Event *a2)
{
  HWND v4; // rax
  unsigned __int16 ID; // bx
  __int64 (__fastcall *v6)(char *); // [rsp+38h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 5) == 2 )
  {
    v6 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click;
    if ( !operator==((_QWORD *)a2 + 1, &v6) )
      goto LABEL_17;
    v4 = *(HWND *)a2;
    if ( *(HWND *)a2 == this[86] )
    {
      if ( (int)CManageLibraryLocationBase::_OnOK((CManageLibraryLocationBase *)(this + 32)) >= 0 )
        EndDialog(this[81], 1LL);
    }
    else
    {
      if ( v4 == this[87] )
      {
        *((_BYTE *)a2 + 16) = 1;
        EndDialog(this[81], 2LL);
        goto LABEL_17;
      }
      if ( v4 == this[83] )
      {
        CManageLibraryLocationBase::_HandleAddLocation((CManageLibraryLocationBase *)(this + 32));
      }
      else
      {
        if ( v4 != this[84] )
          goto LABEL_17;
        CManageLibraryLocationBase::_HandleRemoveLocation((CManageLibraryLocationBase *)(this + 32));
      }
    }
  }
  else
  {
    if ( *((_DWORD *)a2 + 5) != 1 )
      goto LABEL_17;
    v6 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click;
    if ( !operator==((_QWORD *)a2 + 1, &v6) )
      goto LABEL_17;
    ID = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
    if ( ID != (unsigned __int16)StrToID(L"lnkHelp") )
      goto LABEL_17;
    LaunchMSHelpTopic(L"mshelp://windows/?id=0c6ccc80-7c10-4cf4-a351-a0321b12fc78");
  }
  *((_BYTE *)a2 + 16) = 1;
LABEL_17:
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::HWNDElement::OnEvent((DirectUI::HWNDElement *)this, a2);
}
