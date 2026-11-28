/*
 * XREFs of ?v_WndProc@CAnimatedWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801DAFB0
 * Callers:
 *     <none>
 * Callees:
 *     ?v_WndProc@CWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18005A820 (-v_WndProc@CWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z @ 0x1801D7CE0 (-UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z.c)
 *     ?Stop@CAnimationTimeline@@QEAAJXZ @ 0x1801DAEF2 (-Stop@CAnimationTimeline@@QEAAJXZ.c)
 *     ?SetDwmColorizationColor@@YAJKW4DWMPGLASSATTRIBUTE@@H@Z @ 0x1805CC330 (-SetDwmColorizationColor@@YAJKW4DWMPGLASSATTRIBUTE@@H@Z.c)
 *     ?GetColorizationColorAtTime@CAnimationTimeline@@QEAAK_K@Z @ 0x180614DEC (-GetColorizationColorAtTime@CAnimationTimeline@@QEAAK_K@Z.c)
 *     ?ApplyLuminanceCap@StartMenuColor@@YAKK@Z @ 0x1806AA1F8 (-ApplyLuminanceCap@StartMenuColor@@YAKK@Z.c)
 */

__int64 __fastcall CAnimatedWallpaperWindow::v_WndProc(
        CAnimatedWallpaperWindow *this,
        HWND a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v5; // rbp
  HWND v6; // r15
  CAnimatedWallpaperWindow *v7; // rbx
  __int64 v8; // rdi
  ULONGLONG TickCount64; // rax
  int v10; // ebp
  __int64 v11; // rdx
  unsigned __int64 v12; // r12
  unsigned __int64 v13; // rcx
  unsigned int ColorizationColorAtTime; // eax
  BLENDFUNCTION pblend; // [rsp+50h] [rbp-58h] BYREF
  BLENDFUNCTION v17; // [rsp+54h] [rbp-54h]

  v5 = a4;
  v6 = a2;
  v7 = this;
  if ( a3 == 2 )
  {
    CAnimationTimeline::Stop((CAnimatedWallpaperWindow *)((char *)this + 64));
    a4 = v5;
    a3 = 2;
    a2 = v6;
    this = v7;
    return CWallpaperWindow::v_WndProc(this, a2, a3, a4, a5);
  }
  if ( a3 != 275 )
    return CWallpaperWindow::v_WndProc(this, a2, a3, a4, a5);
  if ( a4 != 100 )
    return CWallpaperWindow::v_WndProc(this, a2, a3, a4, a5);
  v8 = 0LL;
  if ( !*((_BYTE *)this + 128) )
    return CWallpaperWindow::v_WndProc(this, a2, a3, a4, a5);
  TickCount64 = GetTickCount64();
  v10 = *((_DWORD *)v7 + 21);
  v11 = 0xFFFFFFFFLL;
  v12 = TickCount64;
  v13 = TickCount64 - *((_QWORD *)v7 + 9);
  if ( v13 <= 0x7FFFFFFF )
  {
    v11 = (unsigned int)((int)v13 * (v10 - *((_DWORD *)v7 + 20)) / *((_DWORD *)v7 + 28) + *((_DWORD *)v7 + 20));
    if ( v10 >= (int)v11 )
      LOBYTE(v10) = (int)v13 * (v10 - *((_DWORD *)v7 + 20)) / *((_DWORD *)v7 + 28) + *((_BYTE *)v7 + 80);
  }
  if ( *((_BYTE *)v7 + 28)
    && (!(*(unsigned int (__fastcall **)(_QWORD, __int64))(**((_QWORD **)v7 + 5) + 48LL))(*((_QWORD *)v7 + 5), v11)
     || v12 >= *((_QWORD *)v7 + 9) + *((int *)v7 + 28)) )
  {
    *(_WORD *)&pblend.BlendOp = 0;
    pblend.AlphaFormat = 0;
    pblend.SourceConstantAlpha = v10;
    UpdateLayeredWindow(v6, 0LL, 0LL, 0LL, 0LL, 0LL, 0, &pblend, 2u);
  }
  if ( v12 >= *((_QWORD *)v7 + 9) + *((int *)v7 + 28) )
  {
    if ( *((_DWORD *)v7 + 33) )
    {
      ColorizationColorAtTime = CAnimationTimeline::GetColorizationColorAtTime(
                                  (CAnimatedWallpaperWindow *)((char *)v7 + 64),
                                  v12);
      if ( ColorizationColorAtTime )
      {
        v17 = (BLENDFUNCTION)StartMenuColor::ApplyLuminanceCap(
                               (StartMenuColor *)(ColorizationColorAtTime & 0xFF000000 | ((unsigned __int8)ColorizationColorAtTime << 16) | BYTE2(ColorizationColorAtTime) | (BYTE1(ColorizationColorAtTime) << 8)),
                               (unsigned __int8)ColorizationColorAtTime << 16);
        pblend = v17;
        SetDwmColorizationColor(*(_DWORD *)&v17 & 0xFF000000 | (v17.BlendOp << 16) | v17.SourceConstantAlpha | (v17.BlendFlags << 8));
        if ( *((_DWORD *)v7 + 39) )
        {
          if ( pblend )
            SetUserColorPreference(&pblend, 0LL);
        }
      }
    }
    *((_BYTE *)v7 + 128) = 0;
    CAnimationTimeline::Stop((CAnimatedWallpaperWindow *)((char *)v7 + 64));
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)v7 + 5) + 32LL))(
      *((_QWORD *)v7 + 5),
      ((unsigned __int64)v7 + 56) & ((unsigned __int128)-(__int128)(unsigned __int64)v7 >> 64));
    UpdateWallpaperTransition(1, 0LL);
    (*(void (__fastcall **)(CAnimatedWallpaperWindow *))(*(_QWORD *)v7 + 8LL))(v7);
  }
  return v8;
}
