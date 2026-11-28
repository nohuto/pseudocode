/*
 * XREFs of ?CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x18016672C
 * Callers:
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x18016EB70 (-MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVAT.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18003E164 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$ActivationBlocked@AEBJAEAW4ACTIVATIONERROR_DISMISS_METHOD@@PEBG@ActivationErrorTelemetry@@SAXAEBJAEAW4ACTIVATIONERROR_DISMISS_METHOD@@$$QEAPEBG@Z @ 0x180163990 (--$ActivationBlocked@AEBJAEAW4ACTIVATIONERROR_DISMISS_METHOD@@PEBG@ActivationErrorTelemetry@@SAX.c)
 *     ?CreateAndShowAlert@CActivationErrorPopup@@AEAAJPEBG@Z @ 0x1801661E0 (-CreateAndShowAlert@CActivationErrorPopup@@AEAAJPEBG@Z.c)
 *     ?IsCodeIntegrityError@@YA_NJ@Z @ 0x18016E7BC (-IsCodeIntegrityError@@YA_NJ@Z.c)
 *     ?IsNightsWatchDesktopError@@YA_NJ@Z @ 0x18016E80C (-IsNightsWatchDesktopError@@YA_NJ@Z.c)
 *     ?IsNightsWatchUIEnabled@@YA_NXZ @ 0x18016E844 (-IsNightsWatchUIEnabled@@YA_NXZ.c)
 *     ?IsRunningWdagContainer@@YA_NXZ @ 0x18016E884 (-IsRunningWdagContainer@@YA_NXZ.c)
 *     McTemplateU0zqjq_EventWriteTransfer @ 0x180170C10 (McTemplateU0zqjq_EventWriteTransfer.c)
 *     ?GetNormalDisplayNameFromAppId@ImmersiveAppHelpers@@YAJPEBGPEAPEAG@Z @ 0x1803F8118 (-GetNormalDisplayNameFromAppId@ImmersiveAppHelpers@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CActivationErrorPopup::CreateAndShowModal(
        CActivationErrorPopup *this,
        const WCHAR *a2,
        enum ACTIVATIONERROR_DISMISS_METHOD *a3)
{
  LPWSTR v3; // rbx
  int v7; // ecx
  char **v8; // r14
  unsigned __int16 **v9; // r8
  char *v10; // rcx
  signed __int64 v11; // rdx
  __int64 v12; // r8
  __int16 v13; // ax
  __int64 v14; // r9
  LPWSTR FileNameW; // rax
  int *v16; // rax
  int v17; // edx
  int v18; // ebp
  __int64 v19; // rax
  _DWORD *v20; // rcx
  struct _GUID v22; // [rsp+30h] [rbp-28h] BYREF
  LPWSTR v23; // [rsp+60h] [rbp+8h] BYREF

  v3 = 0LL;
  *(_DWORD *)a3 = 0;
  if ( a2 )
  {
    if ( IsCodeIntegrityError(**((_DWORD **)this + 3)) || IsNightsWatchDesktopError(v7) )
    {
      if ( IsRunningWdagContainer() )
        FileNameW = PathFindFileNameW(a2);
      else
        FileNameW = (LPWSTR)a2;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
        (__int64)this + 32,
        (__int64)FileNameW,
        0xFFFFFFFFFFFFFFFFuLL,
        v14);
      if ( IsCodeIntegrityError(**((_DWORD **)this + 3)) && !IsNightsWatchUIEnabled() )
      {
        v16 = (int *)*((_QWORD *)this + 3);
        v17 = *v16;
        v22 = *(struct _GUID *)(v16 + 25);
        WldpTraceLoggingWDACBlockDialogShown(
          (const unsigned __int16 *)a2,
          v17,
          &v22,
          (const unsigned __int16 *)&pszDefault);
      }
    }
    else
    {
      v8 = (char **)((char *)this + 32);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 32);
      *((_QWORD *)this + 5) = -1LL;
      *((_QWORD *)this + 6) = -1LL;
      ImmersiveAppHelpers::GetNormalDisplayNameFromAppId(a2, (const unsigned __int16 *)this + 16, v9);
      if ( !*((_QWORD *)this + 4)
        && CompareStringOrdinal(a2, -1, L"Microsoft.GamingServices_8wekyb3d8bbwe!GamingServices", -1, 1) == 2
        && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                  (__int64)this + 32,
                  0xEuLL) >= 0 )
      {
        v10 = *v8;
        v11 = (char *)L"GamingServices" - *v8;
        v12 = 15LL;
        while ( --v12 )
        {
          v13 = *(_WORD *)&v10[v11];
          if ( !v13 )
            break;
          *(_WORD *)v10 = v13;
          v10 += 2;
        }
        *(_WORD *)v10 = 0;
        *((_QWORD *)this + 5) = 14LL;
      }
    }
  }
  v18 = CActivationErrorPopup::CreateAndShowAlert(this, (const unsigned __int16 *)a2);
  if ( v18 >= 0 )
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
    v19 = *((_QWORD *)this + 3);
    v18 = *(_DWORD *)(v19 + 88);
    if ( !v18 || *((_DWORD *)this + 14) != 2 )
    {
      v18 = *(_DWORD *)(v19 + 92);
      if ( !v18 || *((_DWORD *)this + 14) != 3 )
        v18 = 2556505;
    }
  }
  if ( a2 )
  {
    if ( PathIsFileSpecW(a2) )
      v3 = (LPWSTR)a2;
    else
      v3 = PathFindFileNameW(a2);
  }
  v20 = (_DWORD *)*((_QWORD *)this + 3);
  v23 = v3;
  ActivationErrorTelemetry::ActivationBlocked<long const &,enum ACTIVATIONERROR_DISMISS_METHOD &,unsigned short const *>(
    v20,
    a3,
    (__int64 *)&v23);
  return (unsigned int)v18;
}
