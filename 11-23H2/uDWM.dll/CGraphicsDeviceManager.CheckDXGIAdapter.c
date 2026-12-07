/*
 * XREFs of ?CheckDXGIAdapter@CGraphicsDeviceManager@@IEAAJPEA_N@Z
 * Callers:
 *     ?DwmEventThreadProc@CDesktopManager@@CAKPEAX@Z
 *     ?ModeChange@CDesktopManager@@QEAAJXZ
 *     ?ValidateGraphicsDevice@CAccentAcrylicBlurBehind@@AEAAJXZ
 * Callees:
 *     ??1?$com_ptr_t@UICompositor@Composition@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?EnsureGraphicsDeviceCreated@CGraphicsDeviceManager@@IEAAJXZ
 *     ?OnGraphicsDeviceRecreated@CWindowData@@QEAAJXZ
 *     ?ReleaseGraphicsDevice@CGraphicsDeviceManager@@IEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CGraphicsDeviceManager::CheckDXGIAdapter(CGraphicsDeviceManager *this, bool *a2)
{
  __int64 *v4; // rcx
  __int64 v5; // rax
  int v6; // eax
  unsigned int v7; // ebx
  HRESULT v8; // eax
  __int64 v9; // rax
  bool v10; // bl
  __int64 v12; // rdx
  __int64 v13; // rsi
  CWindowData *v14; // rdi
  CWindowData *i; // rbx
  _QWORD *v16; // rax
  void *ppFactory; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v18; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v19; // [rsp+40h] [rbp-C0h] BYREF
  PVOID RestartKey; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v21[296]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v22; // [rsp+178h] [rbp+78h]
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  if ( a2 )
  {
    *a2 = 0;
  }
  v18 = 0LL;
  v4 = (__int64 *)*((_QWORD *)this + 4);
  v5 = *v4;
  v18 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64 *, GUID *, __int64 *))(v5 + 48))(
         v4,
         &GUID_770aae78_f26f_4dba_a829_253c83d1b387,
         &v18);
  v7 = v6;
  if ( v6 < 0 )
  {
    v12 = 154LL;
    goto LABEL_15;
  }
  if ( (*(int (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 312LL))(*((_QWORD *)this + 6)) < 0 )
  {
    goto LABEL_17;
  }
  if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v18 + 104LL))(v18) )
  {
    memset_0(v21, 0, 0x130uLL);
    v6 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 4) + 64LL))(*((_QWORD *)this + 4), v21);
    v7 = v6;
    if ( v6 >= 0 )
    {
      ppFactory = 0LL;
      v8 = CreateDXGIFactory(&GUID_1bc6ea02_ef36_464f_bf0c_21ca39e5168a, &ppFactory);
      v7 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          165LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\graphicsdevicemanager.cpp",
          (const char *)(unsigned int)v8);
        wil::com_ptr_t<Windows::UI::Composition::ICompositor,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Composition::ICompositor,wil::err_returncode_policy>((__int64 *)&ppFactory);
        goto LABEL_12;
      }
      v19 = 0LL;
      v9 = *(_QWORD *)ppFactory;
      v19 = 0LL;
      v10 = (*(int (__fastcall **)(void *, __int64, GUID *, __int64 *))(v9 + 208))(
              ppFactory,
              v22,
              &GUID_2411e7e1_12ac_4ccf_bd14_9798e8534dc0,
              &v19) >= 0;
      wil::com_ptr_t<Windows::UI::Composition::ICompositor,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Composition::ICompositor,wil::err_returncode_policy>(&v19);
      wil::com_ptr_t<Windows::UI::Composition::ICompositor,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Composition::ICompositor,wil::err_returncode_policy>((__int64 *)&ppFactory);
      if ( v10 )
      {
        goto LABEL_9;
      }
LABEL_17:
      CGraphicsDeviceManager::ReleaseGraphicsDevice(this);
      CGraphicsDeviceManager::EnsureGraphicsDeviceCreated(this);
      v13 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 54);
      RestartKey = 0LL;
      while ( 1 )
      {
        v16 = RtlEnumerateGenericTableWithoutSplaying((PRTL_GENERIC_TABLE)(v13 + 8), &RestartKey);
        if ( !v16 )
        {
          break;
        }
        v14 = (CWindowData *)(v16 + 10);
        for ( i = (CWindowData *)v16[10]; i != v14; i = *(CWindowData **)i )
        {
          if ( *((_DWORD *)i + 42) == 4 )
          {
            CWindowData::OnGraphicsDeviceRecreated(i);
          }
        }
      }
      goto LABEL_11;
    }
    v12 = 162LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"clientcore\\windows\\dwm\\udwm\\graphicsdevicemanager.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_12;
  }
LABEL_9:
  if ( a2 )
  {
    *a2 = 1;
  }
LABEL_11:
  v7 = 0;
LABEL_12:
  wil::com_ptr_t<Windows::UI::Composition::ICompositor,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Composition::ICompositor,wil::err_returncode_policy>(&v18);
  return v7;
}
