/*
 * XREFs of ?OnInput@OperationTileHost@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x180372DE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall OperationTileHost::OnInput(OperationTileHost *this, struct DirectUI::InputEvent *a2)
{
  __int64 KeyFocusedElement; // rax

  if ( (*((_DWORD *)a2 + 3) & 0xFFFFFFFD) == 0
    && *((_DWORD *)a2 + 4) == 1
    && !*((_DWORD *)a2 + 5)
    && *((_WORD *)a2 + 16) == 13 )
  {
    KeyFocusedElement = DirectUI::HWNDElement::GetKeyFocusedElement();
    if ( KeyFocusedElement )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)KeyFocusedElement + 296LL))(KeyFocusedElement);
      *((_BYTE *)a2 + 8) = 1;
    }
  }
  if ( !*((_BYTE *)a2 + 8) )
    DirectUI::HWNDElement::OnInput(this, a2);
}
