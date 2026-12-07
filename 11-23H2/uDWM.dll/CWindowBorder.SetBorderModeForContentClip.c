/*
 * XREFs of ?SetBorderModeForContentClip@CWindowBorder@@AEAAXXZ
 * Callers:
 *     ?CreateBorderStructure@CWindowBorder@@AEAAJXZ
 *     ?EnableBorder@CWindowBorder@@QEAAJ_N@Z
 *     ?SetBorderParameters@CWindowBorder@@QEAAJAEBUtagRECT@@MHAEBU_D3DCOLORVALUE@@W4BorderStyle@1@W4ShadowStyle@1@@Z
 *     ?SetContent@CWindowBorder@@QEAAJPEAVCVisual@@@Z
 *     ?UpdateWindowVisuals@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CWindowBorder::SetBorderModeForContentClip(CWindowBorder *this)
{
  int v1; // eax
  int v2; // eax

  if ( *((_QWORD *)this + 32) && *((_QWORD *)this + 33) && *((float *)this + 80) > 0.0 )
  {
    v2 = *((_DWORD *)this + 51);
    if ( (v2 & 8) == 0 || *((_DWORD *)this + 53) )
    {
      *((_DWORD *)this + 53) = 0;
      *((_DWORD *)this + 51) = v2 | 8;
      (*(void (__fastcall **)(CWindowBorder *, __int64))(*(_QWORD *)this + 24LL))(this, 64LL);
    }
  }
  else
  {
    v1 = *((_DWORD *)this + 51);
    if ( (v1 & 8) != 0 )
    {
      *((_DWORD *)this + 51) = v1 & 0xFFFFFFF7;
      (*(void (__fastcall **)(CWindowBorder *, __int64))(*(_QWORD *)this + 24LL))(this, 64LL);
    }
  }
}
