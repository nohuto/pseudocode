/*
 * XREFs of ?_EraseSpecificDrive@CCDBurn@@AEAAJH@Z
 * Callers:
 *     SHELL32_CDBurn_Erase
 * Callees:
 *     ?_ShowWizardOnSeparateThread@CCDBurn@@AEAAJXZ
 *     ?DriveSupportsBurning@CCDBurn@@UEAAJH@Z
 *     ?InitNew@CCDBurn@@UEAAJXZ
 */

__int64 __fastcall CCDBurn::_EraseSpecificDrive(CCDBurn *this, unsigned int a2)
{
  __int64 result; // rax
  const struct _GUID *v4; // rdx

  result = CCDBurn::DriveSupportsBurning((CCDBurn *)((char *)this + 80), a2);
  if ( (int)result >= 0 )
  {
    result = CCDBurn::InitNew((IUnknown **)this + 9, v4);
    if ( (int)result >= 0 )
    {
      PSPropertyBag_WriteBOOL(*((IPropertyBag **)this + 86), L"Erase", 1);
      PSPropertyBag_WriteBOOL(*((IPropertyBag **)this + 86), L"FailSilently", 0);
      return CCDBurn::_ShowWizardOnSeparateThread(this);
    }
  }
  return result;
}
