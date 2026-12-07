/*
 * XREFs of ?CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z
 * Callers:
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z
 * Callees:
 *     ??$ActivationBlocked@AEBJAEAW4ACTIVATIONERROR_DISMISS_METHOD@@PEBG@ActivationErrorTelemetry@@SAXAEBJAEAW4ACTIVATIONERROR_DISMISS_METHOD@@$$QEAPEBG@Z
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?CreateAndShowAlert@CActivationErrorPopup@@AEAAJPEBG@Z
 *     ?GetNormalDisplayNameFromAppId@ImmersiveAppHelpers@@YAJPEBGPEAPEAG@Z
 *     ?IsCodeIntegrityError@@YA_NJ@Z
 *     ?IsNightsWatchDesktopError@@YA_NJ@Z
 *     ?IsNightsWatchUIEnabled@@YA_NXZ
 *     ?IsRunningWdagContainer@@YA_NXZ
 *     McTemplateU0zqjq_EventWriteTransfer
 */

__int64 __fastcall CActivationErrorPopup::CreateAndShowModal(
        CActivationErrorPopup *this,
        WCHAR *a2,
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
  LPWSTR FileNameW; // rax
  unsigned int *v15; // rax
  __int64 v16; // rdx
  int v17; // ebp
  __int64 v18; // rax
  _DWORD *v19; // rcx
  __int128 v21; // [rsp+30h] [rbp-28h] BYREF
  LPWSTR v22; // [rsp+60h] [rbp+8h] BYREF

  v3 = 0LL;
  *(_DWORD *)a3 = 0;
  if ( a2 )
  {
    if ( IsCodeIntegrityError(**((_DWORD **)this + 3)) || IsNightsWatchDesktopError(v7) )
    {
      if ( IsRunningWdagContainer() )
      {
        FileNameW = PathFindFileNameW(a2);
      }
      else
      {
        FileNameW = a2;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
        (__int64)this + 32,
        (__int64)FileNameW,
        0xFFFFFFFFFFFFFFFFuLL);
      if ( IsCodeIntegrityError(**((_DWORD **)this + 3)) && !IsNightsWatchUIEnabled() )
      {
        v15 = (unsigned int *)*((_QWORD *)this + 3);
        v16 = *v15;
        v21 = *(_OWORD *)(v15 + 25);
        WldpTraceLoggingWDACBlockDialogShown((__int64)a2, v16, (__int64)&v21, (__int64)&pszDefault);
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
                  (LPVOID *)this + 4,
                  0xEuLL) >= 0 )
      {
        v10 = *v8;
        v11 = (char *)L"GamingServices" - *v8;
        v12 = 15LL;
        while ( --v12 )
        {
          v13 = *(_WORD *)&v10[v11];
          if ( !v13 )
          {
            break;
          }
          *(_WORD *)v10 = v13;
          v10 += 2;
        }
        *(_WORD *)v10 = 0;
        *((_QWORD *)this + 5) = 14LL;
      }
    }
  }
  v17 = CActivationErrorPopup::CreateAndShowAlert(this, a2);
  if ( v17 >= 0 )
  {
    *(_DWORD *)a3 = *((_DWORD *)this + 14);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      McTemplateU0zqjq_EventWriteTransfer(
        *((_QWORD *)this + 3) + 100LL,
        *((_QWORD *)this + 3),
        a2,
        **((_DWORD **)this + 3),
        *((_QWORD *)this + 3) + 100LL,
        *((_DWORD *)this + 14));
    }
    v18 = *((_QWORD *)this + 3);
    v17 = *(_DWORD *)(v18 + 88);
    if ( !v17 || *((_DWORD *)this + 14) != 2 )
    {
      v17 = *(_DWORD *)(v18 + 92);
      if ( !v17 || *((_DWORD *)this + 14) != 3 )
      {
        v17 = 2556505;
      }
    }
  }
  if ( a2 )
  {
    if ( PathIsFileSpecW(a2) )
    {
      v3 = a2;
    }
    else
    {
      v3 = PathFindFileNameW(a2);
    }
  }
  v19 = (_DWORD *)*((_QWORD *)this + 3);
  v22 = v3;
  ActivationErrorTelemetry::ActivationBlocked<long const &,enum ACTIVATIONERROR_DISMISS_METHOD &,unsigned short const *>(
    v19,
    a3,
    (__int64 *)&v22);
  return (unsigned int)v17;
}
