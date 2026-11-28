/*
 * XREFs of ?_UpdateColors@CDefView@@AEAAXXZ @ 0x1800B5DA0
 * Callers:
 *     ?_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z @ 0x1800B7B54 (-_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z.c)
 *     ?_ApplySettings@CDefView@@AEAAXHH@Z @ 0x1800C2F4C (-_ApplySettings@CDefView@@AEAAXHH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDefView::_UpdateColors(CDefView *this)
{
  unsigned int v1; // eax
  _DWORD *v2; // rdx

  if ( (*((_DWORD *)this + 202) & 0x1000) == 0 )
  {
    v1 = 0;
    v2 = (_DWORD *)((char *)this + 824);
    do
    {
      ++v1;
      *v2++ = -1879048193;
    }
    while ( v1 < 2 );
  }
  CDefView::_SetViewColors(this);
}
