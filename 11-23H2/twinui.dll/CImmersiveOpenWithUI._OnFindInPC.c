/*
 * XREFs of ?_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ
 * Callers:
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z
 * Callees:
 *     ??$StopWithResult@KAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAGAEAV123@_N_N@SetDefaultProgramIndividual@OpenWithTelemetry@@QEAAXJ$$QEAKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$QEAPEAG1$$QEA_N3@Z
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1SetDefaultProgramIndividual@OpenWithTelemetry@@QEAA@XZ
 *     ?_FindAssocHandlerByExe@CImmersiveOpenWithUI@@AEAAJPEAVElement@DirectUI@@PEBGPEAPEAUIAssocHandler@@@Z
 *     ?AllowMakeDefault@CImmersiveOpenWithUI@@AEAA_NXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InvokeAssocHandler@CImmersiveOpenWithUI@@AEAAXAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@@Z
 *     ?IsSMode@CImmersiveOpenWithUI@@AEAA_NXZ
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z
 *     ?StartActivity@SetDefaultProgramIndividual@OpenWithTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?TryGetProgIdFromHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAG@Z
 *     __security_check_cookie
 *     SetDefaultAssociationForAssocHandler
 */

void __fastcall CImmersiveOpenWithUI::_OnFindInPC(CImmersiveOpenWithUI *this)
{
  HWND v2; // rcx
  unsigned int v3; // edi
  _DWORD *Children; // rax
  _DWORD *v5; // rsi
  int v6; // r15d
  _DWORD *v7; // rdx
  unsigned __int16 **v8; // rdi
  LPWSTR FileNameW; // rax
  int v10; // edx
  CImmersiveOpenWithUI *v11; // rcx
  DWORD v12; // edx
  CImmersiveOpenWithUI *v13; // rcx
  __int64 v14; // rdx
  unsigned int pHandle; // [rsp+28h] [rbp-E0h]
  char v16; // [rsp+48h] [rbp-C0h] BYREF
  char IsSMode; // [rsp+49h] [rbp-BFh] BYREF
  struct IAssocHandler *v18; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v19; // [rsp+58h] [rbp-B0h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-A8h] BYREF
  HANDLE hObject; // [rsp+68h] [rbp-A0h] BYREF
  const unsigned __int16 *v22; // [rsp+70h] [rbp-98h] BYREF
  char v23[16]; // [rsp+78h] [rbp-90h] BYREF
  volatile signed __int32 *v24[40]; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v25[4]; // [rsp+1C8h] [rbp+C0h]

  if ( SHCreateThreadWithHandle(
         lambda_83011f812f3fc80fe9735dea86911626_::_lambda_invoker_cdecl_,
         this,
         0x860u,
         0LL,
         &hObject) )
  {
    SHProcessMessagesUntilEventsEx(v2, &hObject, 1u, 0xFFFFFFFF, pHandle, 0);
    CloseHandle(hObject);
  }
  if ( *((_WORD *)this + 284) )
  {
    v3 = 0;
    v25[0] = *((_QWORD *)this + 24);
    v25[1] = *((_QWORD *)this + 26);
    v25[2] = *((_QWORD *)this + 28);
    v25[3] = *((_QWORD *)this + 29);
    v18 = 0LL;
LABEL_5:
    while ( v3 < 4 )
    {
      Children = (_DWORD *)DirectUI::Element::GetChildren(v25[v3], (__int64)v23);
      v5 = Children;
      if ( Children )
      {
        v6 = 0;
        if ( (*Children & 0xFFFFFFF) != 0 )
        {
          while ( 1 )
          {
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
            v7 = (*v5 & 0x10000000) != 0 ? (_DWORD *)*((_QWORD *)v5 + 1) : v5 + 2;
            if ( (int)CImmersiveOpenWithUI::_FindAssocHandlerByExe(
                        this,
                        *(struct DirectUI::Element **)&v7[2 * v6],
                        (const unsigned __int16 *)this + 284,
                        &v18) >= 0 )
            {
              break;
            }
            if ( ++v6 >= (*v5 & 0xFFFFFFFu) )
            {
              ++v3;
              goto LABEL_5;
            }
          }
          v8 = (unsigned __int16 **)((char *)this + 344);
LABEL_19:
          if ( CImmersiveOpenWithUI::AllowMakeDefault(this) )
          {
            wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v24);
            v24[0] = (volatile signed __int32 *)&OpenWithTelemetry::SetDefaultProgramIndividual::`vftable';
            OpenWithTelemetry::SetDefaultProgramIndividual::StartActivity((OpenWithTelemetry::SetDefaultProgramIndividual *)v24);
            SetDefaultAssociationForAssocHandler(*v8, v10, v18);
            pv = 0LL;
            if ( (int)CImmersiveOpenWithUI::TryGetProgIdFromHandler(v11, v18, (unsigned __int16 **)&pv) < 0 )
            {
              wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::Stop(
                (__int64 *)v24,
                v12);
            }
            else
            {
              v16 = 1;
              IsSMode = CImmersiveOpenWithUI::IsSMode(v13);
              v22 = (const unsigned __int16 *)pv;
              LODWORD(v19) = 2;
              OpenWithTelemetry::SetDefaultProgramIndividual::StopWithResult<unsigned long,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,unsigned short *,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,bool,bool>(
                (OpenWithTelemetry::SetDefaultProgramIndividual *)v24,
                v14,
                (int *)&v19,
                (const unsigned __int16 **)v8,
                &v22,
                (const unsigned __int16 **)this + 62,
                (bool *)&IsSMode,
                (bool *)&v16);
            }
            if ( pv )
            {
              CoTaskMemFree(pv);
            }
            OpenWithTelemetry::SetDefaultProgramIndividual::~SetDefaultProgramIndividual(v24);
          }
          if ( (*((_BYTE *)this + 520) & 4) == 0 )
          {
            CImmersiveOpenWithUI::InvokeAssocHandler((IUnknown *)this, (IUnknown **)&v18);
          }
          goto LABEL_28;
        }
      }
      ++v3;
    }
    FileNameW = PathFindFileNameW((LPCWSTR)this + 284);
    if ( (unsigned int)IsBlockedFromOpenWithBrowse((__int64)FileNameW) )
    {
      SHCreateThread(
        (LPTHREAD_START_ROUTINE)lambda_c2e5ae209a7a00e88aca45338098a4f4_::_lambda_invoker_cdecl_,
        this,
        0x860u,
        lambda_23e4b60797dc6431e74f45f3b2c38927_::_lambda_invoker_cdecl_);
      goto LABEL_28;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
    v8 = (unsigned __int16 **)((char *)this + 344);
    if ( (int)SHCreateAssocHandler(8LL, *((_QWORD *)this + 43), (__int64)this + 568, (__int64)&v18) >= 0 )
    {
      goto LABEL_19;
    }
LABEL_28:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
  }
}
