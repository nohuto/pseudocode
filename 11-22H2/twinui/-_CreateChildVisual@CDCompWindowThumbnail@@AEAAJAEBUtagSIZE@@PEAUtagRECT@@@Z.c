/*
 * XREFs of ?_CreateChildVisual@CDCompWindowThumbnail@@AEAAJAEBUtagSIZE@@PEAUtagRECT@@@Z @ 0x180105370
 * Callers:
 *     ?RuntimeClassInitialize@CDCompWindowThumbnail@@QEAAJUDCompWindowThumbnailInfo@@PEBUtagSIZE@@PEAUtagRECT@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x18010420C (-RuntimeClassInitialize@CDCompWindowThumbnail@@QEAAJUDCompWindowThumbnailInfo@@PEBUtagSIZE@@PEAU.c)
 *     ?SourceSizeChanged@CDCompWindowThumbnail@@UEAAJPEAXAEBUtagSIZE@@AEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180210480 (-SourceSizeChanged@CDCompWindowThumbnail@@UEAAJPEAXAEBUtagSIZE@@AEBUtagRECT@@W4DCompThumbnailAni.c)
 *     ?WindowChanged@CDCompWindowThumbnail@@UEAAJPEAUHWND__@@PEAUtagSIZE@@PEAUtagRECT@@@Z @ 0x180210A60 (-WindowChanged@CDCompWindowThumbnail@@UEAAJPEAUHWND__@@PEAUtagSIZE@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A6F8 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompWindowThumbnail::_CreateChildVisual(
        CDCompWindowThumbnail *this,
        const struct tagSIZE *a2,
        struct tagRECT *a3)
{
  _QWORD *v3; // rsi
  int v7; // ecx
  __int128 v8; // xmm0
  __int64 result; // rax
  _DWORD v10[5]; // [rsp+40h] [rbp-40h] BYREF
  __int128 v11; // [rsp+54h] [rbp-2Ch]
  char v12; // [rsp+64h] [rbp-1Ch]
  int v13; // [rsp+65h] [rbp-1Bh]
  BOOL v14; // [rsp+69h] [rbp-17h]

  v3 = (_QWORD *)((char *)this + 616);
  if ( *((_QWORD *)this + 77) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 57) + 136LL))(*((_QWORD *)this + 57));
    *v3 = 0LL;
  }
  if ( *((_QWORD *)this + 79) )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 18) + 136LL))(*((_QWORD *)this + 18));
  v7 = *((_DWORD *)this + 156);
  v10[1] = 0;
  v10[2] = 0;
  v10[0] = v7 | 9;
  v10[3] = a2->cx;
  v10[4] = a2->cy;
  v12 = 0;
  v13 = 1;
  v11 = 0LL;
  if ( a3 )
  {
    v8 = (__int128)*a3;
    v10[0] = v7 | 0xB;
    v11 = v8;
  }
  v14 = (v7 & 0x10) != 0;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 79);
  result = DwmpCreateSharedThumbnailVisual(
             *((_QWORD *)this + 76),
             *((_QWORD *)this + 75),
             2LL,
             v10,
             *((_QWORD *)this + 59),
             (char *)this + 632,
             v3);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD))(**((_QWORD **)this + 18) + 128LL))(
             *((_QWORD *)this + 18),
             *((_QWORD *)this + 79),
             1LL,
             0LL);
  return result;
}
