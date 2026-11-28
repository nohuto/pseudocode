/*
 * XREFs of ?GetBandInfoSFB@CISFBand@@UEAAJPEAUBANDINFOSFB@@@Z @ 0x1805B7160
 * Callers:
 *     <none>
 * Callees:
 *     ILClone @ 0x18008BDB0 (ILClone.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CISFBand::GetBandInfoSFB(CISFBand *this, struct BANDINFOSFB *a2)
{
  unsigned int v4; // esi
  DWORD dwMask; // ecx
  DWORD v6; // eax
  int v7; // edx
  int v8; // edx
  COLORREF v9; // eax
  IShellFolder *v10; // rdx
  const ITEMIDLIST *v11; // rcx

  v4 = -2147467261;
  if ( a2 )
  {
    dwMask = a2->dwMask;
    v4 = 0;
    if ( (a2->dwMask & 1) != 0 )
    {
      a2->dwState = 0;
      v6 = 0;
      a2->dwStateMask = 511;
      if ( (*((_BYTE *)this + 240) & 8) != 0 )
      {
        a2->dwState = 1;
        v6 = 1;
      }
      v7 = *((_DWORD *)this + 50);
      if ( (v7 & 0x100) != 0 )
      {
        v6 |= 2u;
        a2->dwState = v6;
        v7 = *((_DWORD *)this + 50);
      }
      if ( (v7 & 1) != 0 )
      {
        v6 |= 4u;
        a2->dwState = v6;
      }
      v8 = *((_DWORD *)this + 60);
      if ( (v8 & 0x10) != 0 )
      {
        v6 |= 0x20u;
        a2->dwState = v6;
        v8 = *((_DWORD *)this + 60);
      }
      if ( (v8 & 0x80u) != 0 )
      {
        v6 |= 0x40u;
        a2->dwState = v6;
      }
      if ( (*((_DWORD *)this + 50) & 0x800) != 0 )
      {
        v6 |= 0x80u;
        a2->dwState = v6;
      }
      if ( (*((_DWORD *)this + 60) & 0x200) != 0 )
        a2->dwState = v6 | 0x100;
    }
    if ( (dwMask & 2) != 0 )
    {
      if ( (*((_BYTE *)this + 240) & 0x20) != 0 )
        v9 = *((_DWORD *)this + 64);
      else
        v9 = -16777216;
      a2->crBkgnd = v9;
    }
    if ( (dwMask & 0x20) != 0 )
    {
      if ( (*((_BYTE *)this + 240) & 0x40) != 0 )
      {
        a2->crBtnLt = *((_DWORD *)this + 65);
        a2->crBtnDk = *((_DWORD *)this + 66);
      }
      else
      {
        a2->crBtnLt = -16777216;
        a2->crBtnDk = -16777216;
      }
    }
    if ( (dwMask & 4) != 0 )
      a2->wViewMode = (*((_DWORD *)this + 50) >> 27) & 3;
    if ( (dwMask & 8) != 0 )
    {
      v10 = (IShellFolder *)*((_QWORD *)this + 6);
      a2->psf = v10;
      if ( v10 )
      {
        ((void (__fastcall *)(IShellFolder *))v10->lpVtbl->AddRef)(v10);
        dwMask = a2->dwMask;
      }
    }
    if ( (dwMask & 0x10) != 0 )
    {
      v11 = (const ITEMIDLIST *)*((_QWORD *)this + 5);
      if ( v11 )
        a2->pidl = ILClone(v11);
      else
        a2->pidl = 0LL;
    }
  }
  return v4;
}
