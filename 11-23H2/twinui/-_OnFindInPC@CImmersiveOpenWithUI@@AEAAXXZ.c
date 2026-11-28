/*
 * XREFs of ?_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ @ 0x180285764
 * Callers:
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18010BE00 (-OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x180065598 (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ??$StopWithResult@KAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAGAEAV123@_N_N@SetDefaultProgramIndividual@OpenWithTelemetry@@QEAAXJ$$QEAKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$QEAPEAG1$$QEA_N3@Z @ 0x18026CB78 (--$StopWithResult@KAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@.c)
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18026DA30 (--0-$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProvide.c)
 *     ??1SetDefaultProgramIndividual@OpenWithTelemetry@@QEAA@XZ @ 0x18026E48C (--1SetDefaultProgramIndividual@OpenWithTelemetry@@QEAA@XZ.c)
 *     ?AllowMakeDefault@CImmersiveOpenWithUI@@AEAA_NXZ @ 0x18027BD94 (-AllowMakeDefault@CImmersiveOpenWithUI@@AEAA_NXZ.c)
 *     ?InvokeAssocHandler@CImmersiveOpenWithUI@@AEAAXAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@@Z @ 0x18027E48C (-InvokeAssocHandler@CImmersiveOpenWithUI@@AEAAXAEBV-$ComPtr@UIAssocHandler@@@WRL@Microsoft@@@Z.c)
 *     ?IsSMode@CImmersiveOpenWithUI@@AEAA_NXZ @ 0x18027EAD0 (-IsSMode@CImmersiveOpenWithUI@@AEAA_NXZ.c)
 *     ?StartActivity@SetDefaultProgramIndividual@OpenWithTelemetry@@QEAAXXZ @ 0x180280B74 (-StartActivity@SetDefaultProgramIndividual@OpenWithTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180280C90 (-Stop@-$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProv.c)
 *     ?TryGetProgIdFromHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAG@Z @ 0x180281A04 (-TryGetProgIdFromHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAG@Z.c)
 *     ?_FindAssocHandlerByExe@CImmersiveOpenWithUI@@AEAAJPEAVElement@DirectUI@@PEBGPEAPEAUIAssocHandler@@@Z @ 0x180283AC8 (-_FindAssocHandlerByExe@CImmersiveOpenWithUI@@AEAAJPEAVElement@DirectUI@@PEBGPEAPEAUIAssocHandle.c)
 *     SetDefaultAssociationForAssocHandler @ 0x1803EBB24 (SetDefaultAssociationForAssocHandler.c)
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
  CImmersiveOpenWithUI *v10; // rcx
  DWORD v11; // edx
  CImmersiveOpenWithUI *v12; // rcx
  __int64 v13; // rdx
  DWORD pHandle; // [rsp+28h] [rbp-E0h]
  char v15; // [rsp+48h] [rbp-C0h] BYREF
  char IsSMode; // [rsp+49h] [rbp-BFh] BYREF
  struct IAssocHandler *v17; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v18; // [rsp+58h] [rbp-B0h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-A8h] BYREF
  HANDLE hObject; // [rsp+68h] [rbp-A0h] BYREF
  const unsigned __int16 *v21; // [rsp+70h] [rbp-98h] BYREF
  char v22[16]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v23[40]; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v24[4]; // [rsp+1C8h] [rbp+C0h]

  if ( SHCreateThreadWithHandle(
         (LPTHREAD_START_ROUTINE)lambda_83011f812f3fc80fe9735dea86911626_::_lambda_invoker_cdecl_,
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
    v24[0] = *((_QWORD *)this + 24);
    v24[1] = *((_QWORD *)this + 26);
    v24[2] = *((_QWORD *)this + 28);
    v24[3] = *((_QWORD *)this + 29);
    v17 = 0LL;
LABEL_5:
    while ( v3 < 4 )
    {
      Children = (_DWORD *)DirectUI::Element::GetChildren(v24[v3], v22);
      v5 = Children;
      if ( Children )
      {
        v6 = 0;
        if ( (*Children & 0xFFFFFFF) != 0 )
        {
          while ( 1 )
          {
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
            v7 = (*v5 & 0x10000000) != 0 ? (_DWORD *)*((_QWORD *)v5 + 1) : v5 + 2;
            if ( (int)CImmersiveOpenWithUI::_FindAssocHandlerByExe(
                        this,
                        *(struct DirectUI::Element **)&v7[2 * v6],
                        (const WCHAR *)this + 284,
                        &v17) >= 0 )
              break;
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
            wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v23);
            v23[0] = (__int64)&OpenWithTelemetry::SetDefaultProgramIndividual::`vftable';
            OpenWithTelemetry::SetDefaultProgramIndividual::StartActivity((OpenWithTelemetry::SetDefaultProgramIndividual *)v23);
            SetDefaultAssociationForAssocHandler(*v8);
            pv = 0LL;
            if ( (int)CImmersiveOpenWithUI::TryGetProgIdFromHandler(v10, v17, (unsigned __int16 **)&pv) < 0 )
            {
              wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::Stop(
                v23,
                v11);
            }
            else
            {
              v15 = 1;
              IsSMode = CImmersiveOpenWithUI::IsSMode(v12);
              v21 = (const unsigned __int16 *)pv;
              LODWORD(v18) = 2;
              OpenWithTelemetry::SetDefaultProgramIndividual::StopWithResult<unsigned long,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,unsigned short *,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,bool,bool>(
                (OpenWithTelemetry::SetDefaultProgramIndividual *)v23,
                v13,
                (unsigned int *)&v18,
                (const unsigned __int16 **)v8,
                &v21,
                (const unsigned __int16 **)this + 62,
                (bool *)&IsSMode,
                (bool *)&v15);
            }
            if ( pv )
              CoTaskMemFree(pv);
            OpenWithTelemetry::SetDefaultProgramIndividual::~SetDefaultProgramIndividual((OpenWithTelemetry::SetDefaultProgramIndividual *)v23);
          }
          if ( (*((_BYTE *)this + 520) & 4) == 0 )
            CImmersiveOpenWithUI::InvokeAssocHandler((IUnknown *)this, (IUnknown **)&v17);
          goto LABEL_28;
        }
      }
      ++v3;
    }
    FileNameW = PathFindFileNameW((LPCWSTR)this + 284);
    if ( (unsigned int)IsBlockedFromOpenWithBrowse(FileNameW) )
    {
      SHCreateThread(
        (LPTHREAD_START_ROUTINE)lambda_c2e5ae209a7a00e88aca45338098a4f4_::_lambda_invoker_cdecl_,
        this,
        0x860u,
        (LPTHREAD_START_ROUTINE)lambda_23e4b60797dc6431e74f45f3b2c38927_::_lambda_invoker_cdecl_);
      goto LABEL_28;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
    v8 = (unsigned __int16 **)((char *)this + 344);
    if ( (int)SHCreateAssocHandler(8LL, *((_QWORD *)this + 43), (char *)this + 568, &v17) >= 0 )
      goto LABEL_19;
LABEL_28:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
  }
}
