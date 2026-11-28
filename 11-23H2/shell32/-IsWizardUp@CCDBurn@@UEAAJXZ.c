/*
 * XREFs of ?IsWizardUp@CCDBurn@@UEAAJXZ @ 0x18025F000
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x18006EBC0 (-Release@CCDBurn@@UEAAKXZ.c)
 *     ??0CCDBurn@@AEAA@XZ @ 0x18006EC0C (--0CCDBurn@@AEAA@XZ.c)
 *     ?_EnterExclusiveBurning@CCDBurn@@AEAAHXZ @ 0x18006EE00 (-_EnterExclusiveBurning@CCDBurn@@AEAAHXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall CCDBurn::IsWizardUp(CCDBurn *this)
{
  CCDBurn *v1; // rax
  unsigned int v2; // ebx
  CCDBurn *v3; // rax
  HANDLE *v4; // rdi

  v1 = (CCDBurn *)operator new(0x420uLL);
  v2 = 0;
  if ( v1 && (v3 = CCDBurn::CCDBurn(v1), (v4 = (HANDLE *)v3) != 0LL) )
  {
    if ( !CCDBurn::s_hwndWiz && (unsigned int)CCDBurn::_EnterExclusiveBurning(v3) )
    {
      ReleaseMutex(v4[130]);
      v2 = 1;
    }
    CCDBurn::Release((CCDBurn *)v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
