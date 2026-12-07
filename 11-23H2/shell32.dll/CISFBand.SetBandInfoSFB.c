/*
 * XREFs of ?SetBandInfoSFB@CISFBand@@UEAAJPEAUBANDINFOSFB@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_BandInfoChanged@CToolBand@@IEAAJXZ
 */

__int64 __fastcall CISFBand::SetBandInfoSFB(CISFBand *this, struct BANDINFOSFB *a2)
{
  unsigned int v4; // esi
  int v5; // ecx
  COLORREF crBkgnd; // eax
  __int64 v7; // rcx
  COLORREF crBtnDk; // eax
  int v9; // ecx

  v4 = -2147467261;
  if ( a2 )
  {
    v4 = -2147024809;
    if ( (a2->dwMask & 0xFFFFFFC0) == 0
      && ((a2->dwMask & 4) == 0 || (a2->wViewMode & 0xFFFC) == 0)
      && (a2->dwMask & 0x18) == 0 )
    {
      v4 = 0;
      if ( (a2->dwMask & 1) != 0 )
      {
        if ( (a2->dwStateMask & 1) != 0 )
        {
          *((_DWORD *)this + 60) ^= (*((_DWORD *)this + 60) ^ (8 * a2->dwState)) & 8;
        }
        v5 = *((_DWORD *)this + 60);
        if ( (a2->dwStateMask & 2) != 0 )
        {
          *((_DWORD *)this + 50) ^= (*((_DWORD *)this + 50) ^ (a2->dwState << 7)) & 0x100;
        }
        if ( (a2->dwStateMask & 4) != 0 )
        {
          *((_DWORD *)this + 50) ^= (*((_DWORD *)this + 50) ^ (a2->dwState >> 2)) & 1;
        }
        if ( (a2->dwStateMask & 0x20) != 0 )
        {
          v5 ^= ((unsigned __int8)v5 ^ (unsigned __int8)(a2->dwState >> 1)) & 0x10;
          *((_DWORD *)this + 60) = v5;
        }
        if ( (a2->dwStateMask & 0x40) != 0 )
        {
          v5 ^= ((unsigned __int8)v5 ^ (unsigned __int8)(2 * a2->dwState)) & 0x80;
          *((_DWORD *)this + 60) = v5;
        }
        if ( SLOBYTE(a2->dwStateMask) < 0 )
        {
          *((_DWORD *)this + 50) ^= (*((_DWORD *)this + 50) ^ (16 * a2->dwState)) & 0x800;
        }
        if ( (a2->dwStateMask & 0x100) != 0 )
        {
          *((_DWORD *)this + 60) = v5 ^ ((unsigned __int16)v5 ^ (unsigned __int16)(2 * a2->dwState)) & 0x200;
        }
      }
      if ( (a2->dwMask & 2) != 0 )
      {
        crBkgnd = a2->crBkgnd;
        *((_DWORD *)this + 60) |= 0x20u;
        v7 = *((_QWORD *)this + 9);
        *((_DWORD *)this + 64) = crBkgnd;
        if ( v7 )
        {
          SHSetWindowBits(v7, 4294967280LL, 0x2000LL, 0x2000LL);
        }
        if ( *((_QWORD *)this + 8) )
        {
          SendMessageW(*((HWND *)this - 25), 0x1404u, 0LL, *((unsigned int *)this + 64));
        }
      }
      if ( (a2->dwMask & 0x20) != 0 )
      {
        *((_DWORD *)this + 65) = a2->crBtnLt;
        crBtnDk = a2->crBtnDk;
        *((_DWORD *)this + 60) |= 0x40u;
        *((_DWORD *)this + 66) = crBtnDk;
      }
      v9 = *((_DWORD *)this + 60);
      if ( (a2->dwMask & 4) != 0 )
      {
        *((_DWORD *)this + 50) ^= (*((_DWORD *)this + 50) ^ (a2->wViewMode << 27)) & 0x18000000;
        v9 |= 2u;
        *((_DWORD *)this + 60) = v9;
      }
      if ( (v9 & 4) != 0 )
      {
        CToolBand::_BandInfoChanged((CISFBand *)((char *)this - 272));
      }
    }
  }
  return v4;
}
