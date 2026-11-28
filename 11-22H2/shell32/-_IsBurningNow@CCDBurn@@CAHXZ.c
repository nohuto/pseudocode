/*
 * XREFs of ?_IsBurningNow@CCDBurn@@CAHXZ @ 0x1800BD1D0
 * Callers:
 *     ?_NotifyThreadProc@CCDBurn@@CAKPEAX@Z @ 0x1800BCDB0 (-_NotifyThreadProc@CCDBurn@@CAKPEAX@Z.c)
 *     ?_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z @ 0x180263B20 (-_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z.c)
 *     ?_WizardThreadProc@CCDBurn@@AEAAJXZ @ 0x18026D55C (-_WizardThreadProc@CCDBurn@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x1800BD250 (-Release@CCDBurn@@UEAAKXZ.c)
 *     ??0CCDBurn@@AEAA@XZ @ 0x1800BD29C (--0CCDBurn@@AEAA@XZ.c)
 *     ?_EnterExclusiveBurning@CCDBurn@@AEAAHXZ @ 0x1800BD490 (-_EnterExclusiveBurning@CCDBurn@@AEAAHXZ.c)
 */

__int64 CCDBurn::_IsBurningNow(void)
{
  unsigned int v0; // edi
  CCDBurn *v1; // rax
  CCDBurn *v2; // rax
  HANDLE *v3; // rbx

  v0 = 1;
  v1 = (CCDBurn *)operator new(0x420uLL);
  if ( v1 )
  {
    v2 = CCDBurn::CCDBurn(v1);
    v3 = (HANDLE *)v2;
    if ( v2 )
    {
      if ( !CCDBurn::s_hwndWiz && (unsigned int)CCDBurn::_EnterExclusiveBurning(v2) )
      {
        ReleaseMutex(v3[130]);
        v0 = 0;
      }
      CCDBurn::Release((CCDBurn *)v3);
    }
  }
  return v0;
}
