/*
 * XREFs of ?GetTitle@CSelectIconSizeCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180025380
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTitle@CExplorerCommandBase@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1800253D0 (-GetTitle@CExplorerCommandBase@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 */

int __fastcall CSelectIconSizeCommand::GetTitle(
        CSelectIconSizeCommand *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  int result; // eax
  unsigned __int16 *v5; // rcx
  unsigned __int16 *v6; // r8
  unsigned __int16 i; // dx

  result = CExplorerCommandBase::GetTitle(this, a2, a3);
  if ( result >= 0 )
  {
    v5 = *a3;
    v6 = *a3;
    for ( i = **a3; i; i = *v6 )
    {
      if ( i != 124 )
        *v5++ = i;
      ++v6;
    }
    *v5 = 0;
  }
  return result;
}
