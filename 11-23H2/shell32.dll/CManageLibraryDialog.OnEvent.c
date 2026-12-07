/*
 * XREFs of ?OnEvent@CManageLibraryDialog@@MEAAXPEAUEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z
 *     ?_HandleAddLocation@CManageLibraryLocationBase@@IEAAXXZ
 *     ?_HandleRemoveLocation@CManageLibraryLocationBase@@IEAAXXZ
 *     ?_OnOK@CManageLibraryLocationBase@@IEAAJXZ
 *     ?LaunchMSHelpTopic@@YAJPEBG@Z
 */

void __fastcall CManageLibraryDialog::OnEvent(CManageLibraryDialog *this, struct DirectUI::Event *a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rax
  __int16 ID; // bx
  __int64 (__fastcall *v8)(__int64); // [rsp+38h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 5) == 2 )
  {
    v8 = DirectUI::Button::Click;
    if ( !operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v8) )
    {
      goto LABEL_17;
    }
    v6 = *(_QWORD *)a2;
    if ( *(_QWORD *)a2 == *((_QWORD *)this + 86) )
    {
      if ( (int)CManageLibraryLocationBase::_OnOK((struct IShellItem **)this + 32, v4, v5) >= 0 )
      {
        EndDialog(*((HWND *)this + 81), 1LL);
      }
    }
    else
    {
      if ( v6 == *((_QWORD *)this + 87) )
      {
        *((_BYTE *)a2 + 16) = 1;
        EndDialog(*((HWND *)this + 81), 2LL);
        goto LABEL_17;
      }
      if ( v6 == *((_QWORD *)this + 83) )
      {
        CManageLibraryLocationBase::_HandleAddLocation((CManageLibraryDialog *)((char *)this + 256));
      }
      else
      {
        if ( v6 != *((_QWORD *)this + 84) )
        {
          goto LABEL_17;
        }
        CManageLibraryLocationBase::_HandleRemoveLocation((CManageLibraryDialog *)((char *)this + 256));
      }
    }
  }
  else
  {
    if ( *((_DWORD *)a2 + 5) != 1 )
    {
      goto LABEL_17;
    }
    v8 = DirectUI::Button::Click;
    if ( !operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v8) )
    {
      goto LABEL_17;
    }
    ID = DirectUI::Element::GetID(*(_QWORD *)a2);
    if ( ID != (unsigned __int16)StrToID((__int64)L"lnkHelp") )
    {
      goto LABEL_17;
    }
    LaunchMSHelpTopic(L"mshelp://windows/?id=0c6ccc80-7c10-4cf4-a351-a0321b12fc78");
  }
  *((_BYTE *)a2 + 16) = 1;
LABEL_17:
  if ( !*((_BYTE *)a2 + 16) )
  {
    DirectUI::HWNDElement::OnEvent((__int64)this, (__int64)a2);
  }
}
