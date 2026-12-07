/*
 * XREFs of ?GetAccentBackground@CAccent@@SAJPEAK@Z
 * Callers:
 *     ?CreateDesktopWindowForLogonDesktop@CDesktopManager@@CAH_K@Z
 *     ?GetCaptionColor@CTopLevelWindow@@AEBAKXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CAccent::GetAccentBackground(unsigned int *a1)
{
  __int64 result; // rax

  result = 2147500037LL;
  if ( CAccent::s_clrCurrentAccentBackground != 0xFFFFFF )
  {
    result = 0LL;
    *a1 = CAccent::s_clrCurrentAccentBackground;
  }
  return result;
}
