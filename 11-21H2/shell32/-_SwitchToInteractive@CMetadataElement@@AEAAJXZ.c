/*
 * XREFs of ?_SwitchToInteractive@CMetadataElement@@AEAAJXZ @ 0x18048040C
 * Callers:
 *     ?SwitchToState@CMetadataElement@@QEAAJW4CONTROLSTATE@1@PEAUHWND__@@@Z @ 0x18048003C (-SwitchToState@CMetadataElement@@QEAAJW4CONTROLSTATE@1@PEAUHWND__@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_SwitchToActive@CMetadataElement@@AEAAJPEAUHWND__@@@Z @ 0x1804802DC (-_SwitchToActive@CMetadataElement@@AEAAJPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CMetadataElement::_SwitchToInteractive(DirectUI::Element **this)
{
  __int64 result; // rax

  result = 1LL;
  if ( !*((_BYTE *)this + 269) && !*((_BYTE *)this + 268) )
  {
    result = CMetadataElement::_SwitchToActive(this, 0LL);
    if ( (int)result >= 0 )
    {
      (*(void (__fastcall **)(DirectUI::Element *))(*(_QWORD *)this[31] + 168LL))(this[31]);
      return 0LL;
    }
  }
  return result;
}
