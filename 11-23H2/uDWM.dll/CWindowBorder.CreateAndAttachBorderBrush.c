/*
 * XREFs of ?CreateAndAttachBorderBrush@CWindowBorder@@AEAAJPEAUISpriteVisual@Composition@UI@Windows@@@Z
 * Callers:
 *     ?CreateBorderStructure@CWindowBorder@@AEAAJXZ
 *     ?SetBorderParameters@CWindowBorder@@QEAAJAEBUtagRECT@@MHAEBU_D3DCOLORVALUE@@W4BorderStyle@1@W4ShadowStyle@1@@Z
 *     ?SetDpi@CAcrylicSheet@@QEAAJH@Z
 * Callees:
 *     ?GetBorderBrush@CCachedBorderBrush@CWindowBorder@@SAJMHAEBU_D3DCOLORVALUE@@W4BorderStyle@2@W4ShadowStyle@2@PEAV?$shared_ptr@VCCachedBorderBrush@CWindowBorder@@@std@@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CWindowBorder::CreateAndAttachBorderBrush(
        CWindowBorder *this,
        struct Windows::UI::Composition::ISpriteVisual *a2)
{
  char *v3; // rsi
  int BorderBrush; // eax
  unsigned int v5; // ebx
  int v6; // eax
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v11; // rdx
  _DWORD v12[4]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  __int64 *v14; // [rsp+50h] [rbp+10h] BYREF

  v3 = (char *)this + 288;
  BorderBrush = CWindowBorder::CCachedBorderBrush::GetBorderBrush(
                  *((float *)this + 80),
                  *((_DWORD *)this + 81),
                  (float *)this + 83,
                  *((_DWORD *)this + 87),
                  *((_DWORD *)this + 82),
                  (__int64 *)this + 36);
  v5 = BorderBrush;
  if ( BorderBrush < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      53LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)BorderBrush);
    return v5;
  }
  v14 = 0LL;
  v6 = (**(__int64 (__fastcall ***)(struct Windows::UI::Composition::ISpriteVisual *, GUID *, __int64 *))a2)(
         a2,
         &GUID_117e202d_a859_4c89_873b_c2aa566788e3,
         (__int64 *)&v14);
  v5 = v6;
  if ( v6 < 0 )
  {
    v11 = 60LL;
    goto LABEL_12;
  }
  v7 = *v14;
  v8 = *(_QWORD *)v3;
  v12[0] = *(_DWORD *)(*(_QWORD *)v3 + 32LL) ^ _xmm;
  v12[1] = *(_DWORD *)(v8 + 36) ^ _xmm;
  v12[2] = 0;
  v6 = (*(__int64 (__fastcall **)(__int64 *, _DWORD *))(v7 + 168))(v14, v12);
  v5 = v6;
  if ( v6 < 0 )
  {
    v11 = 61LL;
    goto LABEL_12;
  }
  v6 = (*(__int64 (__fastcall **)(__int64 *, unsigned __int64))(*v14 + 288))(
         v14,
         _mm_unpacklo_ps(
           (__m128)*(unsigned int *)(*(_QWORD *)v3 + 40LL),
           (__m128)*(unsigned int *)(*(_QWORD *)v3 + 40LL)).m128_u64[0]);
  v5 = v6;
  if ( v6 < 0 )
  {
    v11 = 62LL;
    goto LABEL_12;
  }
  v6 = (*(__int64 (__fastcall **)(struct Windows::UI::Composition::ISpriteVisual *, _QWORD))(*(_QWORD *)a2 + 56LL))(
         a2,
         *(_QWORD *)(*(_QWORD *)v3 + 48LL));
  v5 = v6;
  if ( v6 < 0 )
  {
    v11 = 63LL;
    goto LABEL_12;
  }
  v6 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6)
                                                       + 32LL)
                                         + 24LL))(*(_QWORD *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6)
                                                            + 32LL));
  v5 = v6;
  if ( v6 < 0 )
  {
    v11 = 64LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
      (const char *)(unsigned int)v6);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v14);
    return v5;
  }
  v9 = (__int64)v14;
  if ( v14 )
  {
    v14 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return 0LL;
}
