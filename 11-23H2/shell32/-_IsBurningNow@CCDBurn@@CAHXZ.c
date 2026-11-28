/*
 * XREFs of ?_IsBurningNow@CCDBurn@@CAHXZ @ 0x18006EB40
 * Callers:
 *     ?_NotifyThreadProc@CCDBurn@@CAKPEAX@Z @ 0x18006E720 (-_NotifyThreadProc@CCDBurn@@CAKPEAX@Z.c)
 *     ?_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z @ 0x180263AD0 (-_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z.c)
 *     ?_WizardThreadProc@CCDBurn@@AEAAJXZ @ 0x18026D50C (-_WizardThreadProc@CCDBurn@@AEAAJXZ.c)
 * Callees:
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x18006EBC0 (-Release@CCDBurn@@UEAAKXZ.c)
 *     ??0CCDBurn@@AEAA@XZ @ 0x18006EC0C (--0CCDBurn@@AEAA@XZ.c)
 *     ?_EnterExclusiveBurning@CCDBurn@@AEAAHXZ @ 0x18006EE00 (-_EnterExclusiveBurning@CCDBurn@@AEAAHXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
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
