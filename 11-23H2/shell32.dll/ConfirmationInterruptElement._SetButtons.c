/*
 * XREFs of ?_SetButtons@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterrupt@@@Z
 * Callers:
 *     ?_Initialize@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterrupt@@@Z
 * Callees:
 *     ?_InitializeDoForAllCheckbox@ConfirmationInterruptElement@@AEAAJ_N@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall ConfirmationInterruptElement::_SetButtons(
        ConfirmationInterruptElement *this,
        const struct CDUIResourceManager *a2,
        struct IConfirmationInterrupt *a3)
{
  __int64 result; // rax
  unsigned int v5; // esi
  _QWORD *v6; // rbx
  unsigned __int16 v7; // ax
  __int64 Descendent; // rdi
  __int64 v9; // rdx
  int v10; // [rsp+20h] [rbp-28h] BYREF

  result = (*(__int64 (__fastcall **)(struct IConfirmationInterrupt *, int *))(*(_QWORD *)a3 + 24LL))(a3, &v10);
  if ( (int)result < 0 )
  {
    return result;
  }
  v5 = 0;
  v6 = &unk_18070AB60;
  do
  {
    v7 = StrToID(v6[1]);
    Descendent = DirectUI::Element::FindDescendent((__int64)this, v7);
    if ( (*(_DWORD *)v6 & v10) != 0 )
    {
      result = DirectUI::Element::SetLayoutPos(Descendent, 1LL);
      if ( (int)result < 0 )
      {
        goto LABEL_9;
      }
      LOBYTE(v9) = 1;
    }
    else
    {
      result = DirectUI::Element::SetLayoutPos(Descendent, 4294967293LL);
      if ( (int)result < 0 )
      {
        goto LABEL_9;
      }
      v9 = 0LL;
    }
    result = DirectUI::Element::SetEnabled(Descendent, v9);
LABEL_9:
    ++v5;
    v6 += 2;
  }
  while ( v5 < 9 );
  if ( (int)result >= 0 && (v10 & 0x100) != 0 )
  {
    return ConfirmationInterruptElement::_InitializeDoForAllCheckbox(this, v10 & 1);
  }
  return result;
}
