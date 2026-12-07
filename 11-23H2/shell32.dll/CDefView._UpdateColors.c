/*
 * XREFs of ?_UpdateColors@CDefView@@AEAAXXZ
 * Callers:
 *     ?_ApplySettings@CDefView@@AEAAXHH@Z
 *     ?_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z
 * Callees:
 *     ?_SetViewColors@CDefView@@AEAAXXZ
 */

void __fastcall CDefView::_UpdateColors(CDefView *this)
{
  unsigned int v1; // eax
  _DWORD *v2; // rdx

  if ( (*((_DWORD *)this + 216) & 0x1000) == 0 )
  {
    v1 = 0;
    v2 = (_DWORD *)((char *)this + 880);
    do
    {
      ++v1;
      *v2++ = -1879048193;
    }
    while ( v1 < 2 );
  }
  CDefView::_SetViewColors(this);
}
