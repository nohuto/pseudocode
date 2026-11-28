/*
 * XREFs of ?BeginFade@CAnimatedWallpaperWindow@@UEAAJEEK@Z @ 0x180614C90
 * Callers:
 *     ?BeginFade@CCompositionWallpaperWindow@@UEAAJEEK@Z @ 0x18015DA10 (-BeginFade@CCompositionWallpaperWindow@@UEAAJEEK@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Start@CAnimationTimeline@@QEAAJPEAUHWND__@@_KJJKKUIMMERSIVE_COLOR_PREFERENCE@@2J@Z @ 0x180615030 (-Start@CAnimationTimeline@@QEAAJPEAUHWND__@@_KJJKKUIMMERSIVE_COLOR_PREFERENCE@@2J@Z.c)
 */

__int64 __fastcall CAnimatedWallpaperWindow::BeginFade(
        CAnimatedWallpaperWindow *this,
        unsigned __int8 a2,
        unsigned __int8 a3,
        int a4)
{
  __int64 *v4; // r14
  int v5; // ebx
  unsigned int v7; // edi
  __int64 v9; // rdx
  __int64 v10; // r8
  int v11; // ebx
  __int64 v12; // rdx
  int v14; // [rsp+28h] [rbp-30h]
  int v15; // [rsp+30h] [rbp-28h]
  __int64 v16; // [rsp+38h] [rbp-20h]
  __int64 v17; // [rsp+40h] [rbp-18h]

  v4 = (__int64 *)((char *)this - 56);
  v5 = a3;
  v7 = a2;
  (**((void (__fastcall ***)(char *))this - 7))((char *)this - 56);
  v9 = *((_QWORD *)this - 6);
  v17 = *(_QWORD *)((char *)this + 92);
  v16 = *(_QWORD *)((char *)this + 84);
  v15 = *((_DWORD *)this + 19);
  v14 = *((_DWORD *)this + 20);
  *((_BYTE *)this + 72) = 1;
  v11 = CAnimationTimeline::Start((char *)this + 8, v9, v10, v7, v5, v14, v15, v16, v17, a4);
  if ( v11 < 0 )
  {
    v12 = *v4;
    *((_BYTE *)this + 72) = 0;
    (*(void (__fastcall **)(__int64 *))(v12 + 8))(v4);
  }
  return (unsigned int)v11;
}
