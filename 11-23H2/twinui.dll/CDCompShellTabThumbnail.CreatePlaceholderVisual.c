/*
 * XREFs of ?CreatePlaceholderVisual@CDCompShellTabThumbnail@@AEAAJUColor@UI@Windows@@AEBUtagSIZE@@@Z
 * Callers:
 *     ?RuntimeClassInitialize@CDCompShellTabThumbnail@@QEAAJUDCompShellTabThumbnailInfo@@PEBUtagSIZE@@PEAUtagRECT@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z
 * Callees:
 *     ??$SetScaleTransform@UIDCompositionDesktopDevice@@UIDCompositionVisual2@@@DCompUtil@@YAJPEAUIDCompositionDesktopDevice@@PEAUIDCompositionVisual2@@MM@Z
 *     ?_CreateColorVisual@CDCompAbstractThumbnail@@IEAAJKEPEAPEAUIDCompositionVisual2@@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDCompShellTabThumbnail::CreatePlaceholderVisual(__int64 *a1, unsigned int a2)
{
  int v3; // ebx
  int v4; // eax
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, __int64 *); // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IDCompositionVisual2 *v13; // [rsp+58h] [rbp+20h] BYREF

  v3 = (a2 >> 8) & 0xFF0000 | BYTE1(a2) | (BYTE2(a2) << 8);
  v13 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v13);
  v4 = CDCompAbstractThumbnail::_CreateColorVisual((CDCompAbstractThumbnail *)a1, v3, 0xFFu, &v13);
  v7 = v4;
  if ( v4 >= 0 )
  {
    v4 = DCompUtil::SetScaleTransform<IDCompositionDesktopDevice,IDCompositionVisual2>(a1[59], (__int64)v13, v5, v6);
    v7 = v4;
    if ( v4 >= 0 )
    {
      v9 = a1[59];
      v10 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 48LL);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(a1 + 18);
      v4 = v10(v9, a1 + 18);
      v7 = v4;
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, struct IDCompositionVisual2 *, _QWORD, _QWORD))(*(_QWORD *)a1[18]
                                                                                               + 128LL))(
               a1[18],
               v13,
               0LL,
               0LL);
        v7 = v4;
        if ( v4 >= 0 )
        {
          v7 = 0;
          goto LABEL_11;
        }
        v8 = 2440LL;
      }
      else
      {
        v8 = 2439LL;
      }
    }
    else
    {
      v8 = 2438LL;
    }
  }
  else
  {
    v8 = 2437LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v8,
    (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
    (const char *)(unsigned int)v4);
LABEL_11:
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v13);
  return v7;
}
