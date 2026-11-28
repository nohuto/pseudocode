/*
 * XREFs of ?CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x1801373C8
 * Callers:
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x18013D8E0 (-MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVAT.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180060B40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$ActivationBlocked@AEBJAEAW4ACTIVATIONERROR_DISMISS_METHOD@@PEBG@ActivationErrorTelemetry@@SAXAEBJAEAW4ACTIVATIONERROR_DISMISS_METHOD@@$$QEAPEBG@Z @ 0x1801353BC (--$ActivationBlocked@AEBJAEAW4ACTIVATIONERROR_DISMISS_METHOD@@PEBG@ActivationErrorTelemetry@@SAX.c)
 *     ?CreateAndShowAlert@CActivationErrorPopup@@AEAAJPEBG@Z @ 0x180136F5C (-CreateAndShowAlert@CActivationErrorPopup@@AEAAJPEBG@Z.c)
 *     ?IsCodeIntegrityError@@YA_NJ@Z @ 0x18013D814 (-IsCodeIntegrityError@@YA_NJ@Z.c)
 *     ?IsNightsWatchUIEnabled@@YA_NXZ @ 0x18013D864 (-IsNightsWatchUIEnabled@@YA_NXZ.c)
 *     ?IsRunningWdagContainer@@YA_NXZ @ 0x18013D89C (-IsRunningWdagContainer@@YA_NXZ.c)
 *     McTemplateU0zqjq_EventWriteTransfer @ 0x18013F9B4 (McTemplateU0zqjq_EventWriteTransfer.c)
 */

__int64 __fastcall CActivationErrorPopup::CreateAndShowModal(
        CActivationErrorPopup *this,
        const WCHAR *a2,
        enum ACTIVATIONERROR_DISMISS_METHOD *a3)
{
  LPWSTR v3; // rbx
  _QWORD *v7; // r14
  LPWSTR FileNameW; // rax
  int *v9; // rax
  int v10; // edx
  int v11; // ebp
  __int64 v12; // rax
  _DWORD *v13; // rcx
  struct _GUID v15; // [rsp+30h] [rbp-28h] BYREF
  void *ppv; // [rsp+60h] [rbp+8h] BYREF

  v3 = 0LL;
  *(_DWORD *)a3 = 0;
  if ( a2 )
  {
    v7 = (_QWORD *)((char *)this + 32);
    if ( IsCodeIntegrityError(**((_DWORD **)this + 3)) )
    {
      if ( IsRunningWdagContainer() || IsNightsWatchUIEnabled() )
        FileNameW = PathFindFileNameW(a2);
      else
        FileNameW = (LPWSTR)a2;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
        (__int64)v7,
        (const unsigned __int16 *)FileNameW,
        0xFFFFFFFFFFFFFFFFuLL);
      v9 = (int *)*((_QWORD *)this + 3);
      v10 = *v9;
      v15 = *(struct _GUID *)(v9 + 25);
      WldpTraceLoggingWDACBlockDialogShown((const unsigned __int16 *)a2, v10, &v15);
    }
    else
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v7);
      ppv = 0LL;
      v7[1] = -1LL;
      v7[2] = -1LL;
      *v7 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
      if ( SHCreateItemInKnownFolder(
             &FOLDERID_AppsFolder,
             0x4100u,
             a2,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             &ppv) >= 0 )
        (*(void (__fastcall **)(void *, _QWORD, _QWORD *))(*(_QWORD *)ppv + 40LL))(ppv, 0LL, v7);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
      if ( !*v7 && CompareStringOrdinal(a2, -1, L"Microsoft.GamingServices_8wekyb3d8bbwe!GamingServices", -1, 1) == 2 )
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)v7,
          L"GamingServices",
          0xFFFFFFFFFFFFFFFFuLL);
    }
  }
  v11 = CActivationErrorPopup::CreateAndShowAlert(this, (const unsigned __int16 *)a2);
  if ( v11 >= 0 )
  {
    *(_DWORD *)a3 = *((_DWORD *)this + 14);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0zqjq_EventWriteTransfer(
        *((_QWORD *)this + 3) + 100,
        *((_QWORD *)this + 3),
        (_DWORD)a2,
        **((_DWORD **)this + 3),
        *((_QWORD *)this + 3) + 100LL,
        *((_DWORD *)this + 14));
    v12 = *((_QWORD *)this + 3);
    v11 = *(_DWORD *)(v12 + 88);
    if ( !v11 || *((_DWORD *)this + 14) != 2 )
    {
      v11 = *(_DWORD *)(v12 + 92);
      if ( !v11 || *((_DWORD *)this + 14) != 3 )
        v11 = 2556505;
    }
  }
  if ( a2 )
  {
    if ( PathIsFileSpecW(a2) )
      v3 = (LPWSTR)a2;
    else
      v3 = PathFindFileNameW(a2);
  }
  v13 = (_DWORD *)*((_QWORD *)this + 3);
  ppv = v3;
  ActivationErrorTelemetry::ActivationBlocked<long const &,enum ACTIVATIONERROR_DISMISS_METHOD &,unsigned short const *>(
    v13,
    a3,
    (__int64 *)&ppv);
  return (unsigned int)v11;
}
