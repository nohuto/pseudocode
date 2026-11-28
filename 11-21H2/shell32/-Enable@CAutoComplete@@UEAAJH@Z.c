/*
 * XREFs of ?Enable@CAutoComplete@@UEAAJH@Z @ 0x18041AC40
 * Callers:
 *     <none>
 * Callees:
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x18041D464 (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 */

__int64 __fastcall CAutoComplete::Enable(CAutoComplete *this, int a2)
{
  unsigned int v2; // eax
  __int64 v4; // r8
  unsigned int v5; // edi
  void *v6; // rcx

  v2 = *((_DWORD *)this + 280);
  v4 = *((_QWORD *)this + 9);
  v5 = (v2 >> 2) & 1;
  if ( a2 )
  {
    *((_DWORD *)this + 280) = v2 & 0xFFFFFFFB;
    if ( v4 )
      *(_DWORD *)(v4 + 24) = 0;
  }
  else
  {
    *((_DWORD *)this + 280) = v2 | 4;
    if ( v4 )
    {
      v6 = *(void **)(v4 + 32);
      *(_DWORD *)(v4 + 24) = 1;
      if ( v6 )
        SetEvent(v6);
      CAutoComplete::_HideDropDown(this);
    }
  }
  return v5;
}
