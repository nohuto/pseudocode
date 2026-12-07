/*
 * XREFs of ?GetDesktopSwitchIncludeExcludeViews@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@PEAPEAUIObjectArray@@1@Z
 * Callers:
 *     ?GetDesktopSwitchIncludeExcludeViews@CVirtualDesktopManager@@WBA@EAAJPEAUIVirtualDesktop@@PEAPEAUIObjectArray@@1@Z
 *     ?GetDesktopSwitchIncludeExcludeViews@CVirtualDesktopManager@@WBI@EAAJPEAUIVirtualDesktop@@PEAPEAUIObjectArray@@1@Z
 * Callees:
 *     ??0?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QEAA@PEAUIObjectArray@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z
 *     ?GetCurrentDesktopInternal@CVirtualDesktopManager@@UEAAJPEAPEAUIVirtualDesktop@@@Z
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@AEAAXXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall CVirtualDesktopManager::GetDesktopSwitchIncludeExcludeViews(
        CVirtualDesktopManager *this,
        struct IVirtualDesktop *a2,
        struct IObjectArray **a3,
        struct IObjectArray **a4)
{
  const struct _GUID *v7; // rdx
  __int64 v8; // rcx
  int v9; // eax
  unsigned int v10; // ebx
  const struct _GUID *v11; // rdx
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rdi
  __int64 (__fastcall *v15)(__int64, struct IVirtualDesktop *, __int64 *, char *); // rbx
  int v16; // eax
  __int64 v17; // rdi
  __int64 (__fastcall *v18)(__int64, __int64 *); // rbx
  int v19; // eax
  __int64 v21; // rsi
  int CurrentDesktopInternal; // eax
  char v23; // r15
  char v24; // di
  __int64 v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // rdx
  void *v28; // [rsp+30h] [rbp-69h] BYREF
  void *v29; // [rsp+38h] [rbp-61h] BYREF
  struct IVirtualDesktop *v30; // [rsp+40h] [rbp-59h] BYREF
  __int64 v31; // [rsp+48h] [rbp-51h] BYREF
  __int64 v32; // [rsp+50h] [rbp-49h] BYREF
  __int64 v33; // [rsp+58h] [rbp-41h] BYREF
  unsigned int v34; // [rsp+60h] [rbp-39h] BYREF
  __int64 v35; // [rsp+68h] [rbp-31h] BYREF
  __int64 *v36; // [rsp+70h] [rbp-29h]
  ULONGLONG TickCount64; // [rsp+78h] [rbp-21h] BYREF
  __int64 v38; // [rsp+80h] [rbp-19h] BYREF
  unsigned int v39; // [rsp+88h] [rbp-11h]
  unsigned int v40; // [rsp+90h] [rbp-9h] BYREF
  __int64 v41; // [rsp+98h] [rbp-1h] BYREF
  __int64 *v42; // [rsp+A0h] [rbp+7h]
  ULONGLONG v43; // [rsp+A8h] [rbp+Fh] BYREF
  PSRWLOCK SRWLock[8]; // [rsp+B0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]
  char v46; // [rsp+100h] [rbp+67h] BYREF
  struct IObjectArray **v47; // [rsp+110h] [rbp+77h]

  v47 = a3;
  (*(void (__fastcall **)(_QWORD, PSRWLOCK *))(**((_QWORD **)this + 19) + 24LL))(*((_QWORD *)this + 19), SRWLock);
  if ( *((_QWORD *)this + 13) )
  {
    v29 = 0LL;
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v29);
    v9 = CEnumerableObjectCollection::CreateInstance(v8, v7, &v29);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        790LL,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
        (const char *)(unsigned int)v9);
      goto LABEL_16;
    }
    v28 = 0LL;
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v28);
    v13 = CEnumerableObjectCollection::CreateInstance(v12, v11, &v28);
    v10 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        793LL,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
        (const char *)(unsigned int)v13);
      goto LABEL_15;
    }
    v32 = 0LL;
    v14 = *((_QWORD *)this + 16);
    v15 = *(__int64 (__fastcall **)(__int64, struct IVirtualDesktop *, __int64 *, char *))(*(_QWORD *)v14 + 40LL);
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v32);
    v16 = v15(v14, a2, &v32, &v46);
    v10 = v16;
    if ( v16 < 0 )
    {
      v25 = 797LL;
    }
    else
    {
      TickCount64 = GetTickCount64();
      if ( !v46
        || !v32
        || (v16 = (*(__int64 (__fastcall **)(__int64, ULONGLONG *))(*(_QWORD *)v32 + 184LL))(v32, &TickCount64),
            v10 = v16,
            v16 >= 0) )
      {
        v31 = 0LL;
        v17 = *((_QWORD *)this + 13);
        v18 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v17 + 24LL);
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v31);
        v19 = v18(v17, &v31);
        v10 = v19;
        if ( v19 < 0 )
        {
          v26 = 806LL;
        }
        else
        {
          details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>(
            (__int64)&v38,
            v31);
          v34 = 0;
          v35 = 0LL;
          v36 = &v38;
          details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::GetCurrentObject(&v34);
          v40 = v39;
          v41 = 0LL;
          v42 = &v38;
          details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::GetCurrentObject(&v40);
          while ( v34 != v40 || v36 != v42 )
          {
            v21 = v35;
            v33 = v35;
            Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v33);
            v30 = 0LL;
            CurrentDesktopInternal = CVirtualDesktopManager::GetCurrentDesktopInternal(this, &v30);
            v10 = CurrentDesktopInternal;
            if ( CurrentDesktopInternal < 0 )
            {
              v27 = 811LL;
              goto LABEL_47;
            }
            v23 = (*(__int64 (__fastcall **)(_QWORD, __int64, struct IVirtualDesktop *))(**((_QWORD **)this + 14) + 24LL))(
                    *((_QWORD *)this + 14),
                    v21,
                    v30);
            v24 = (*(__int64 (__fastcall **)(_QWORD, __int64, struct IVirtualDesktop *))(**((_QWORD **)this + 14) + 24LL))(
                    *((_QWORD *)this + 14),
                    v21,
                    a2);
            if ( v46 )
            {
              CurrentDesktopInternal = (*(__int64 (__fastcall **)(__int64, ULONGLONG *))(*(_QWORD *)v21 + 184LL))(
                                         v21,
                                         &v43);
              v10 = CurrentDesktopInternal;
              if ( CurrentDesktopInternal < 0 )
              {
                v27 = 819LL;
                goto LABEL_47;
              }
              if ( v43 > TickCount64 )
              {
                v24 = 0;
              }
            }
            if ( v23 != v24 )
            {
              if ( v24 )
              {
                CurrentDesktopInternal = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v29 + 40LL))(v29, v21);
                v10 = CurrentDesktopInternal;
                if ( CurrentDesktopInternal < 0 )
                {
                  v27 = 839LL;
LABEL_47:
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    v27,
                    (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
                    (const char *)(unsigned int)CurrentDesktopInternal);
                  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v30);
                  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v33);
                  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v41);
                  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v35);
                  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v38);
                  goto LABEL_13;
                }
              }
              else
              {
                CurrentDesktopInternal = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v28 + 40LL))(v28, v21);
                v10 = CurrentDesktopInternal;
                if ( CurrentDesktopInternal < 0 )
                {
                  v27 = 843LL;
                  goto LABEL_47;
                }
              }
            }
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v30);
            Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v33);
            ++v34;
            details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::GetCurrentObject(&v34);
          }
          Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v41);
          Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v35);
          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v38);
          v19 = (**(__int64 (__fastcall ***)(void *, GUID *, struct IObjectArray **))v29)(
                  v29,
                  &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                  v47);
          v10 = v19;
          if ( v19 < 0 )
          {
            v26 = 848LL;
          }
          else
          {
            v19 = (**(__int64 (__fastcall ***)(void *, GUID *, struct IObjectArray **))v28)(
                    v28,
                    &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                    a4);
            v10 = v19;
            if ( v19 >= 0 )
            {
              v10 = 0;
              goto LABEL_13;
            }
            v26 = 849LL;
          }
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v26,
          (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
          (const char *)(unsigned int)v19);
LABEL_13:
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v31);
        goto LABEL_14;
      }
      v25 = 802LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v25,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      (const char *)(unsigned int)v16);
LABEL_14:
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v32);
LABEL_15:
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v28);
LABEL_16:
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v29);
    goto LABEL_17;
  }
  v10 = -2147417848;
LABEL_17:
  if ( SRWLock[0] )
  {
    ReleaseSRWLockShared(SRWLock[0]);
  }
  return v10;
}
