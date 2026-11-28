/*
 * XREFs of ?OnShellWindowManagementCallout@WindowManagementEvents@@AEAA_JQEAU_SHELL_WINDOWMANAGEMENT_CALLOUT_INFO@@@Z @ 0x1803E1E4C
 * Callers:
 *     ?v_WndProc@WindowManagementEvents@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x18006AAA0 (-v_WndProc@WindowManagementEvents@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIArrangedWindowResizeStartedEventArgs@WindowManagementEvents@Shell@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801EDD40 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIArrangedWindowRe.c)
 *     ??$InvokeAll@PEAVWindowManagementEvents@@PEAVArrangedWindowResizeStartedEventArgsImpl@@@?$EventSource@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@PEAVArrangedWindowResizeStartedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVWindowManagementEvents@@PEAVArrangedWindowResizeStartedEventArgsImpl@@@Z @ 0x1803E0F78 (--$InvokeAll@PEAVWindowManagementEvents@@PEAVArrangedWindowResizeStartedEventArgsImpl@@@-$EventS.c)
 *     ??$InvokeAll@PEAVWindowManagementEvents@@PEAVWindowMigrationEventArgsImpl@@@?$EventSource@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@PEAVWindowMigrationEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVWindowManagementEvents@@PEAVWindowMigrationEventArgsImpl@@@Z @ 0x1803E1008 (--$InvokeAll@PEAVWindowManagementEvents@@PEAVWindowMigrationEventArgsImpl@@@-$EventSource@U-$ITy.c)
 *     ??$Make@VArrangedWindowResizeStartedEventArgsImpl@@_KURect@Foundation@Windows@@AEAHAEAIAEAW4WINDOW_SIZE_PROGRESS_REQUEST@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VArrangedWindowResizeStartedEventArgsImpl@@@12@$$QEA_K$$QEAURect@Foundation@Windows@@AEAHAEAIAEAW4WINDOW_SIZE_PROGRESS_REQUEST@@@Z @ 0x1803E1688 (--$Make@VArrangedWindowResizeStartedEventArgsImpl@@_KURect@Foundation@Windows@@AEAHAEAIAEAW4WIND.c)
 *     ??$Make@VWindowMigrationEventArgsImpl@@_KURect@Foundation@Windows@@AEAGU234@AEAGAEAW4_SHELL_MIGRATE_WINDOW_REASON@@U234@AEAW4_SHELLSETWINDOWPOS_STATE@@AEAK@Details@WRL@Microsoft@@YA?AV?$ComPtr@VWindowMigrationEventArgsImpl@@@12@$$QEA_K$$QEAURect@Foundation@Windows@@AEAG12AEAW4_SHELL_MIGRATE_WINDOW_REASON@@1AEAW4_SHELLSETWINDOWPOS_STATE@@AEAK@Z @ 0x1803E172C (--$Make@VWindowMigrationEventArgsImpl@@_KURect@Foundation@Windows@@AEAGU234@AEAGAEAW4_SHELL_MIGR.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIWindowMigrationEventArgs@WindowManagementEvents@Shell@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803E2300 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIWin_ea_1803E2300.c)
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall WindowManagementEvents::OnShellWindowManagementCallout(
        WindowManagementEvents *this,
        struct _SHELL_WINDOWMANAGEMENT_CALLOUT_INFO *const a2)
{
  __int64 v4; // rsi
  int v5; // edx
  int v6; // edx
  int v7; // edx
  __m128i v8; // xmm1
  __int64 v9; // rdx
  __m128i v10; // xmm2
  __int64 v11; // rdx
  __m128i v12; // xmm2
  __int64 v13; // rdx
  __int64 v14; // rbx
  __m128 v15; // xmm2
  __m128i v16; // xmm1
  __int64 v17; // rdx
  __int64 v18; // rbx
  __int64 v19; // rcx
  __int64 v20; // rdi
  void (__fastcall *v21)(__int64, _QWORD, __int64 *); // rbx
  __int128 v23; // [rsp+50h] [rbp-30h] BYREF
  __int128 v24; // [rsp+60h] [rbp-20h] BYREF
  __int128 v25; // [rsp+70h] [rbp-10h] BYREF
  __int64 v26; // [rsp+B8h] [rbp+38h] BYREF
  __int64 v27; // [rsp+C0h] [rbp+40h] BYREF

  v4 = 0LL;
  v5 = *((_DWORD *)a2 + 2);
  if ( v5 )
  {
    v6 = v5 - 1;
    if ( v6 )
    {
      v7 = v6 - 1;
      if ( v7 )
      {
        if ( v7 == 1 )
        {
          v8 = *(__m128i *)((char *)a2 + 44);
          v9 = *(_QWORD *)((char *)a2 + 44);
          *(float *)&v23 = (float)(int)v9;
          *((float *)&v23 + 1) = (float)SHIDWORD(v9);
          v8.m128i_i64[0] = _mm_srli_si128(v8, 8).m128i_u64[0];
          *((float *)&v23 + 2) = (float)(v8.m128i_i32[0] - v9);
          *((float *)&v23 + 3) = (float)(v8.m128i_i32[1] - HIDWORD(v9));
          v24 = v23;
          v10 = *(__m128i *)((char *)a2 + 60);
          v11 = *(_QWORD *)((char *)a2 + 60);
          *(float *)&v23 = (float)(int)v11;
          *((float *)&v23 + 1) = (float)SHIDWORD(v11);
          v10.m128i_i64[0] = _mm_srli_si128(v10, 8).m128i_u64[0];
          *((float *)&v23 + 2) = (float)(v10.m128i_i32[0] - v11);
          *((float *)&v23 + 3) = (float)(v10.m128i_i32[1] - HIDWORD(v11));
          v25 = v23;
          v12 = *(__m128i *)((char *)a2 + 24);
          v13 = *((_QWORD *)a2 + 3);
          *(float *)&v23 = (float)(int)v13;
          *((float *)&v23 + 1) = (float)SHIDWORD(v13);
          v12.m128i_i64[0] = _mm_srli_si128(v12, 8).m128i_u64[0];
          *((float *)&v23 + 2) = (float)(v12.m128i_i32[0] - v13);
          *((float *)&v23 + 3) = (float)(v12.m128i_i32[1] - HIDWORD(v13));
          v26 = *(_QWORD *)a2;
          Microsoft::WRL::Details::Make<WindowMigrationEventArgsImpl,unsigned __int64,Windows::Foundation::Rect,unsigned short &,Windows::Foundation::Rect,unsigned short &,enum _SHELL_MIGRATE_WINDOW_REASON &,Windows::Foundation::Rect,enum _SHELLSETWINDOWPOS_STATE &,unsigned long &>(
            &v27,
            &v26,
            &v23,
            (unsigned __int16 *)a2 + 20,
            &v25,
            (unsigned __int16 *)a2 + 38,
            (int *)a2 + 4,
            &v24,
            (int *)a2 + 24,
            (int *)a2 + 5);
          v14 = v27;
          Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::WindowMigrationEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<WindowManagementEvents *,WindowMigrationEventArgsImpl *>(
            (__int64)this + 320,
            (__int64)this,
            v27);
          v15 = (__m128)_mm_loadu_si128((const __m128i *)(v14 + 84));
          *((_DWORD *)a2 + 20) = (int)v15.m128_f32[0];
          *(float *)v8.m128i_i32 = _mm_shuffle_ps(v15, v15, 85).m128_f32[0];
          *((_DWORD *)a2 + 21) = (int)*(float *)v8.m128i_i32;
          *((_DWORD *)a2 + 22) = (int)(float)(_mm_shuffle_ps(v15, v15, 170).m128_f32[0] + v15.m128_f32[0]);
          *((_DWORD *)a2 + 23) = (int)(float)(_mm_shuffle_ps(v15, v15, 255).m128_f32[0] + *(float *)v8.m128i_i32);
          *((_DWORD *)a2 + 5) = *(_DWORD *)(v14 + 104);
          *((_DWORD *)a2 + 24) = *(_DWORD *)(v14 + 100);
          v4 = 1LL;
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::WindowManagementEvents::IWindowMigrationEventArgs>::Release(v14);
        }
      }
      else
      {
        v16 = *((__m128i *)a2 + 1);
        v17 = *((_QWORD *)a2 + 2);
        *(float *)&v23 = (float)(int)v17;
        *((float *)&v23 + 1) = (float)SHIDWORD(v17);
        v16.m128i_i64[0] = _mm_srli_si128(v16, 8).m128i_u64[0];
        *((float *)&v23 + 2) = (float)(v16.m128i_i32[0] - v17);
        *((float *)&v23 + 3) = (float)(v16.m128i_i32[1] - HIDWORD(v17));
        v25 = v23;
        v26 = *(_QWORD *)a2;
        Microsoft::WRL::Details::Make<ArrangedWindowResizeStartedEventArgsImpl,unsigned __int64,Windows::Foundation::Rect,int &,unsigned int &,enum WINDOW_SIZE_PROGRESS_REQUEST &>(
          &v27,
          &v26,
          &v25,
          (unsigned int *)a2 + 8,
          (int *)a2 + 9,
          (int *)a2 + 11);
        v18 = v27;
        Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::ArrangedWindowResizeStartedEventArgs *>,Microsoft::WRL::InvokeModeOptions<2>>::InvokeAll<WindowManagementEvents *,ArrangedWindowResizeStartedEventArgsImpl *>(
          (__int64)this + 248,
          (__int64)this,
          v27);
        *((_DWORD *)a2 + 11) = *(_DWORD *)(v18 + 64);
        v4 = 1LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::WindowManagementEvents::IArrangedWindowResizeStartedEventArgs>::Release(v18);
      }
    }
    else
    {
      v19 = *((_QWORD *)this + 23);
      if ( v19 )
        return (*(int (__fastcall **)(__int64, _QWORD, _QWORD, char *, char *, _DWORD))(*(_QWORD *)v19 + 24LL))(
                 v19,
                 *(_QWORD *)a2,
                 *((unsigned int *)a2 + 4),
                 (char *)a2 + 20,
                 (char *)a2 + 24,
                 0) >= 0;
    }
  }
  else if ( *((_QWORD *)this + 21) )
  {
    v20 = *((_QWORD *)this + 20);
    if ( v20 )
    {
      v26 = 0LL;
      v21 = *(void (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v20 + 48LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
      v21(v20, *(_QWORD *)a2, &v26);
      if ( (*(int (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, _DWORD, char *, char *, char *, char *))(**((_QWORD **)this + 21) + 24LL))(
             *((_QWORD *)this + 21),
             v26,
             *((_QWORD *)a2 + 2),
             *((unsigned int *)a2 + 6),
             *((_DWORD *)a2 + 7),
             (char *)a2 + 52,
             (char *)a2 + 32,
             (char *)a2 + 36,
             (char *)a2 + 56) >= 0 )
      {
        v4 = 1LL;
        *((_DWORD *)a2 + 22) = 1;
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
    }
  }
  return v4;
}
