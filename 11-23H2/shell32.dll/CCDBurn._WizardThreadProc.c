/*
 * XREFs of ?_WizardThreadProc@CCDBurn@@AEAAJXZ
 * Callers:
 *     ?_WizardThreadWrapper@CCDBurn@@CAKPEAX@Z
 *     ?Burn@CCDBurn@@UEAAJPEAUHWND__@@@Z
 * Callees:
 *     ?_EnterExclusiveBurning@CCDBurn@@AEAAHXZ
 *     ?_GetBurnHR@CCDBurn@@AEAAJXZ
 *     ?_IsBurningNow@CCDBurn@@CAHXZ
 *     ?_RegisterAutoplayCanceller@CCDBurn@@AEAAXXZ
 *     ?_ShowWizard@CCDBurn@@AEAAJXZ
 *     ?_UnregisterAutoplayCanceller@CCDBurn@@AEAAXXZ
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z
 */

__int64 __fastcall CCDBurn::_WizardThreadProc(CCDBurn *this)
{
  int v2; // esi
  unsigned int v3; // edi
  HRESULT v4; // eax
  _BOOL8 v5; // rcx
  HRESULT v6; // eax
  BOOL v7; // ecx
  BOOL value; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  v3 = -2147467259;
  if ( (unsigned int)CCDBurn::_IsBurningNow() )
  {
    goto LABEL_10;
  }
  SHChangeNotifyRegisterThread(SCNRT_ENABLE);
  if ( (unsigned int)CCDBurn::_EnterExclusiveBurning(this) )
  {
    CCDBurn::_RegisterAutoplayCanceller(this);
    v3 = CCDBurn::_ShowWizard(this);
    if ( (int)CCDBurn::_GetBurnHR((IPropertyBag **)this) >= 0 )
    {
      v4 = PSPropertyBag_ReadBOOL(*((IPropertyBag **)this + 86), L"Auto Close Wizard", &value);
      v5 = value;
      if ( v4 < 0 )
      {
        v5 = 0LL;
      }
      if ( v5 )
      {
        SHProcessMessagesUntilEvent((HWND)v5, 0LL, 0xBB8u);
      }
    }
    CCDBurn::_UnregisterAutoplayCanceller(this);
    v2 = 1;
    ReleaseMutex(*((HANDLE *)this + 130));
  }
  SHChangeNotifyRegisterThread(SCNRT_DISABLE);
  if ( !v2 )
  {
LABEL_10:
    v6 = PSPropertyBag_ReadBOOL(*((IPropertyBag **)this + 86), L"FailSilently", &value);
    v7 = value;
    if ( v6 < 0 )
    {
      v7 = 0;
    }
    value = v7;
    if ( !v7 )
    {
      ShellMessageBoxW(g_hinst, 0LL, (LPCWSTR)0x3122, (LPCWSTR)0x3110, 0x30u);
    }
  }
  return v3;
}
