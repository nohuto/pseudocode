/*
 * XREFs of ?Release@CWallpaperWindow@@UEAAKXZ @ 0x180060FD0
 * Callers:
 *     ??1?$com_ptr_t@VCCompositionWallpaperWindow@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18015D3A0 (--1-$com_ptr_t@VCCompositionWallpaperWindow@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?Release@CCompositionWallpaperWindow@@UEAAKXZ @ 0x18015E2C0 (-Release@CCompositionWallpaperWindow@@UEAAKXZ.c)
 *     ?Release@CWallpaperWindow@@WBA@EAAKXZ @ 0x180180510 (-Release@CWallpaperWindow@@WBA@EAAKXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CWallpaperWindow::Release(CWallpaperWindow *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    (*(void (__fastcall **)(CWallpaperWindow *, __int64))(*(_QWORD *)this + 24LL))(this, 1LL);
  return v1;
}
