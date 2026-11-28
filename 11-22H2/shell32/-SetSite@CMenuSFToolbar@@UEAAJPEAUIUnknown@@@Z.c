/*
 * XREFs of ?SetSite@CMenuSFToolbar@@UEAAJPEAUIUnknown@@@Z @ 0x180680570
 * Callers:
 *     <none>
 * Callees:
 *     ?SetSite@CMenuToolbarBase@@UEAAJPEAUIUnknown@@@Z @ 0x180046F50 (-SetSite@CMenuToolbarBase@@UEAAJPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CMenuSFToolbar::SetSite(CMenuSFToolbar *this, struct IUnknown *a2)
{
  int v3; // r9d
  int v4; // ecx

  v3 = CMenuToolbarBase::SetSite(this, a2);
  if ( v3 >= 0 )
  {
    *((_DWORD *)this + 28) ^= (*((_DWORD *)this + 28) ^ (*(_DWORD *)(*((_QWORD *)this + 4) + 304LL) >> 21)) & 0x200;
    v4 = *((_DWORD *)this + 28) & 2;
    *((_DWORD *)this - 4) = *((_DWORD *)this - 4) & 0xFFFF3FFF | (((v4 << 7) | *((_DWORD *)this + 28) & 0x200) << 6);
    if ( v4 )
      *((_DWORD *)this - 32) |= 0x80u;
  }
  return (unsigned int)v3;
}
