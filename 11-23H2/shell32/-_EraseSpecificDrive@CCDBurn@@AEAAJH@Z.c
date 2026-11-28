/*
 * XREFs of ?_EraseSpecificDrive@CCDBurn@@AEAAJH@Z @ 0x1802653B0
 * Callers:
 *     SHELL32_CDBurn_Erase @ 0x18038A0B0 (SHELL32_CDBurn_Erase.c)
 * Callees:
 *     ?DriveSupportsBurning@CCDBurn@@UEAAJH@Z @ 0x18019F760 (-DriveSupportsBurning@CCDBurn@@UEAAJH@Z.c)
 *     ?InitNew@CCDBurn@@UEAAJXZ @ 0x18025EDF0 (-InitNew@CCDBurn@@UEAAJXZ.c)
 *     ?_ShowWizardOnSeparateThread@CCDBurn@@AEAAJXZ @ 0x18026BB70 (-_ShowWizardOnSeparateThread@CCDBurn@@AEAAJXZ.c)
 */

__int64 __fastcall CCDBurn::_EraseSpecificDrive(CCDBurn *this, int a2, unsigned int a3)
{
  __int64 result; // rax
  const struct _GUID *v5; // rdx

  result = CCDBurn::DriveSupportsBurning((CCDBurn *)((char *)this + 80), a2, a3);
  if ( (int)result >= 0 )
  {
    result = CCDBurn::InitNew((IUnknown **)this + 9, v5);
    if ( (int)result >= 0 )
    {
      PSPropertyBag_WriteBOOL(*((IPropertyBag **)this + 86), L"Erase", 1);
      PSPropertyBag_WriteBOOL(*((IPropertyBag **)this + 86), L"FailSilently", 0);
      return CCDBurn::_ShowWizardOnSeparateThread(this);
    }
  }
  return result;
}
