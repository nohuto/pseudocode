/*
 * XREFs of ?BeginFrameRecovery@CApplicationFrameService@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCApplicationFrameWrapper@@V1@PEAVCApplicationFrameService@@PEAUIApplicationFrameManager@@PEAUIApplicationFrame@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBK@Details@WRL@Microsoft@@YAJPEAPEAVCApplicationFrameWrapper@@$$QEAPEAVCApplicationFrameService@@$$QEAPEAUIApplicationFrameManager@@$$QEAPEAUIApplicationFrame@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBK@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z
 *     ?_EnsureFrameManager@CApplicationFrameService@@AEAAJW4CallContext@1@PEAPEAUIApplicationFrameManager@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCApplicationFrameWrapper@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsManagedBy@CApplicationFrameWrapper@@QEAA_NPEAUIApplicationFrameManager@@@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     _guard_xfg_dispatch_icall_nop
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_22e2d0d2b955a25fa16d0f58bf5a0f22___
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CApplicationFrameService::BeginFrameRecovery(CApplicationFrameService *this)
{
  int v2; // ebx
  CCriticalFailureHandler *v4; // rcx
  struct IApplicationFrameManager *v5; // rbx
  __int64 (__fastcall *v6)(struct IApplicationFrameManager *, __int64 *); // rdi
  CCriticalFailureHandler *v7; // rcx
  CCriticalFailureHandler *v8; // rcx
  unsigned int v9; // esi
  __int64 v10; // rbx
  int (__fastcall *v11)(__int64, _QWORD, GUID *, struct IApplicationFrame **); // rdi
  unsigned __int16 **v12; // r8
  int ImmersiveAppIdFromWindow; // ebx
  void *v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rcx
  CApplicationFrameWrapper **v17; // rdx
  CApplicationFrameWrapper *v18; // rcx
  signed __int64 v19; // rax
  signed __int64 v20; // rtt
  HWND v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  CApplicationFrameWrapper *v25; // [rsp+30h] [rbp-49h] BYREF
  struct IApplicationFrame *v26; // [rsp+38h] [rbp-41h] BYREF
  struct IApplicationFrameManager *v27; // [rsp+40h] [rbp-39h] BYREF
  __int64 v28; // [rsp+48h] [rbp-31h] BYREF
  HWND hWnd; // [rsp+50h] [rbp-29h] BYREF
  unsigned int v30; // [rsp+58h] [rbp-21h] BYREF
  unsigned int v31; // [rsp+5Ch] [rbp-1Dh] BYREF
  unsigned int PropW; // [rsp+60h] [rbp-19h] BYREF
  HWND__ v33[2]; // [rsp+68h] [rbp-11h] BYREF
  __int64 v34; // [rsp+70h] [rbp-9h]
  __int64 v35; // [rsp+78h] [rbp-1h]
  struct IApplicationFrame *v36; // [rsp+80h] [rbp+7h] BYREF
  struct IApplicationFrameManager *v37; // [rsp+88h] [rbp+Fh] BYREF
  char *v38; // [rsp+90h] [rbp+17h] BYREF
  HWND v39[7]; // [rsp+98h] [rbp+1Fh] BYREF
  int v40; // [rsp+E8h] [rbp+6Fh] BYREF
  unsigned int v41; // [rsp+F0h] [rbp+77h] BYREF
  unsigned int v42; // [rsp+F8h] [rbp+7Fh] BYREF

  v2 = 0;
  if ( FindWindowW(L"ApplicationFrameWindow", 0LL) )
  {
    v27 = 0LL;
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v27);
    v2 = CApplicationFrameService::_EnsureFrameManager((__int64)this - 40, 0, (__int64 *)&v27);
    v40 = v2;
    if ( CRVPrivate::cfhImmersiveShellStartup )
    {
LABEL_15:
      if ( v2 < 0 )
      {
        if ( v2 != -2147024882 && v2 != -2144862209 )
        {
          CCriticalFailureHandler::HandleFailure(
            v4,
            &v40,
            L"pcshell\\twinui\\appmanager\\lib\\appframeservice.cpp",
            539);
          v2 = v40;
        }
        if ( v2 < 0 )
        {
          goto LABEL_82;
        }
      }
      v28 = 0LL;
      v5 = v27;
      v6 = *(__int64 (__fastcall **)(struct IApplicationFrameManager *, __int64 *))(*(_QWORD *)v27 + 40LL);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v28);
      v2 = v6(v5, &v28);
      v40 = v2;
      if ( CRVPrivate::cfhImmersiveShellStartup )
      {
LABEL_32:
        if ( v2 < 0 )
        {
          if ( v2 != -2147024882 && v2 != -2144862209 )
          {
            CCriticalFailureHandler::HandleFailure(
              v7,
              &v40,
              L"pcshell\\twinui\\appmanager\\lib\\appframeservice.cpp",
              555);
            v2 = v40;
          }
          if ( v2 < 0 )
          {
LABEL_80:
            Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v28);
            if ( v2 >= 0 )
            {
              *((_BYTE *)this + 184) = 1;
            }
LABEL_82:
            Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v27);
            return (unsigned int)v2;
          }
        }
        v2 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v28 + 24LL))(v28, &v41);
        v40 = v2;
        if ( CRVPrivate::cfhImmersiveShellStartup )
        {
LABEL_49:
          if ( v2 >= 0 )
          {
            goto LABEL_85;
          }
          if ( v2 != -2147024882 && v2 != -2144862209 )
          {
            CCriticalFailureHandler::HandleFailure(
              v8,
              &v40,
              L"pcshell\\twinui\\appmanager\\lib\\appframeservice.cpp",
              559);
            v2 = v40;
          }
          if ( v2 >= 0 )
          {
LABEL_85:
            v9 = 0;
            if ( v41 )
            {
              do
              {
                v26 = 0LL;
                v10 = v28;
                v11 = *(int (__fastcall **)(__int64, _QWORD, GUID *, struct IApplicationFrame **))(*(_QWORD *)v28 + 32LL);
                Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v26);
                if ( v11(v10, v9, &GUID_143715d9_a015_40ea_b695_d5cc267e36ee, &v26) >= 0 )
                {
                  if ( (*(int (__fastcall **)(struct IApplicationFrame *, HWND *))(*(_QWORD *)v26 + 24LL))(v26, &hWnd) < 0 )
                  {
                    goto LABEL_77;
                  }
                  *(_QWORD *)&v33[0].unused = 0LL;
                  v34 = 0LL;
                  v35 = 0LL;
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v33);
                  v34 = -1LL;
                  v35 = -1LL;
                  ImmersiveAppIdFromWindow = CallerIdentity::GetImmersiveAppIdFromWindow(
                                               (CallerIdentity *)hWnd,
                                               (unsigned int **)v33,
                                               v12);
                  if ( ImmersiveAppIdFromWindow >= 0 )
                  {
                    PropW = (unsigned int)GetPropW(hWnd, L"LastSetGlomIdForReconstitution");
                    v25 = 0LL;
                    v36 = v26;
                    v37 = v27;
                    v38 = (char *)this - 40;
                    Microsoft::WRL::ComPtr<CApplicationFrameWrapper>::InternalRelease((__int64 *)&v25);
                    ImmersiveAppIdFromWindow = Microsoft::WRL::Details::MakeAndInitialize<CApplicationFrameWrapper,CApplicationFrameWrapper,CApplicationFrameService *,IApplicationFrameManager *,IApplicationFrame *,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,unsigned long const &>(
                                                 (volatile signed __int64 **)&v25,
                                                 &v38,
                                                 &v37,
                                                 &v36,
                                                 (char **)v33,
                                                 &PropW);
                    if ( ImmersiveAppIdFromWindow >= 0 )
                    {
                      AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
                      if ( CApplicationFrameWrapper::IsManagedBy(
                             (struct IUnknown **)v25,
                             *((struct IUnknown **)this + 17)) )
                      {
                        ImmersiveAppIdFromWindow = 0;
                        v15 = *((_QWORD *)this + 9);
                        if ( v15 != *((_QWORD *)this + 11)
                          || (ImmersiveAppIdFromWindow = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                                                           (__int64)this + 64,
                                                           v15 + 1,
                                                           v14),
                              ImmersiveAppIdFromWindow >= 0) )
                        {
                          v16 = *((_QWORD *)this + 9);
                          *((_QWORD *)this + 9) = v16 + 1;
                          v17 = (CApplicationFrameWrapper **)(*((_QWORD *)this + 8) + 8 * v16);
                          if ( v17 )
                          {
                            *v17 = v25;
                            v18 = v25;
                            if ( v25 )
                            {
                              v19 = *((_QWORD *)v25 + 8);
                              while ( v19 >= 0 )
                              {
                                if ( (_DWORD)v19 != 0x7FFFFFFF )
                                {
                                  v20 = v19;
                                  v19 = _InterlockedCompareExchange64((volatile signed __int64 *)v18 + 8, v19 + 1, v19);
                                  if ( v20 != v19 )
                                  {
                                    continue;
                                  }
                                }
                                goto LABEL_71;
                              }
                              Microsoft::WRL::Details::SafeUnknownIncrementReference(
                                (Microsoft::WRL::Details *)(2 * v19 + 16),
                                (volatile int *)((unsigned __int64)v19 >> 63));
                            }
                          }
                        }
                      }
                      else
                      {
                        ImmersiveAppIdFromWindow = -2147024809;
                      }
LABEL_71:
                      ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
                    }
                    Microsoft::WRL::ComPtr<CApplicationFrameWrapper>::InternalRelease((__int64 *)&v25);
                    if ( ImmersiveAppIdFromWindow >= 0 )
                    {
                      v21 = (HWND)GetPropW(hWnd, L"ModalExperienceWindowProp");
                      if ( v21 )
                      {
                        if ( !IsWindow(v21) )
                        {
                          v39[0] = hWnd;
                          Windows::Internal::ComTaskPool::QueueTask__lambda_22e2d0d2b955a25fa16d0f58bf5a0f22___(
                            v23,
                            v22,
                            v24,
                            v39);
                        }
                      }
                    }
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v33);
                  if ( ImmersiveAppIdFromWindow < 0 )
                  {
LABEL_77:
                    (*(void (__fastcall **)(struct IApplicationFrameManager *, struct IApplicationFrame *))(*(_QWORD *)v27 + 32LL))(
                      v27,
                      v26);
                  }
                }
                Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v26);
                ++v9;
              }
              while ( v9 < v41 );
              v2 = v40;
            }
          }
          goto LABEL_80;
        }
        if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", &v31) >= 0 )
        {
          switch ( v31 )
          {
            case 2u:
              v2 = -2023406815;
              goto LABEL_47;
            case 3u:
              v2 = -2023406814;
              goto LABEL_47;
            case 4u:
              v2 = -2147418094;
              goto LABEL_47;
            case 5u:
              v2 = -2147022986;
LABEL_47:
              v40 = v2;
              break;
          }
        }
        CRVPrivate::cfhImmersiveShellStartup = 1;
        goto LABEL_49;
      }
      if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", &v30) >= 0 )
      {
        switch ( v30 )
        {
          case 2u:
            v2 = -2023406815;
            goto LABEL_30;
          case 3u:
            v2 = -2023406814;
            goto LABEL_30;
          case 4u:
            v2 = -2147418094;
            goto LABEL_30;
          case 5u:
            v2 = -2147022986;
LABEL_30:
            v40 = v2;
            break;
        }
      }
      CRVPrivate::cfhImmersiveShellStartup = 1;
      goto LABEL_32;
    }
    if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", &v42) >= 0 )
    {
      switch ( v42 )
      {
        case 2u:
          v2 = -2023406815;
          goto LABEL_13;
        case 3u:
          v2 = -2023406814;
          goto LABEL_13;
        case 4u:
          v2 = -2147418094;
          goto LABEL_13;
        case 5u:
          v2 = -2147022986;
LABEL_13:
          v40 = v2;
          break;
      }
    }
    CRVPrivate::cfhImmersiveShellStartup = 1;
    goto LABEL_15;
  }
  return (unsigned int)v2;
}
