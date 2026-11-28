/*
 * XREFs of ?CreatePlaceholderVisual@CDCompShellTabThumbnail@@AEAAJUColor@UI@Windows@@AEBUtagSIZE@@@Z @ 0x18020AF04
 * Callers:
 *     ?RuntimeClassInitialize@CDCompShellTabThumbnail@@QEAAJUDCompShellTabThumbnailInfo@@PEBUtagSIZE@@PEAUtagRECT@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x18020E178 (-RuntimeClassInitialize@CDCompShellTabThumbnail@@QEAAJUDCompShellTabThumbnailInfo@@PEBUtagSIZE@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A5E8 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SetScaleTransform@UIDCompositionDesktopDevice@@UIDCompositionVisual2@@@DCompUtil@@YAJPEAUIDCompositionDesktopDevice@@PEAUIDCompositionVisual2@@MM@Z @ 0x180207CC8 (--$SetScaleTransform@UIDCompositionDesktopDevice@@UIDCompositionVisual2@@@DCompUtil@@YAJPEAUIDCo.c)
 *     ?_CreateColorVisual@CDCompAbstractThumbnail@@IEAAJKEPEAPEAUIDCompositionVisual2@@@Z @ 0x1802109C8 (-_CreateColorVisual@CDCompAbstractThumbnail@@IEAAJKEPEAPEAUIDCompositionVisual2@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDCompShellTabThumbnail::CreatePlaceholderVisual(__int64 *a1, unsigned int a2)
{
  unsigned int v3; // ebx
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, __int64 *); // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IDCompositionVisual2 *v11; // [rsp+58h] [rbp+20h] BYREF

  v3 = (a2 >> 8) & 0xFF0000 | BYTE1(a2) | (BYTE2(a2) << 8);
  v11 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v11);
  v4 = CDCompAbstractThumbnail::_CreateColorVisual((CDCompAbstractThumbnail *)a1, v3, 0xFFu, &v11);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = DCompUtil::SetScaleTransform<IDCompositionDesktopDevice,IDCompositionVisual2>(a1[59], (__int64)v11);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v7 = a1[59];
      v8 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 48LL);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(a1 + 18);
      v4 = v8(v7, a1 + 18);
      v5 = v4;
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, struct IDCompositionVisual2 *, _QWORD, _QWORD))(*(_QWORD *)a1[18]
                                                                                               + 128LL))(
               a1[18],
               v11,
               0LL,
               0LL);
        v5 = v4;
        if ( v4 >= 0 )
        {
          v5 = 0;
          goto LABEL_11;
        }
        v6 = 2440LL;
      }
      else
      {
        v6 = 2439LL;
      }
    }
    else
    {
      v6 = 2438LL;
    }
  }
  else
  {
    v6 = 2437LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
    (const char *)(unsigned int)v4);
LABEL_11:
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v11);
  return v5;
}
