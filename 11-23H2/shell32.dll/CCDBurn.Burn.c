/*
 * XREFs of ?Burn@CCDBurn@@UEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetDefaultBurnVolumeName@CCDBurn@@CAJPEAGI@Z
 *     ?_WizardThreadProc@CCDBurn@@AEAAJXZ
 *     ?InitNew@CCDBurn@@UEAAJXZ
 */

__int64 __fastcall CCDBurn::Burn(CCDBurn *this, const struct _GUID *a2)
{
  __int64 result; // rax

  result = CCDBurn::InitNew((IUnknown **)this + 2, a2);
  if ( (int)result >= 0 )
  {
    result = CCDBurn::_GetDefaultBurnVolumeName((unsigned __int16 *)this + 38);
    if ( (int)result >= 0 )
    {
      return CCDBurn::_WizardThreadProc((CCDBurn *)((char *)this - 56));
    }
  }
  return result;
}
