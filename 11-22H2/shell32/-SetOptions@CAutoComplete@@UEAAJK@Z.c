/*
 * XREFs of ?SetOptions@CAutoComplete@@UEAAJK@Z @ 0x1801C7CE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_SeeWhatsEnabled@CAutoComplete@@IEAAXXZ @ 0x1804A3E68 (-_SeeWhatsEnabled@CAutoComplete@@IEAAXXZ.c)
 */

__int64 __fastcall CAutoComplete::SetOptions(CAutoComplete *this, int a2)
{
  *((_DWORD *)this + 314) = a2;
  CAutoComplete::_SeeWhatsEnabled(this);
  return 0LL;
}
