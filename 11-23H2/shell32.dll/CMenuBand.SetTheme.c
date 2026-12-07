/*
 * XREFs of ?SetTheme@CMenuBand@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetTheme@CMenuToolbarBase@@QEAAJPEBG@Z
 *     Str_SetPtrW
 */

__int64 __fastcall CMenuBand::SetTheme(LPWSTR *this, const unsigned __int16 *a2)
{
  const unsigned __int16 **v2; // rbx
  unsigned int v4; // edi
  LPWSTR *v5; // rcx
  LPWSTR *v6; // rcx

  v2 = (const unsigned __int16 **)(this + 10);
  v4 = 0;
  Str_SetPtrW(this + 10, a2);
  v5 = (LPWSTR *)this[11];
  if ( v5 )
  {
    v4 = CMenuToolbarBase::SetTheme(v5, *v2);
  }
  v6 = (LPWSTR *)this[12];
  if ( v6 )
  {
    CMenuToolbarBase::SetTheme(v6, *v2);
  }
  return v4;
}
