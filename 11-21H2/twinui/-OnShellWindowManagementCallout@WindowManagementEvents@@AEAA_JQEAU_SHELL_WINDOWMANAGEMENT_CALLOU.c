/*
 * XREFs of ?OnShellWindowManagementCallout@WindowManagementEvents@@AEAA_JQEAU_SHELL_WINDOWMANAGEMENT_CALLOUT_INFO@@@Z @ 0x180072AD4
 * Callers:
 *     ?v_WndProc@WindowManagementEvents@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180072250 (-v_WndProc@WindowManagementEvents@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIArrangedWindowResizeStartedEventArgs@WindowManagementEvents@Shell@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801D13B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIArrangedWindowRe.c)
 *     ??$InvokeAll@PEAVWindowManagementEvents@@PEAVArrangedWindowResizeStartedEventArgsImpl@@@?$EventSource@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@PEAVArrangedWindowResizeStartedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVWindowManagementEvents@@PEAVArrangedWindowResizeStartedEventArgsImpl@@@Z @ 0x1803E2718 (--$InvokeAll@PEAVWindowManagementEvents@@PEAVArrangedWindowResizeStartedEventArgsImpl@@@-$EventS.c)
 *     ??$InvokeAll@PEAVWindowManagementEvents@@PEAVWindowMigrationEventArgsImpl@@@?$EventSource@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@PEAVWindowMigrationEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVWindowManagementEvents@@PEAVWindowMigrationEventArgsImpl@@@Z @ 0x1803E27B0 (--$InvokeAll@PEAVWindowManagementEvents@@PEAVWindowMigrationEventArgsImpl@@@-$EventSource@U-$ITy.c)
 *     ??$Make@VArrangedWindowResizeStartedEventArgsImpl@@_KURect@Foundation@Windows@@AEAHAEAIAEAW4WINDOW_SIZE_PROGRESS_REQUEST@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VArrangedWindowResizeStartedEventArgsImpl@@@12@$$QEA_K$$QEAURect@Foundation@Windows@@AEAHAEAIAEAW4WINDOW_SIZE_PROGRESS_REQUEST@@@Z @ 0x1803E301C (--$Make@VArrangedWindowResizeStartedEventArgsImpl@@_KURect@Foundation@Windows@@AEAHAEAIAEAW4WIND.c)
 *     ??$Make@VWindowMigrationEventArgsImpl@@_KURect@Foundation@Windows@@AEAGU234@AEAGAEAW4_SHELL_MIGRATE_WINDOW_REASON@@U234@AEAW4_SHELLSETWINDOWPOS_STATE@@AEAK@Details@WRL@Microsoft@@YA?AV?$ComPtr@VWindowMigrationEventArgsImpl@@@12@$$QEA_K$$QEAURect@Foundation@Windows@@AEAG12AEAW4_SHELL_MIGRATE_WINDOW_REASON@@1AEAW4_SHELLSETWINDOWPOS_STATE@@AEAK@Z @ 0x1803E30C0 (--$Make@VWindowMigrationEventArgsImpl@@_KURect@Foundation@Windows@@AEAGU234@AEAGAEAW4_SHELL_MIGR.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIWindowMigrationEventArgs@WindowManagementEvents@Shell@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803E3BA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIWin_ea_1803E3BA0.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MszAdjustment@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1803E3CBC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_MszAdjustment@@@details@wil@@QEAAX_NW4Rep.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SgUpdate@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1803E3D40 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SgUpdate@@@details@wil@@QEAAX_NW4Reportin.c)
 */

// Hidden C++ exception states: #wind=2
_BOOL8 __fastcall WindowManagementEvents::OnShellWindowManagementCallout(
        WindowManagementEvents *this,
        struct _SHELL_WINDOWMANAGEMENT_CALLOUT_INFO *const a2)
{
  __int64 v4; // r14
  int v5; // edx
  int v6; // edx
  __int64 v7; // rcx
  int v9; // edx
  __m128i v10; // xmm1
  __int64 v11; // rdx
  __m128i v12; // xmm2
  __int64 v13; // rdx
  __m128i v14; // xmm2
  __int64 v15; // rdx
  __int64 v16; // rbx
  __int64 v17; // rdx
  __m128 v18; // xmm2
  __m128i v19; // xmm1
  __int64 v20; // rdx
  __int64 v21; // rbx
  __int64 v22; // rdi
  void (__fastcall *v23)(__int64, _QWORD, __int64 *); // rbx
  __int128 v24; // [rsp+50h] [rbp-30h] BYREF
  __int128 v25; // [rsp+60h] [rbp-20h] BYREF
  __int128 v26; // [rsp+70h] [rbp-10h] BYREF
  __int64 v27; // [rsp+B8h] [rbp+38h] BYREF
  __int64 v28; // [rsp+C0h] [rbp+40h] BYREF

  v4 = 0LL;
  v5 = *((_DWORD *)a2 + 2);
  if ( v5 )
  {
    v6 = v5 - 1;
    if ( v6 )
    {
      v9 = v6 - 1;
      if ( v9 )
      {
        if ( v9 == 1 )
        {
          v4 = 1LL;
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_SgUpdate>::ReportUsage(&`wil::Feature<__WilFeatureTraits_Feature_SgUpdate>::GetImpl'::`2'::impl);
          v10 = *(__m128i *)((char *)a2 + 40);
          v11 = *((_QWORD *)a2 + 5);
          *(float *)&v24 = (float)(int)v11;
          *((float *)&v24 + 1) = (float)SHIDWORD(v11);
          v10.m128i_i64[0] = _mm_srli_si128(v10, 8).m128i_u64[0];
          *((float *)&v24 + 2) = (float)(v10.m128i_i32[0] - v11);
          *((float *)&v24 + 3) = (float)(v10.m128i_i32[1] - HIDWORD(v11));
          v25 = v24;
          v12 = *(__m128i *)((char *)a2 + 56);
          v13 = *((_QWORD *)a2 + 7);
          *(float *)&v24 = (float)(int)v13;
          *((float *)&v24 + 1) = (float)SHIDWORD(v13);
          v12.m128i_i64[0] = _mm_srli_si128(v12, 8).m128i_u64[0];
          *((float *)&v24 + 2) = (float)(v12.m128i_i32[0] - v13);
          *((float *)&v24 + 3) = (float)(v12.m128i_i32[1] - HIDWORD(v13));
          v26 = v24;
          v14 = *(__m128i *)((char *)a2 + 20);
          v15 = *(_QWORD *)((char *)a2 + 20);
          *(float *)&v24 = (float)(int)v15;
          *((float *)&v24 + 1) = (float)SHIDWORD(v15);
          v14.m128i_i64[0] = _mm_srli_si128(v14, 8).m128i_u64[0];
          *((float *)&v24 + 2) = (float)(v14.m128i_i32[0] - v15);
          *((float *)&v24 + 3) = (float)(v14.m128i_i32[1] - HIDWORD(v15));
          v27 = *(_QWORD *)a2;
          Microsoft::WRL::Details::Make<WindowMigrationEventArgsImpl,unsigned __int64,Windows::Foundation::Rect,unsigned short &,Windows::Foundation::Rect,unsigned short &,enum _SHELL_MIGRATE_WINDOW_REASON &,Windows::Foundation::Rect,enum _SHELLSETWINDOWPOS_STATE &,unsigned long &>(
            (unsigned int)&v28,
            (unsigned int)&v27,
            (unsigned int)&v24,
            (_DWORD)a2 + 36,
            (__int64)&v26,
            (__int64)a2 + 72,
            (__int64)a2 + 12,
            (__int64)&v25,
            (__int64)a2 + 92,
            (__int64)a2 + 16);
          v16 = v28;
          Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::WindowMigrationEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<WindowManagementEvents *,WindowMigrationEventArgsImpl *>(
            (char *)this + 320,
            this,
            v28);
          LOBYTE(v17) = 1;
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_MszAdjustment>::ReportUsage(
            &`wil::Feature<__WilFeatureTraits_Feature_MszAdjustment>::GetImpl'::`2'::impl,
            v17);
          v18 = (__m128)_mm_loadu_si128((const __m128i *)(v16 + 84));
          *((_DWORD *)a2 + 19) = (int)v18.m128_f32[0];
          *(float *)v10.m128i_i32 = _mm_shuffle_ps(v18, v18, 85).m128_f32[0];
          *((_DWORD *)a2 + 20) = (int)*(float *)v10.m128i_i32;
          *((_DWORD *)a2 + 21) = (int)(float)(_mm_shuffle_ps(v18, v18, 170).m128_f32[0] + v18.m128_f32[0]);
          *((_DWORD *)a2 + 22) = (int)(float)(_mm_shuffle_ps(v18, v18, 255).m128_f32[0] + *(float *)v10.m128i_i32);
          *((_DWORD *)a2 + 4) = *(_DWORD *)(v16 + 104);
          *((_DWORD *)a2 + 23) = *(_DWORD *)(v16 + 100);
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::WindowManagementEvents::IWindowMigrationEventArgs>::Release(v16);
        }
      }
      else
      {
        v19 = *(__m128i *)((char *)a2 + 12);
        v20 = *(_QWORD *)((char *)a2 + 12);
        *(float *)&v24 = (float)(int)v20;
        *((float *)&v24 + 1) = (float)SHIDWORD(v20);
        v19.m128i_i64[0] = _mm_srli_si128(v19, 8).m128i_u64[0];
        *((float *)&v24 + 2) = (float)(v19.m128i_i32[0] - v20);
        *((float *)&v24 + 3) = (float)(v19.m128i_i32[1] - HIDWORD(v20));
        v26 = v24;
        v27 = *(_QWORD *)a2;
        Microsoft::WRL::Details::Make<ArrangedWindowResizeStartedEventArgsImpl,unsigned __int64,Windows::Foundation::Rect,int &,unsigned int &,enum WINDOW_SIZE_PROGRESS_REQUEST &>(
          (unsigned int)&v28,
          (unsigned int)&v27,
          (unsigned int)&v26,
          (_DWORD)a2 + 28,
          (__int64)a2 + 32,
          (__int64)a2 + 40);
        v21 = v28;
        Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::ArrangedWindowResizeStartedEventArgs *>,Microsoft::WRL::InvokeModeOptions<2>>::InvokeAll<WindowManagementEvents *,ArrangedWindowResizeStartedEventArgsImpl *>(
          (char *)this + 248,
          this,
          v28);
        *((_DWORD *)a2 + 10) = *(_DWORD *)(v21 + 64);
        v4 = 1LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::WindowManagementEvents::IArrangedWindowResizeStartedEventArgs>::Release(v21);
      }
    }
    else
    {
      v7 = *((_QWORD *)this + 23);
      if ( v7 )
        return (*(int (__fastcall **)(__int64, _QWORD, _QWORD, char *, char *, _DWORD))(*(_QWORD *)v7 + 24LL))(
                 v7,
                 *(_QWORD *)a2,
                 *((unsigned int *)a2 + 3),
                 (char *)a2 + 16,
                 (char *)a2 + 20,
                 0) >= 0;
    }
  }
  else if ( *((_QWORD *)this + 21) )
  {
    v22 = *((_QWORD *)this + 20);
    if ( v22 )
    {
      v27 = 0LL;
      v23 = *(void (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v22 + 48LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v27);
      v23(v22, *(_QWORD *)a2, &v27);
      if ( (*(int (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, _DWORD, char *, char *, char *))(**((_QWORD **)this + 21)
                                                                                                  + 24LL))(
             *((_QWORD *)this + 21),
             v27,
             *(_QWORD *)((char *)a2 + 12),
             *((unsigned int *)a2 + 5),
             *((_DWORD *)a2 + 6),
             (char *)a2 + 60,
             (char *)a2 + 28,
             (char *)a2 + 44) >= 0 )
      {
        v4 = 1LL;
        *((_DWORD *)a2 + 16) = 1;
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v27);
    }
  }
  return v4;
}
