/*
 * XREFs of ?Present@COverlayContext@@QEAAJPEAVIOverlaySwapChain@@IAEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@I_N@Z
 * Callers:
 *     ?Present@CDDisplayRenderTarget@@UEAAJ_N@Z
 *     ?Present@CLegacyRenderTarget@@UEAAJ_N@Z
 * Callees:
 *     ?ClearDirectFlip@COverlayContext@@AEAAXXZ
 *     ?LegacyPresentRequired@COverlayContext@@AEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Present@CDirectFlipInfo@@IEAAJPEAVIOverlaySwapChain@@IAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@1@Z
 *     ?PresentMPO@COverlayContext@@QEAAJPEAVIOverlaySwapChain@@IAEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@PEAI@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0nqq_EventWriteTransfer
 *     McTemplateU0nqqt_EventWriteTransfer
 *     McTemplateU0nqxxxq_EventWriteTransfer
 */

__int64 __fastcall COverlayContext::Present(
        CDirectFlipInfo **this,
        struct IOverlaySwapChain *a2,
        unsigned int a3,
        _QWORD *a4,
        unsigned int a5,
        char a6)
{
  __int64 v10; // rcx
  __int64 v11; // rax
  CDirectFlipInfo *v12; // r15
  __int64 v13; // rbp
  COverlayContext *v14; // rcx
  signed __int32 v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  int v19; // edi
  signed __int32 v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  CDirectFlipInfo *v25; // rcx
  signed __int32 v26; // eax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  CDirectFlipInfo *v30; // rax
  int v31; // ebx
  char v32; // al
  __int64 v33; // r8
  __int64 v34; // [rsp+50h] [rbp-68h] BYREF
  __int128 v35; // [rsp+58h] [rbp-60h] BYREF
  __int64 v36[2]; // [rsp+68h] [rbp-50h] BYREF

  v10 = (__int64)*this + *(int *)(*((_QWORD *)*this + 1) + 12LL) + 8;
  v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
  v12 = this[1396];
  v13 = v11;
  if ( v12 )
  {
    v25 = *this;
    v35 = *(_OWORD *)((char *)this + 10916);
    *(_OWORD *)v36 = *(_OWORD *)((*(__int64 (__fastcall **)(CDirectFlipInfo *))(*(_QWORD *)v25 + 160LL))(v25) + 20);
    v26 = CDirectFlipInfo::Present(v12, a2, a5, &v35, (__int64)v36);
    v19 = v26;
    if ( v26 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v28, 0LL, 0, v26, 0xA44u, 0LL);
    }
    if ( (Microsoft_Windows_Dwm_CompositorEnableBits & 1) != 0 )
    {
      v30 = this[1396];
      v31 = *((_DWORD *)v30 + 26);
      v32 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v30 + 2) + 304LL))(*((_QWORD *)v30 + 2));
      McTemplateU0nqxxxq_EventWriteTransfer(
        (__int64)this[1396],
        *((_QWORD *)this[1396] + 2),
        v33,
        v13,
        v19,
        *(_QWORD *)(*((_QWORD *)this[1396] + 2) + 40LL),
        *((_QWORD *)this[1396] + 3),
        v32,
        v31);
    }
    if ( (int)(v19 + 0x80000000) < 0 || v19 == -2003304309 )
    {
      *((_BYTE *)this + 11304) = 1;
    }
    else
    {
      COverlayContext::ClearDirectFlip((COverlayContext *)this, v27, v29);
      *((_BYTE *)this + 11310) = 1;
    }
  }
  else
  {
    *((_BYTE *)this + 11304) = 0;
    if ( a6 || COverlayContext::LegacyPresentRequired((COverlayContext *)this) )
    {
      v21 = (*(__int64 (__fastcall **)(struct IOverlaySwapChain *, __int64, _QWORD, _QWORD *, unsigned int))(*(_QWORD *)a2 + 192LL))(
              a2,
              1LL,
              a3,
              a4,
              a5);
      v19 = v21;
      if ( v21 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v23, 0LL, 0, v21, 0xA29u, 0LL);
      }
      if ( (Microsoft_Windows_Dwm_CompositorEnableBits & 1) != 0 )
      {
        McTemplateU0nqq_EventWriteTransfer(v23, v22, v24, v13, v19, a3);
      }
      if ( v19 >= 0 )
      {
        *((_DWORD *)this + 2820) = 0;
        *((_BYTE *)this + 11296) = 1;
        *((_BYTE *)this + 11305) = 0;
      }
    }
    else
    {
      LODWORD(v34) = 0;
      v15 = COverlayContext::PresentMPO(v14, (__int64)a2, a3, a4, &v34);
      v19 = v15;
      if ( v15 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v17, 0LL, 0, v15, 0xA19u, 0LL);
      }
      if ( (Microsoft_Windows_Dwm_CompositorEnableBits & 1) != 0 )
      {
        McTemplateU0nqqt_EventWriteTransfer(v17, v16, v18, v13, v19, v34, *((_BYTE *)this + 11024));
      }
    }
  }
  return (unsigned int)v19;
}
