/*
 * XREFs of ?_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z @ 0x1801A1630
 * Callers:
 *     ?OnOK@CAutoplayDialog@@MEAA_JG@Z @ 0x18019F520 (-OnOK@CAutoplayDialog@@MEAA_JG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetSelectedHandler@CAutoPlayHandlerChooser@@MEAAJPEAPEAUIAutoplayHandler@@@Z @ 0x180198D20 (-GetSelectedHandler@CAutoPlayHandlerChooser@@MEAAJPEAPEAUIAutoplayHandler@@@Z.c)
 *     ?OnOK@CAutoPlayHandlerChooser@@MEAA_JG@Z @ 0x180199640 (-OnOK@CAutoPlayHandlerChooser@@MEAA_JG@Z.c)
 *     ??0?$ActivityBase@VAutoplayUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18019D32C (--0-$ActivityBase@VAutoplayUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ??1InvokeAutoplayHandler@AutoplayUITelemetry@@QEAA@XZ @ 0x18019D814 (--1InvokeAutoplayHandler@AutoplayUITelemetry@@QEAA@XZ.c)
 *     ?StartActivity@InvokeAutoplayHandler@AutoplayUITelemetry@@QEAAXPEBG@Z @ 0x18019F6C8 (-StartActivity@InvokeAutoplayHandler@AutoplayUITelemetry@@QEAAXPEBG@Z.c)
 *     ?Stop@InvokeAutoplayHandler@AutoplayUITelemetry@@QEAAXPEBGJ_N1@Z @ 0x18019FA40 (-Stop@InvokeAutoplayHandler@AutoplayUITelemetry@@QEAAXPEBGJ_N1@Z.c)
 *     ?_ReportArrivalToResponseTime@CAutoplayDialog@@AEAAXXZ @ 0x1801A2C3C (-_ReportArrivalToResponseTime@CAutoplayDialog@@AEAAXXZ.c)
 *     ?_SetDevicePathFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayHandler@@@Z @ 0x1801A3960 (-_SetDevicePathFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayHandler@@@Z.c)
 *     ?_UpdateConsent@CAutoplayDialog@@AEAAJPEAUIAutoplayHandler@@@Z @ 0x1801A3D58 (-_UpdateConsent@CAutoplayDialog@@AEAAJPEAUIAutoplayHandler@@@Z.c)
 */

_BOOL8 __fastcall CAutoplayDialog::_InvokeAndClose(CAutoplayDialog *this)
{
  PCWSTR *v1; // rsi
  HRESULT SelectedHandler; // edi
  bool v4; // r14
  const unsigned __int16 *v5; // rdx
  HRESULT v6; // eax
  __int64 v7; // rcx
  unsigned __int64 v8; // r15
  struct IAutoplayHandler *v9; // rcx
  __int64 v10; // rax
  __int64 v11; // r9
  __int64 v12; // rdx
  _WORD *v13; // rax
  unsigned int *v14; // r12
  struct IAutoplayHandler *v15; // rcx
  _BOOL8 v16; // rbx
  struct IAutoplayHandler *ppv; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v19; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v20[40]; // [rsp+48h] [rbp-C0h] BYREF

  v1 = (PCWSTR *)((char *)this + 344);
  SelectedHandler = 0;
  ppv = 0LL;
  v4 = 1;
  *((_DWORD *)this + 100) = 1;
  if ( !*((_QWORD *)this + 43) )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    SelectedHandler = CAutoPlayHandlerChooser::GetSelectedHandler(this, &ppv);
    if ( SelectedHandler >= 0 )
      SelectedHandler = (*(__int64 (__fastcall **)(struct IAutoplayHandler *, PCWSTR *))(*(_QWORD *)ppv + 32LL))(
                          ppv,
                          v1);
  }
  wil::ActivityBase<AutoplayUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AutoplayUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v20);
  v5 = (const unsigned __int16 *)*v1;
  v20[0] = &AutoplayUITelemetry::InvokeAutoplayHandler::`vftable';
  AutoplayUITelemetry::InvokeAutoplayHandler::StartActivity((AutoplayUITelemetry::InvokeAutoplayHandler *)v20, v5);
  if ( SelectedHandler < 0 )
    goto LABEL_52;
  if ( *((_QWORD *)this + 55) )
  {
    SelectedHandler = (*(__int64 (__fastcall **)(struct IAutoplayHandler *, _QWORD))(*(_QWORD *)ppv + 128LL))(
                        ppv,
                        *((_QWORD *)this + 2));
    if ( SelectedHandler >= 0 )
    {
      SelectedHandler = (*(__int64 (__fastcall **)(struct IAutoplayHandler *, _QWORD))(*(_QWORD *)ppv + 136LL))(
                          ppv,
                          *((_QWORD *)this + 55));
      if ( SelectedHandler >= 0 )
      {
        SelectedHandler = (*(__int64 (__fastcall **)(struct IAutoplayHandler *, char *))(*(_QWORD *)ppv + 144LL))(
                            ppv,
                            (char *)this + 112);
        if ( SelectedHandler >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(struct IAutoplayHandler *, _QWORD))(*(_QWORD *)ppv + 184LL))(
                 ppv,
                 *((_QWORD *)this + 28));
LABEL_51:
          SelectedHandler = v6;
          goto LABEL_52;
        }
      }
    }
    goto LABEL_52;
  }
  if ( *((_QWORD *)this + 42) )
  {
    v7 = *((_QWORD *)this + 52);
    if ( v7 )
    {
      v8 = (unsigned __int64)L"ProximityAlternate" & -(__int64)(*((_DWORD *)this + 97) != 0);
      (*(void (__fastcall **)(__int64, _QWORD, PCWSTR, unsigned __int64))(*(_QWORD *)v7 + 104LL))(v7, 0LL, *v1, v8);
      if ( *((_DWORD *)this + 74) )
      {
        (*(void (__fastcall **)(_QWORD, __int64, PCWSTR, unsigned __int64))(**((_QWORD **)this + 52) + 104LL))(
          *((_QWORD *)this + 52),
          1LL,
          *v1,
          v8);
      }
      else if ( !*((_DWORD *)this + 83) && (*((_BYTE *)this + 328) & 1) == 0 )
      {
        (*(void (__fastcall **)(_QWORD, __int64, const WCHAR *, unsigned __int64))(**((_QWORD **)this + 52) + 104LL))(
          *((_QWORD *)this + 52),
          1LL,
          L"MSPromptEachTime",
          v8);
      }
    }
    if ( !StrCmpW(*v1, L"MSTakeNoAction") )
      goto LABEL_52;
    v9 = ppv;
    if ( !ppv )
    {
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
      SelectedHandler = CoCreateInstance(
                          &CLSID_AutoplayHandler,
                          0LL,
                          3u,
                          &GUID_d38d6ad9_8a0f_4d03_9a5b_cb3ca657a39f,
                          (LPVOID *)&ppv);
      if ( SelectedHandler < 0 )
        goto LABEL_52;
      SelectedHandler = (*(__int64 (__fastcall **)(struct IAutoplayHandler *, PCWSTR))(*(_QWORD *)ppv + 24LL))(ppv, *v1);
      if ( SelectedHandler < 0 )
        goto LABEL_52;
      v9 = ppv;
    }
    v10 = *(_QWORD *)v9;
    v11 = *((unsigned int *)this + 83);
    v12 = *((_QWORD *)this + 42);
    goto LABEL_20;
  }
  v13 = (_WORD *)*((_QWORD *)this + 54);
  if ( v13 && *v13 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, PCWSTR))(**((_QWORD **)this + 51) + 104LL))(
      *((_QWORD *)this + 51),
      0LL,
      *v1);
    if ( *((_DWORD *)this + 74) )
    {
      (*(void (__fastcall **)(_QWORD, __int64, PCWSTR))(**((_QWORD **)this + 51) + 104LL))(
        *((_QWORD *)this + 51),
        1LL,
        *v1);
      v14 = (unsigned int *)((char *)this + 332);
    }
    else
    {
      v14 = (unsigned int *)((char *)this + 332);
      if ( !*((_DWORD *)this + 83) && (*((_BYTE *)this + 328) & 1) == 0 )
        (*(void (__fastcall **)(_QWORD, __int64, const WCHAR *))(**((_QWORD **)this + 51) + 104LL))(
          *((_QWORD *)this + 51),
          1LL,
          L"MSPromptEachTime");
    }
    if ( !StrCmpW(*v1, L"MSTakeNoAction") )
      goto LABEL_52;
    v9 = ppv;
    if ( !ppv )
    {
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
      SelectedHandler = CoCreateInstance(
                          &CLSID_AutoplayHandler,
                          0LL,
                          3u,
                          &GUID_d38d6ad9_8a0f_4d03_9a5b_cb3ca657a39f,
                          (LPVOID *)&ppv);
      if ( SelectedHandler < 0 )
        goto LABEL_52;
      SelectedHandler = (*(__int64 (__fastcall **)(struct IAutoplayHandler *, PCWSTR))(*(_QWORD *)ppv + 24LL))(ppv, *v1);
      if ( SelectedHandler < 0 )
        goto LABEL_52;
      v9 = ppv;
    }
    v10 = *(_QWORD *)v9;
    v11 = *v14;
    v12 = *((_QWORD *)this + 54);
LABEL_20:
    v6 = (*(__int64 (__fastcall **)(struct IAutoplayHandler *, __int64, _QWORD, __int64))(v10 + 192))(
           v9,
           v12,
           *((unsigned int *)this + 88),
           v11);
    goto LABEL_51;
  }
  (*(void (__fastcall **)(_QWORD, _QWORD, PCWSTR))(**((_QWORD **)this + 51) + 104LL))(*((_QWORD *)this + 51), 0LL, *v1);
  if ( *((_DWORD *)this + 74) )
  {
    (*(void (__fastcall **)(_QWORD, __int64, PCWSTR))(**((_QWORD **)this + 51) + 104LL))(
      *((_QWORD *)this + 51),
      1LL,
      *v1);
  }
  else if ( !*((_DWORD *)this + 83) && (*((_BYTE *)this + 328) & 1) == 0 )
  {
    (*(void (__fastcall **)(_QWORD, __int64, const WCHAR *))(**((_QWORD **)this + 51) + 104LL))(
      *((_QWORD *)this + 51),
      1LL,
      L"MSPromptEachTime");
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 51) + 40LL))(*((_QWORD *)this + 51));
  if ( StrCmpW(*v1, L"MSTakeNoAction") )
  {
    v15 = ppv;
    if ( !ppv )
    {
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
      SelectedHandler = CoCreateInstance(
                          &CLSID_AutoplayHandler,
                          0LL,
                          3u,
                          &GUID_d38d6ad9_8a0f_4d03_9a5b_cb3ca657a39f,
                          (LPVOID *)&ppv);
      if ( SelectedHandler < 0 )
        goto LABEL_52;
      SelectedHandler = (*(__int64 (__fastcall **)(struct IAutoplayHandler *, PCWSTR))(*(_QWORD *)ppv + 24LL))(ppv, *v1);
      if ( SelectedHandler < 0 )
        goto LABEL_52;
      SelectedHandler = CAutoplayDialog::_SetDevicePathFromDeviceHandler(this, ppv);
      if ( SelectedHandler < 0 )
        goto LABEL_52;
      v15 = ppv;
    }
    if ( !*((_DWORD *)this + 83) )
    {
      CAutoplayDialog::_UpdateConsent(this, v15);
      v15 = ppv;
    }
    v6 = (*(__int64 (__fastcall **)(struct IAutoplayHandler *, _QWORD))(*(_QWORD *)v15 + 184LL))(
           v15,
           *((_QWORD *)this + 28));
    goto LABEL_51;
  }
LABEL_52:
  v19 = 0LL;
  if ( !ppv
    || ((*(void (__fastcall **)(struct IAutoplayHandler *, char *, __int64 *, _QWORD))(*(_QWORD *)ppv + 216LL))(
          ppv,
          (char *)&v19 + 4,
          &v19,
          0LL),
        !(_DWORD)v19) )
  {
    v4 = 0;
  }
  AutoplayUITelemetry::InvokeAutoplayHandler::Stop(
    (AutoplayUITelemetry::InvokeAutoplayHandler *)v20,
    (const unsigned __int16 *)*v1,
    SelectedHandler,
    HIDWORD(v19) != 0,
    v4);
  if ( *((_DWORD *)this + 83) )
    CAutoplayDialog::_ReportArrivalToResponseTime(this);
  v16 = CAutoPlayHandlerChooser::OnOK(this);
  AutoplayUITelemetry::InvokeAutoplayHandler::~InvokeAutoplayHandler((AutoplayUITelemetry::InvokeAutoplayHandler *)v20);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return v16;
}
