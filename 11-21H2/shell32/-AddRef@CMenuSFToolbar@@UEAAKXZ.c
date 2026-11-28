/*
 * XREFs of ?AddRef@CMenuSFToolbar@@UEAAKXZ @ 0x1805D1060
 * Callers:
 *     ?AddRef@CMenuSFToolbar@@W7EAAKXZ @ 0x18014DEF0 (-AddRef@CMenuSFToolbar@@W7EAAKXZ.c)
 *     ?AddRef@CMenuSFToolbar@@WBA@EAAKXZ @ 0x18014DF10 (-AddRef@CMenuSFToolbar@@WBA@EAAKXZ.c)
 *     ?AddRef@CMenuSFToolbar@@WBHI@EAAKXZ @ 0x18014DF30 (-AddRef@CMenuSFToolbar@@WBHI@EAAKXZ.c)
 *     ?AddRef@CMenuSFToolbar@@WBI@EAAKXZ @ 0x18014DF50 (-AddRef@CMenuSFToolbar@@WBI@EAAKXZ.c)
 *     ?AddRef@CMenuSFToolbar@@WBIA@EAAKXZ @ 0x18014DF70 (-AddRef@CMenuSFToolbar@@WBIA@EAAKXZ.c)
 *     ?AddRef@CMenuSFToolbar@@WKA@EAAKXZ @ 0x18014DF90 (-AddRef@CMenuSFToolbar@@WKA@EAAKXZ.c)
 *     ?AddRef@CMenuSFToolbar@@WKI@EAAKXZ @ 0x18014DFB0 (-AddRef@CMenuSFToolbar@@WKI@EAAKXZ.c)
 *     ?AddRef@CMenuSFToolbar@@WLA@EAAKXZ @ 0x18014DFD0 (-AddRef@CMenuSFToolbar@@WLA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMenuSFToolbar::AddRef(CMenuSFToolbar *this)
{
  __int64 v1; // rax
  unsigned int v2; // ecx

  v1 = *((_QWORD *)this + 52);
  v2 = 0;
  if ( v1 )
    return (unsigned int)++*(_DWORD *)(v1 + 64);
  return v2;
}
