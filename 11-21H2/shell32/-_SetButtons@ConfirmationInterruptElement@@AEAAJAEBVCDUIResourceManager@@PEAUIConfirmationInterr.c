/*
 * XREFs of ?_SetButtons@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterrupt@@@Z @ 0x1803808B0
 * Callers:
 *     ?_Initialize@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterrupt@@@Z @ 0x18037BDA0 (-_Initialize@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterr.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_InitializeDoForAllCheckbox@ConfirmationInterruptElement@@AEAAJ_N@Z @ 0x18037C664 (-_InitializeDoForAllCheckbox@ConfirmationInterruptElement@@AEAAJ_N@Z.c)
 */

int __fastcall ConfirmationInterruptElement::_SetButtons(
        ConfirmationInterruptElement *this,
        const struct CDUIResourceManager *a2,
        struct IConfirmationInterrupt *a3)
{
  int result; // eax
  unsigned int v5; // esi
  _QWORD *v6; // rbx
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // rdi
  bool v9; // dl
  int v10; // [rsp+20h] [rbp-28h] BYREF

  result = (*(__int64 (__fastcall **)(struct IConfirmationInterrupt *, int *))(*(_QWORD *)a3 + 24LL))(a3, &v10);
  if ( result < 0 )
    return result;
  v5 = 0;
  v6 = &unk_180657180;
  do
  {
    v7 = StrToID(v6[1]);
    Descendent = DirectUI::Element::FindDescendent(this, v7);
    if ( (*(_DWORD *)v6 & v10) != 0 )
    {
      result = DirectUI::Element::SetLayoutPos(Descendent, 1);
      if ( result < 0 )
        goto LABEL_9;
      v9 = 1;
    }
    else
    {
      result = DirectUI::Element::SetLayoutPos(Descendent, -3);
      if ( result < 0 )
        goto LABEL_9;
      v9 = 0;
    }
    result = DirectUI::Element::SetEnabled(Descendent, v9);
LABEL_9:
    ++v5;
    v6 += 2;
  }
  while ( v5 < 9 );
  if ( result >= 0 && (v10 & 0x100) != 0 )
    return ConfirmationInterruptElement::_InitializeDoForAllCheckbox(this, v10 & 1);
  return result;
}
