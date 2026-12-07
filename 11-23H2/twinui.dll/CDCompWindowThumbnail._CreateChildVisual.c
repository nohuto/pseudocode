/*
 * XREFs of ?_CreateChildVisual@CDCompWindowThumbnail@@AEAAJAEBUtagSIZE@@PEAUtagRECT@@@Z
 * Callers:
 *     ?RuntimeClassInitialize@CDCompWindowThumbnail@@QEAAJUDCompWindowThumbnailInfo@@PEBUtagSIZE@@PEAUtagRECT@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z
 *     ?SourceSizeChanged@CDCompWindowThumbnail@@UEAAJPEAXAEBUtagSIZE@@AEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z
 *     ?WindowChanged@CDCompWindowThumbnail@@UEAAJPEAUHWND__@@PEAUtagSIZE@@PEAUtagRECT@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDCompWindowThumbnail::_CreateChildVisual(
        CDCompWindowThumbnail *this,
        const struct tagSIZE *a2,
        struct tagRECT *a3)
{
  _QWORD *v3; // rsi
  __int64 result; // rax
  __int64 v6; // [rsp+20h] [rbp-60h]

  v3 = (_QWORD *)((char *)this + 616);
  if ( *((_QWORD *)this + 77) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 57) + 136LL))(*((_QWORD *)this + 57));
    *v3 = 0LL;
  }
  if ( *((_QWORD *)this + 79) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 18) + 136LL))(*((_QWORD *)this + 18));
  }
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 79);
  v6 = *((_QWORD *)this + 59);
  result = DwmpCreateSharedThumbnailVisual(*((_QWORD *)this + 76), *((_QWORD *)this + 75), 2LL);
  if ( (int)result >= 0 )
  {
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, __int64, char *, _QWORD *))(**((_QWORD **)this + 18)
                                                                                                 + 128LL))(
             *((_QWORD *)this + 18),
             *((_QWORD *)this + 79),
             1LL,
             0LL,
             v6,
             (char *)this + 632,
             v3);
  }
  return result;
}
