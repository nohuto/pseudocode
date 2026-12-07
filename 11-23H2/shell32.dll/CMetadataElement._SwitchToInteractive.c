/*
 * XREFs of ?_SwitchToInteractive@CMetadataElement@@AEAAJXZ
 * Callers:
 *     ?SwitchToState@CMetadataElement@@QEAAJW4CONTROLSTATE@1@PEAUHWND__@@@Z
 * Callees:
 *     ?_SwitchToActive@CMetadataElement@@AEAAJPEAUHWND__@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CMetadataElement::_SwitchToInteractive(CMetadataElement *this)
{
  __int64 result; // rax

  result = 1LL;
  if ( !*((_BYTE *)this + 269) && !*((_BYTE *)this + 268) )
  {
    result = CMetadataElement::_SwitchToActive(this, 0LL);
    if ( (int)result >= 0 )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 31) + 168LL))(*((_QWORD *)this + 31));
      return 0LL;
    }
  }
  return result;
}
