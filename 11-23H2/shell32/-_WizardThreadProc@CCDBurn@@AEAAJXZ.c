/*
 * XREFs of ?_WizardThreadProc@CCDBurn@@AEAAJXZ @ 0x18026D50C
 * Callers:
 *     ?Burn@CCDBurn@@UEAAJPEAUHWND__@@@Z @ 0x18025CF00 (-Burn@CCDBurn@@UEAAJPEAUHWND__@@@Z.c)
 *     ?_WizardThreadWrapper@CCDBurn@@CAKPEAX@Z @ 0x18026D660 (-_WizardThreadWrapper@CCDBurn@@CAKPEAX@Z.c)
 * Callees:
 *     ?_IsBurningNow@CCDBurn@@CAHXZ @ 0x18006EB40 (-_IsBurningNow@CCDBurn@@CAHXZ.c)
 *     ?_EnterExclusiveBurning@CCDBurn@@AEAAHXZ @ 0x18006EE00 (-_EnterExclusiveBurning@CCDBurn@@AEAAHXZ.c)
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x1800D1A10 (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     ?_GetBurnHR@CCDBurn@@AEAAJXZ @ 0x180265B84 (-_GetBurnHR@CCDBurn@@AEAAJXZ.c)
 *     ?_RegisterAutoplayCanceller@CCDBurn@@AEAAXXZ @ 0x18026A80C (-_RegisterAutoplayCanceller@CCDBurn@@AEAAXXZ.c)
 *     ?_ShowWizard@CCDBurn@@AEAAJXZ @ 0x18026B99C (-_ShowWizard@CCDBurn@@AEAAJXZ.c)
 *     ?_UnregisterAutoplayCanceller@CCDBurn@@AEAAXXZ @ 0x18026CDDC (-_UnregisterAutoplayCanceller@CCDBurn@@AEAAXXZ.c)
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
    goto LABEL_10;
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
        v5 = 0LL;
      if ( v5 )
        SHProcessMessagesUntilEvent((HWND)v5, 0LL, 0xBB8u);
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
      v7 = 0;
    value = v7;
    if ( !v7 )
      ShellMessageBoxW(g_hinst, 0LL, (LPCWSTR)0x3122, (LPCWSTR)0x3110, 0x30u);
  }
  return v3;
}
