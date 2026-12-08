/*
 * XREFs of ?CreateMonitorRenderTargets@CDesktopManager@@AEAAJXZ
 * Callers:
 *     ?EnableMonitorRenderTargets@CDesktopManager@@QEAAJ_N@Z
 *     ?ModeChange@CDesktopManager@@QEAAJXZ
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??0?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$ComPtr@UICompositionProjectedShadowCasterCollection@Composition@UI@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1CBitmapSourceArray@@QEAA@XZ
 *     ??A?$DynArray@PEAVCDWMDisplay@@$0A@@@QEBAAEAPEAVCDWMDisplay@@I@Z
 *     ??B?$ComPtrRef@V?$ComPtr@UIDCompositionRenderTargetPartner@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUIDCompositionRenderTargetPartner@@XZ
 *     ??I?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ
 *     ?_Clear_and_reserve_geometric@?$vector@PEBVCDWMDisplay@@V?$allocator@PEBVCDWMDisplay@@@std@@@std@@AEAAX_K@Z
 *     ?CalculateRotationAngles@CDWMDisplaySet@@SAJPEBV1@0PEAH1@Z
 *     ?CreateDisplayAnimatedVisual@CDisplayModeChangeHelper@@SAJW4DisplayModeChangeResult@@PEAPEAVCDisplayAnimatedVisual@@@Z
 *     ?EnumerateMonitors@CDesktopManager@@AEAAJPEAPEAVCDWMDisplaySet@@@Z
 *     ?FailFastIfAccessDenied@@YAJJ@Z
 *     ?GetAllDisplaysNoRef@CDWMDisplaySet@@QEBAJPEAV?$DynArray@PEAVCDWMDisplay@@$0A@@@@Z
 *     ?HandleScreenRotation@CWindowList@@QEAAJHH@Z
 *     ?HasChanged@CDisplayModeChangeHelper@@SA?AW4DisplayModeChangeResult@@PEAVCDWMDisplaySet@@0AEAV?$vector@PEBVCDWMDisplay@@V?$allocator@PEBVCDWMDisplay@@@std@@@std@@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEquivalentRotated@CDWMDisplaySet@@QEBA_NPEBV1@@Z
 *     ?IsInLogonDesktop@CDesktopManager@@SA_NXZ
 *     ?IsModeChangeAnimationEnabled@CDesktopManager@@SA_NXZ
 *     ?IsTsDisplay@CDWMDisplay@@QEBA_NXZ
 *     ?IsWarpAdapterLuid@CDWMDXGIEnumeration@@QEBA_NU_LUID@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RefreshRateChanged@CDWMDisplay@@QEBA_NPEBV1@@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Release@CDWMDisplaySet@@QEBAXXZ
 *     ?SetCommitHandle@CWindowList@@QEAAJPEAX@Z
 *     ?SetDcompTarget@CDWMDisplay@@QEAAXPEAUIDCompositionRenderTargetPartner@@@Z
 *     ?Start@CDisplayAnimatedVisual@@QEAAJXZ
 *     ?StopAndSetDisplayAnimatedVisual@CWindowList@@QEAAJPEAVCDisplayAnimatedVisual@@@Z
 *     ?UpdateMaxTextureSize@CDesktopManager@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsOpenThemeDataPresent
 *     memmove_0
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CDesktopManager::CreateMonitorRenderTargets(CDesktopManager *this)
{
  char v2; // r12
  __int64 v3; // r8
  int *v4; // r9
  int v5; // eax
  unsigned int v6; // edi
  CBaseObject *v7; // r15
  int AllDisplaysNoRef; // eax
  __int64 v9; // r9
  int HasChanged; // eax
  void *v11; // r14
  int v12; // eax
  void *v13; // rcx
  __int64 v14; // rdx
  CBaseObject *v15; // rbx
  void **v16; // r12
  char *v17; // r13
  unsigned __int64 v18; // rdx
  void *v19; // rdi
  int v20; // eax
  int v21; // eax
  unsigned int v22; // eax
  __int64 v23; // rbx
  int v24; // r9d
  char v25; // r8
  unsigned int v26; // r13d
  __int64 v27; // rax
  __int64 v28; // r14
  struct IDCompositionRenderTargetPartner *v29; // r12
  CDWMDisplay *v30; // rcx
  int v31; // eax
  __int64 (__fastcall *v32)(struct IDCompositionRenderTargetPartner *, _QWORD, CBaseObject **); // r9
  int v33; // eax
  int v34; // eax
  char IsWarpAdapterLuid; // al
  unsigned int v36; // r13d
  __int64 v37; // rax
  int v38; // r11d
  __int64 v39; // r14
  unsigned int v40; // r11d
  int v41; // r12d
  __int64 v42; // rdi
  __int64 v43; // rdi
  __int64 (__fastcall *v44)(__int64, _QWORD, _QWORD, _QWORD, struct IDCompositionRenderTargetPartner ***, int, int, __int64 *); // rbx
  __int64 *v45; // rax
  unsigned int v46; // eax
  int v47; // eax
  __int64 (__fastcall ***v48)(_QWORD, GUID *, CBaseObject **); // rdi
  __int64 (__fastcall *v49)(_QWORD, GUID *, CBaseObject **); // rbx
  int v50; // eax
  CBaseObject *v51; // rbx
  __int64 (__fastcall *v52)(CBaseObject *, _QWORD, __int64 *); // rdi
  __int64 *v53; // rax
  unsigned int v54; // eax
  int v55; // eax
  __int64 (__fastcall *v56)(struct IDCompositionRenderTargetPartner *, _QWORD, void **); // r9
  int v57; // eax
  int v58; // eax
  int v59; // eax
  void **v60; // rax
  int SynchronizationObject; // edi
  int v62; // r9d
  int v63; // eax
  int v64; // eax
  struct IDCompositionRenderTargetPartner ***v66; // [rsp+28h] [rbp-A9h]
  unsigned int v67; // [rsp+28h] [rbp-A9h]
  int v68; // [rsp+38h] [rbp-99h]
  char v69; // [rsp+58h] [rbp-79h]
  char v70; // [rsp+59h] [rbp-78h]
  struct IDCompositionRenderTargetPartner *v71; // [rsp+60h] [rbp-71h] BYREF
  BOOL v72; // [rsp+68h] [rbp-69h]
  int v73; // [rsp+6Ch] [rbp-65h]
  int pvParam; // [rsp+70h] [rbp-61h] BYREF
  int v75; // [rsp+74h] [rbp-5Dh] BYREF
  int v76; // [rsp+78h] [rbp-59h] BYREF
  void *v77; // [rsp+80h] [rbp-51h] BYREF
  __int128 v78; // [rsp+88h] [rbp-49h] BYREF
  __int64 v79; // [rsp+98h] [rbp-39h]
  unsigned int v80; // [rsp+A0h] [rbp-31h]
  CBaseObject *v81; // [rsp+A8h] [rbp-29h] BYREF
  float v82; // [rsp+B0h] [rbp-21h]
  float v83; // [rsp+B4h] [rbp-1Dh]
  void *Src[2]; // [rsp+B8h] [rbp-19h] BYREF
  __int64 v85; // [rsp+C8h] [rbp-9h]
  __int128 v86; // [rsp+D0h] [rbp-1h] BYREF
  __int64 v87; // [rsp+E0h] [rbp+Fh]
  unsigned int v88; // [rsp+E8h] [rbp+17h]
  struct IDCompositionRenderTargetPartner **v89; // [rsp+F0h] [rbp+1Fh] BYREF
  int v90; // [rsp+F8h] [rbp+27h]
  int v91; // [rsp+FCh] [rbp+2Bh]

  v81 = 0LL;
  v78 = 0LL;
  v79 = 0LL;
  v80 = 0;
  v76 = 0;
  v75 = 0;
  v70 = 0;
  v2 = 0;
  v69 = 0;
  LOBYTE(v73) = 0;
  LOBYTE(v72) = 0;
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&v77);
  v5 = CDesktopManager::EnumerateMonitors(this, &v81, v3, v4);
  v6 = v5;
  if ( v5 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0x4BDu);
LABEL_3:
    v7 = v81;
    goto LABEL_110;
  }
  AllDisplaysNoRef = CDWMDisplaySet::GetAllDisplaysNoRef(*((_QWORD *)this + 18), (__int64)&v78);
  v6 = AllDisplaysNoRef;
  if ( AllDisplaysNoRef < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, AllDisplaysNoRef, 0x4BFu);
    goto LABEL_3;
  }
  v7 = v81;
  if ( v81 )
  {
    v86 = 0LL;
    v87 = 0LL;
    v88 = 0;
    if ( CDWMDisplaySet::IsEquivalentRotated(*((CDWMDisplaySet **)this + 18), v81) )
    {
      CDWMDisplaySet::CalculateRotationAngles(v7, *((const struct CDWMDisplaySet **)this + 18), &v76, &v75);
      v70 = 1;
    }
    if ( !CDesktopManager::IsInLogonDesktop() )
    {
      if ( IsOpenThemeDataPresent() )
      {
        if ( CDesktopManager::IsModeChangeAnimationEnabled() )
        {
          pvParam = 0;
          if ( SystemParametersInfoW(0xAAu, 0, &pvParam, 0) )
          {
            if ( !pvParam )
            {
              *(_OWORD *)Src = 0LL;
              v85 = 0LL;
              HasChanged = CDisplayModeChangeHelper::HasChanged(v7, *((CDWMDisplaySet **)this + 18), (__int64)Src, v9);
              v11 = Src[0];
              if ( HasChanged )
              {
                v81 = 0LL;
                v12 = CDisplayModeChangeHelper::CreateDisplayAnimatedVisual(HasChanged, &v81);
                v6 = v12;
                if ( v12 < 0 )
                {
                  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v12, 0x517u);
                  if ( v81 )
                  {
                    CBaseObject::Release(v81);
                  }
                  v13 = Src[0];
                  if ( !Src[0] )
                  {
                    goto LABEL_21;
                  }
                  v14 = v85 - (unsigned __int64)Src[0];
                  goto LABEL_20;
                }
                v15 = v81;
                CWindowList::StopAndSetDisplayAnimatedVisual(*((CWindowList **)this + 54), v81);
                if ( v15 )
                {
                  *((_QWORD *)v15 + 40) = v7;
                  v16 = (void **)((char *)v15 + 328);
                  if ( (void **)((char *)v15 + 328) != Src )
                  {
                    v17 = (char *)((char *)Src[1] - (char *)v11);
                    v18 = ((char *)Src[1] - (char *)v11) >> 3;
                    if ( v18 > (__int64)(*((_QWORD *)v15 + 43) - *((_QWORD *)v15 + 41)) >> 3 )
                    {
                      std::vector<CDWMDisplay const *>::_Clear_and_reserve_geometric((__int64)v15 + 328, v18);
                    }
                    v19 = *v16;
                    memmove_0(*v16, v11, (size_t)v17);
                    *((_QWORD *)v15 + 42) = &v17[(_QWORD)v19];
                  }
                  v20 = CDisplayAnimatedVisual::Start(v15);
                  v6 = v20;
                  if ( v20 < 0 )
                  {
                    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v20, 0x51Eu);
                    CBaseObject::Release(v15);
                    if ( !v11 )
                    {
                      goto LABEL_21;
                    }
                    v14 = v85 - (_QWORD)v11;
                    v13 = v11;
LABEL_20:
                    std::_Deallocate<16,0>(v13, v14 & 0xFFFFFFFFFFFFFFF8uLL);
LABEL_21:
                    CBitmapSourceArray::~CBitmapSourceArray(&v86);
                    goto LABEL_110;
                  }
                  v2 = 0;
                }
                if ( v15 )
                {
                  CBaseObject::Release(v15);
                }
              }
              if ( v11 )
              {
                std::_Deallocate<16,0>(v11, (v85 - (_QWORD)v11) & 0xFFFFFFFFFFFFFFF8uLL);
              }
            }
          }
        }
      }
    }
    v21 = CDWMDisplaySet::GetAllDisplaysNoRef((__int64)v7, (__int64)&v86);
    v6 = v21;
    if ( v21 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v21, 0x524u);
      goto LABEL_21;
    }
    v22 = 0;
    for ( LODWORD(v71) = 0; v22 < v80; LODWORD(v71) = v22 )
    {
      v23 = *(_QWORD *)DynArray<CDWMDisplay *,0>::operator[](&v78, v22);
      v25 = 0;
      if ( *((_BYTE *)this + 28) )
      {
        goto LABEL_59;
      }
      v26 = 0;
      if ( !v88 )
      {
        goto LABEL_59;
      }
      do
      {
        if ( v25 )
        {
          goto LABEL_60;
        }
        v27 = DynArray<CDWMDisplay *,0>::operator[](&v86, v26);
        v28 = *(_QWORD *)v27;
        v29 = *(struct IDCompositionRenderTargetPartner **)(*(_QWORD *)v27 + 8LL);
        if ( v29
          && *(_DWORD *)(v23 + 188) == *(_DWORD *)(v28 + 188)
          && *(_DWORD *)(v23 + 220) == *(_DWORD *)(v28 + 220)
          && *(_DWORD *)(v23 + 236) == *(_DWORD *)(v28 + 236)
          && *(_BYTE *)(v23 + 271) == *(_BYTE *)(v28 + 271)
          && !CDWMDisplay::IsTsDisplay((CDWMDisplay *)v23) )
        {
          CDWMDisplay::SetDcompTarget(v30, v29);
          CDWMDisplay::SetDcompTarget((CDWMDisplay *)v28, 0LL);
          if ( *(_BYTE *)(v23 + 272) )
          {
            v31 = (*(__int64 (__fastcall **)(struct IDCompositionRenderTargetPartner *))(*(_QWORD *)v29 + 40LL))(v29);
            v6 = v31;
            if ( v31 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v31, 0x545u);
LABEL_68:
              CBitmapSourceArray::~CBitmapSourceArray(&v86);
              goto LABEL_108;
            }
          }
          v32 = *(__int64 (__fastcall **)(struct IDCompositionRenderTargetPartner *, _QWORD, CBaseObject **))(*(_QWORD *)v29 + 32LL);
          v89 = *(struct IDCompositionRenderTargetPartner ***)(v23 + 40);
          v90 = *(_DWORD *)(v23 + 48);
          v91 = *(_DWORD *)(v23 + 52);
          *(float *)&v81 = (float)*(int *)(v23 + 56);
          *((float *)&v81 + 1) = (float)*(int *)(v23 + 60);
          v82 = (float)*(int *)(v23 + 64);
          v83 = (float)*(int *)(v23 + 68);
          v66 = &v89;
          v33 = v32(v29, *(_QWORD *)(*(_QWORD *)(v23 + 88) + 16LL), &v81);
          v6 = v33;
          if ( v33 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v33, 0x54Cu);
            goto LABEL_68;
          }
          if ( CDWMDisplay::RefreshRateChanged((CDWMDisplay *)v23, (const struct CDWMDisplay *)v28) )
          {
            (*(void (__fastcall **)(struct IDCompositionRenderTargetPartner *))(*(_QWORD *)v29 + 56LL))(v29);
          }
          v34 = (unsigned __int8)v73;
          v25 = 1;
          if ( *(int *)(v23 + 200) < 2200 )
          {
            v34 = 1;
          }
          v73 = v34;
          if ( !v72 )
          {
            IsWarpAdapterLuid = CDWMDXGIEnumeration::IsWarpAdapterLuid(
                                  *((CDWMDXGIEnumeration **)this + 17),
                                  *(struct _LUID *)(v23 + 168));
            v25 = 1;
            v72 = IsWarpAdapterLuid != 0;
          }
          v24 = 1;
        }
        v26 += v24;
      }
      while ( v26 < v88 );
      if ( v25 )
      {
LABEL_60:
        v2 = v69;
      }
      else
      {
LABEL_59:
        v2 = v24;
        v69 = v24;
      }
      v22 = v24 + (_DWORD)v71;
    }
    CBitmapSourceArray::~CBitmapSourceArray(&v86);
    CDWMDisplaySet::Release(v7);
    v7 = 0LL;
  }
  v36 = 0;
  if ( !v80 )
  {
LABEL_84:
    *((_BYTE *)this + 27) = v72;
    *((_BYTE *)this + 28) = 0;
    if ( v70 )
    {
      v60 = wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator&(&v77);
      SynchronizationObject = NtDCompositionCreateSynchronizationObject((__int64)v60);
      if ( SynchronizationObject < 0 )
      {
        v67 = 1488;
LABEL_87:
        v6 = SynchronizationObject | 0x10000000;
        v62 = v6;
LABEL_88:
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v62, v67);
        goto LABEL_108;
      }
      v63 = (*(__int64 (__fastcall **)(_QWORD, void *))(**(_QWORD **)(*((_QWORD *)this + 6) + 32LL) + 552LL))(
              *(_QWORD *)(*((_QWORD *)this + 6) + 32LL),
              v77);
      v6 = v63;
      if ( v63 < 0 )
      {
        v67 = 1491;
LABEL_97:
        v62 = v63;
        goto LABEL_88;
      }
      v63 = CWindowList::SetCommitHandle(*((void ***)this + 54), v77);
      v6 = v63;
      if ( v63 < 0 )
      {
        v67 = 1492;
        goto LABEL_97;
      }
      v63 = CWindowList::HandleScreenRotation(*((CWindowList **)this + 54), v76, v75);
      v6 = v63;
      if ( v63 < 0 )
      {
        v67 = 1493;
        goto LABEL_97;
      }
      v64 = NtDCompositionCommitSynchronizationObject(v77);
      if ( v64 < 0 )
      {
        SynchronizationObject = v64;
        v67 = 1496;
        goto LABEL_87;
      }
    }
    else
    {
      v63 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 6) + 32LL) + 24LL))(*(_QWORD *)(*((_QWORD *)this + 6) + 32LL));
      v6 = v63;
      if ( v63 < 0 )
      {
        v67 = 1500;
        goto LABEL_97;
      }
    }
    if ( v2 )
    {
      CDesktopManager::UpdateMaxTextureSize(this);
    }
    goto LABEL_108;
  }
  while ( 1 )
  {
    v37 = DynArray<CDWMDisplay *,0>::operator[](&v78, v36);
    v39 = *(_QWORD *)v37;
    if ( *(_QWORD *)(*(_QWORD *)v37 + 8LL) )
    {
      goto LABEL_83;
    }
    v71 = 0LL;
    if ( CDWMDXGIEnumeration::IsWarpAdapterLuid(*((CDWMDXGIEnumeration **)this + 17), *(struct _LUID *)(v39 + 168)) )
    {
      LOBYTE(v72) = v40;
      v41 = 2;
    }
    else
    {
      v41 = (*((_DWORD *)this + 38) - 2 > v40) + 2;
    }
    v42 = *((_QWORD *)this + 6);
    if ( CDWMDisplay::IsTsDisplay((CDWMDisplay *)v39) )
    {
      break;
    }
    v43 = *(_QWORD *)(v42 + 32);
    v44 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, struct IDCompositionRenderTargetPartner ***, int, int, __int64 *))(*(_QWORD *)v43 + 520LL);
    v89 = &v71;
    v45 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IDCompositionRenderTargetPartner>>::operator IDCompositionRenderTargetPartner * *((__int64 **)&v89);
    LOBYTE(v68) = *(_BYTE *)(v39 + 271);
    LODWORD(v66) = *(_DWORD *)(v39 + 236);
    v46 = v44(
            v43,
            *(_QWORD *)(v39 + 168),
            *(unsigned int *)(v39 + 188),
            *(unsigned int *)(v39 + 220),
            v66,
            v41,
            v68,
            v45);
    v47 = FailFastIfAccessDenied(v46);
    v6 = v47;
    if ( v47 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v47, 0x5A7u);
      goto LABEL_74;
    }
LABEL_78:
    v56 = *(__int64 (__fastcall **)(struct IDCompositionRenderTargetPartner *, _QWORD, void **))(*(_QWORD *)v71 + 32LL);
    v86 = *(_OWORD *)(v39 + 40);
    *(float *)Src = (float)*(int *)(v39 + 56);
    *((float *)Src + 1) = (float)*(int *)(v39 + 60);
    *(float *)&Src[1] = (float)*(int *)(v39 + 64);
    *((float *)&Src[1] + 1) = (float)*(int *)(v39 + 68);
    v66 = (struct IDCompositionRenderTargetPartner ***)&v86;
    v57 = v56(v71, *(_QWORD *)(*(_QWORD *)(v39 + 88) + 16LL), Src);
    v6 = v57;
    if ( v57 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v57, 0x5B9u);
      goto LABEL_74;
    }
    v58 = (*(__int64 (__fastcall **)(struct IDCompositionRenderTargetPartner *, _QWORD))(*(_QWORD *)v71 + 24LL))(
            v71,
            *((_QWORD *)this + 10));
    v6 = v58;
    if ( v58 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v58, 0x5BBu);
      goto LABEL_74;
    }
    if ( *(_BYTE *)(v39 + 272) )
    {
      v59 = (*(__int64 (__fastcall **)(struct IDCompositionRenderTargetPartner *))(*(_QWORD *)v71 + 40LL))(v71);
      v6 = v59;
      if ( v59 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v59, 0x5BFu);
        goto LABEL_74;
      }
    }
    CDWMDisplay::SetDcompTarget((CDWMDisplay *)v39, v71);
    v2 = 1;
    Microsoft::WRL::ComPtr<Windows::UI::Composition::ICompositionProjectedShadowCasterCollection>::~ComPtr<Windows::UI::Composition::ICompositionProjectedShadowCasterCollection>((__int64 *)&v71);
    v38 = 1;
LABEL_83:
    v36 += v38;
    if ( v36 >= v80 )
    {
      goto LABEL_84;
    }
  }
  v81 = 0LL;
  v48 = *(__int64 (__fastcall ****)(_QWORD, GUID *, CBaseObject **))(v42 + 32);
  v49 = **v48;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((RTL_SRWLOCK *)&v81);
  v50 = v49(v48, &GUID_6083f66a_8533_4f7e_a37e_6c222134280b, &v81);
  v6 = v50;
  if ( v50 >= 0 )
  {
    v51 = v81;
    v52 = *(__int64 (__fastcall **)(CBaseObject *, _QWORD, __int64 *))(*(_QWORD *)v81 + 112LL);
    v89 = &v71;
    v53 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IDCompositionRenderTargetPartner>>::operator IDCompositionRenderTargetPartner * *((__int64 **)&v89);
    v54 = v52(v51, *(_QWORD *)(v39 + 168), v53);
    v55 = FailFastIfAccessDenied(v54);
    v6 = v55;
    if ( v55 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v55, 0x5B1u);
      goto LABEL_94;
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((RTL_SRWLOCK *)&v81);
    goto LABEL_78;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v50, 0x5AEu);
LABEL_94:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((RTL_SRWLOCK *)&v81);
LABEL_74:
  Microsoft::WRL::ComPtr<Windows::UI::Composition::ICompositionProjectedShadowCasterCollection>::~ComPtr<Windows::UI::Composition::ICompositionProjectedShadowCasterCollection>((__int64 *)&v71);
LABEL_108:
  if ( (_BYTE)v73 )
  {
    LOBYTE(v66) = 1;
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, struct IDCompositionRenderTargetPartner ***))(**(_QWORD **)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6) + 24LL) + 160LL))(
      *(_QWORD *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6) + 24LL),
      1LL,
      0LL,
      0LL,
      v66);
  }
LABEL_110:
  if ( v7 )
  {
    CDWMDisplaySet::Release(v7);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&v77);
  CBitmapSourceArray::~CBitmapSourceArray(&v78);
  return v6;
}
