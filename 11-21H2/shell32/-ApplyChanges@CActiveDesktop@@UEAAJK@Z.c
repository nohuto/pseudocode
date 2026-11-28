/*
 * XREFs of ?ApplyChanges@CActiveDesktop@@UEAAJK@Z @ 0x180545540
 * Callers:
 *     ?SetScheme@CActiveDesktop@@UEAAJPEBGK@Z @ 0x180545AD0 (-SetScheme@CActiveDesktop@@UEAAJPEBGK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CActiveDesktop::ApplyChanges(CActiveDesktop *this, char a2)
{
  if ( (a2 & 8) != 0 )
  {
    *((_DWORD *)this + 277) = 1;
    *((_DWORD *)this + 278) = 1;
    *((_DWORD *)this + 279) = 1;
  }
  return CActiveDesktop::_SaveSettings(this, a2);
}
