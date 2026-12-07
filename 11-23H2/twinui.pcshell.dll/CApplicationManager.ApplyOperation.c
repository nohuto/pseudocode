/*
 * XREFs of ?ApplyOperation@CApplicationManager@@UEAAJPEAUIImmersiveApplication@@PEAUIApplicationViewOperation@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_FindFirstApplication@VCImmersiveAppFinderByApplication@@@CApplicationManager@@AEAAJAEBVCImmersiveAppFinderByApplication@@PEAPEAUIImmersiveApplicationInternal@@PEA_K@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_SetViewPositionHelper@CApplicationManager@@AEAAJPEAUIApplicationViewPosition@@PEBUAPPLICATION_VIEW_DATA_UPDATE@@PEAUIApplicationViewTitlebarConfiguration@@W4SET_IMM_APP_POS@@W4SESSION_IDLE_STATE@@PEAPEAXPEAUAPPLICATION_FRAME_CHROME_CHANGE_DATA@@W4APPLICATION_VIEW_CLOAK_TYPE@@W4ZBID@@PEAUIImmersiveApplication@@PEAUIImmersiveApplicationInternal@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CApplicationManager::ApplyOperation(
        CApplicationManager *this,
        struct IImmersiveApplication *a2,
        struct IApplicationViewOperation *a3)
{
  int v6; // ecx
  int v7; // r14d
  void (__fastcall *v8)(struct IApplicationViewOperation *, __int64 *); // rbx
  void (__fastcall *v9)(struct IApplicationViewOperation *, __int64 *); // rbx
  int v10; // eax
  int First; // edi
  RTL_SRWLOCK *v12; // rbx
  int v13; // eax
  __int64 v14; // rax
  int v15; // eax
  __int64 v16; // rax
  int v17; // eax
  int v18; // r9d
  bool v19; // cf
  unsigned __int64 v20; // rdx
  unsigned __int64 v22; // r9
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // [rsp+20h] [rbp-E0h]
  __int64 v26; // [rsp+28h] [rbp-D8h]
  __int64 v27; // [rsp+40h] [rbp-C0h]
  struct ISyncIAMEventHandler *v28; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v29; // [rsp+68h] [rbp-98h] BYREF
  int v30; // [rsp+6Ch] [rbp-94h]
  int v31; // [rsp+70h] [rbp-90h]
  __int64 v32; // [rsp+78h] [rbp-88h] BYREF
  __int64 v33; // [rsp+80h] [rbp-80h] BYREF
  __int64 v34; // [rsp+88h] [rbp-78h] BYREF
  __int64 v35; // [rsp+90h] [rbp-70h] BYREF
  __int64 v36; // [rsp+98h] [rbp-68h] BYREF
  int v37; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v38; // [rsp+A4h] [rbp-5Ch] BYREF
  struct IImmersiveApplication *v39; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v40; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v41; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v42; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v43; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v44; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v45[2]; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v46[48]; // [rsp+E8h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  if ( (*(int (__fastcall **)(struct IApplicationViewOperation *, unsigned int *))(*(_QWORD *)a3 + 168LL))(a3, &v29) < 0 )
  {
    v29 = 0;
    goto LABEL_4;
  }
  if ( v29 <= 0x11 )
  {
    v6 = 139538;
    if ( _bittest(&v6, v29) )
    {
LABEL_4:
      v7 = 0;
      if ( (*(int (__fastcall **)(struct IApplicationViewOperation *, int *))(*(_QWORD *)a3 + 104LL))(a3, &v37) >= 0 )
      {
        v7 = 2 - (v37 != 0);
      }
      v31 = (*(int (__fastcall **)(struct IApplicationViewOperation *, _BYTE *))(*(_QWORD *)a3 + 152LL))(a3, v46) >= 0;
      v36 = 0LL;
      v8 = *(void (__fastcall **)(struct IApplicationViewOperation *, __int64 *))(*(_QWORD *)a3 + 88LL);
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v36);
      v8(a3, &v36);
      v35 = 0LL;
      v9 = *(void (__fastcall **)(struct IApplicationViewOperation *, __int64 *))(*(_QWORD *)a3 + 184LL);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v35);
      v9(a3, &v35);
      v33 = 0LL;
      v30 = (*(int (__fastcall **)(struct IApplicationViewOperation *, __int64 *, char *))(*(_QWORD *)a3 + 120LL))(
              a3,
              &v33,
              (char *)&v33 + 4) >= 0;
      v10 = (*(__int64 (__fastcall **)(struct IApplicationViewOperation *, unsigned int *))(*(_QWORD *)a3 + 136LL))(
              a3,
              &v38);
      First = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2180LL,
          (__int64)"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
          (const char *)(unsigned int)v10);
        goto LABEL_24;
      }
      v45[0] = 0LL;
      v12 = CApplicationManagerUtility::g_pIAMGlobals;
      v45[1] = (__int64)CApplicationManagerUtility::g_pIAMGlobals;
      AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
      v28 = 0LL;
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v28);
      v39 = a2;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v39);
      First = CApplicationManager::_FindFirstApplication<CImmersiveAppFinderByApplication>(
                (__int64)this - 216,
                &v39,
                &v28,
                0LL);
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v39);
      if ( First < 0 )
      {
        v22 = (unsigned int)First;
        v23 = 2192LL;
      }
      else
      {
        v13 = (*(__int64 (__fastcall **)(struct IApplicationViewOperation *, __int64 *, __int64 *))(*(_QWORD *)a3 + 216LL))(
                a3,
                &v41,
                &v40);
        First = v13;
        if ( v13 < 0 )
        {
          v23 = 2197LL;
        }
        else
        {
          v13 = (*(__int64 (__fastcall **)(struct ISyncIAMEventHandler *, __int64, __int64))(*(_QWORD *)v28 + 560LL))(
                  v28,
                  v41,
                  v40);
          First = v13;
          if ( v13 < 0 )
          {
            v23 = 2198LL;
          }
          else
          {
            v13 = (*(__int64 (__fastcall **)(struct IApplicationViewOperation *, __int64 *, __int64 *))(*(_QWORD *)a3 + 232LL))(
                    a3,
                    &v43,
                    &v42);
            First = v13;
            if ( v13 < 0 )
            {
              v23 = 2202LL;
            }
            else
            {
              v13 = (*(__int64 (__fastcall **)(struct ISyncIAMEventHandler *, __int64, __int64))(*(_QWORD *)v28 + 568LL))(
                      v28,
                      v43,
                      v42);
              First = v13;
              if ( v13 < 0 )
              {
                v23 = 2203LL;
              }
              else
              {
                if ( (*(int (__fastcall **)(struct IApplicationViewOperation *, __int64 *))(*(_QWORD *)a3 + 248LL))(
                       a3,
                       &v44) < 0
                  || (v13 = (*(__int64 (__fastcall **)(struct ISyncIAMEventHandler *, __int64))(*(_QWORD *)v28 + 592LL))(
                              v28,
                              v44),
                      First = v13,
                      v13 >= 0) )
                {
                  v14 = *(_QWORD *)a3;
                  v34 = 0LL;
                  if ( (*(int (__fastcall **)(struct IApplicationViewOperation *, __int64 *))(v14 + 264))(a3, &v34) >= 0 )
                  {
                    v15 = (*(__int64 (__fastcall **)(struct ISyncIAMEventHandler *, __int64, _QWORD))(*(_QWORD *)v28 + 632LL))(
                            v28,
                            v34,
                            0LL);
                    if ( v15 < 0 )
                    {
                      wil::details::in1diag3::_Log_Hr(
                        retaddr,
                        2222LL,
                        (__int64)"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
                        (const char *)(unsigned int)v15);
                    }
                  }
                  v32 = 0LL;
                  v16 = *(_QWORD *)v28;
                  v32 = 0LL;
                  v17 = (*(__int64 (__fastcall **)(struct ISyncIAMEventHandler *, __int64 *))(v16 + 504))(v28, &v32);
                  First = v17;
                  if ( v17 < 0 )
                  {
                    v24 = 2228LL;
                  }
                  else
                  {
                    v17 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v32 + 144LL))(v32, v38);
                    First = v17;
                    if ( v17 < 0 )
                    {
                      v24 = 2229LL;
                    }
                    else
                    {
                      v18 = *((_DWORD *)this + 186);
                      v19 = (_BYTE)v30 != 0;
                      LOBYTE(v30) = -(char)v30;
                      v20 = (unsigned __int64)&v33 & -(__int64)v19;
                      v19 = (_BYTE)v31 != 0;
                      LOBYTE(v31) = -(char)v31;
                      LODWORD(v27) = 1;
                      LODWORD(v26) = v18;
                      LODWORD(v25) = v7;
                      v17 = CApplicationManager::_SetViewPositionHelper(
                              (CApplicationManager *)((char *)this - 216),
                              v36,
                              (unsigned __int64)v46 & -(__int64)v19,
                              v35,
                              v25,
                              v26,
                              0LL,
                              v20,
                              v27,
                              v29,
                              (__int64)a2,
                              v28);
                      First = v17;
                      if ( v17 >= 0 )
                      {
                        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v32);
                        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v34);
                        Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v28);
                        if ( v12 )
                        {
                          ReleaseSRWLockExclusive(v12);
                        }
                        First = 0;
LABEL_23:
                        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v45);
LABEL_24:
                        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v35);
                        Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v36);
                        return (unsigned int)First;
                      }
                      v24 = 2242LL;
                    }
                  }
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    v24,
                    (__int64)"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
                    (const char *)(unsigned int)v17);
                  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v32);
                  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v34);
LABEL_40:
                  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v28);
                  if ( v12 )
                  {
                    ReleaseSRWLockExclusive(v12);
                  }
                  goto LABEL_23;
                }
                v23 = 2209LL;
              }
            }
          }
        }
        v22 = (unsigned int)v13;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v23,
        (__int64)"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
        (const char *)v22);
      goto LABEL_40;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2139LL,
    (__int64)"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
    (const char *)0x80070057LL);
  return 2147942487LL;
}
