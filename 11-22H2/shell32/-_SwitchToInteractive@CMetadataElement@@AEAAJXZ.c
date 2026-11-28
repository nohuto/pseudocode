/*
 * XREFs of ?_SwitchToInteractive@CMetadataElement@@AEAAJXZ @ 0x18050FD88
 * Callers:
 *     ?SwitchToState@CMetadataElement@@QEAAJW4CONTROLSTATE@1@PEAUHWND__@@@Z @ 0x18050F9B0 (-SwitchToState@CMetadataElement@@QEAAJW4CONTROLSTATE@1@PEAUHWND__@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_SwitchToActive@CMetadataElement@@AEAAJPEAUHWND__@@@Z @ 0x18050FC58 (-_SwitchToActive@CMetadataElement@@AEAAJPEAUHWND__@@@Z.c)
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
