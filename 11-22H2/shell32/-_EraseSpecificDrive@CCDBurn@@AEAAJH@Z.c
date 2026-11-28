/*
 * XREFs of ?_EraseSpecificDrive@CCDBurn@@AEAAJH@Z @ 0x180265400
 * Callers:
 *     SHELL32_CDBurn_Erase @ 0x18038A8D0 (SHELL32_CDBurn_Erase.c)
 * Callees:
 *     ?DriveSupportsBurning@CCDBurn@@UEAAJH@Z @ 0x18019F2F0 (-DriveSupportsBurning@CCDBurn@@UEAAJH@Z.c)
 *     ?InitNew@CCDBurn@@UEAAJXZ @ 0x18025EE60 (-InitNew@CCDBurn@@UEAAJXZ.c)
 *     ?_ShowWizardOnSeparateThread@CCDBurn@@AEAAJXZ @ 0x18026BBC0 (-_ShowWizardOnSeparateThread@CCDBurn@@AEAAJXZ.c)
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
