/*
 * XREFs of ?StopCapturesForWindow@CProjectionBorderManager@@UEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StopWindowCapture@CProjectionBorderManager@@UEAAJAEBUDWM_CAPTURE_TOKEN@@@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CProjectionBorderManager::StopCapturesForWindow(_RTL_GENERIC_TABLE *this, HWND a2)
{
  unsigned int v4; // esi
  unsigned int v5; // edi
  HWND *v6; // rax
  HWND v7; // rax
  unsigned int v8; // r8d
  int v9; // edi
  unsigned int v10; // eax
  unsigned int v11; // esi
  int v12; // eax
  int v13; // r14d
  __int128 v15; // [rsp+30h] [rbp-20h] BYREF
  __int64 v16; // [rsp+40h] [rbp-10h]
  unsigned int v17; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  PVOID RestartKey; // [rsp+90h] [rbp+40h] BYREF
  HWND v20; // [rsp+A0h] [rbp+50h] BYREF
  _RTL_CRITICAL_SECTION *v21; // [rsp+A8h] [rbp+58h] BYREF

  v21 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  RestartKey = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v4 = 0;
  v5 = 0;
  v17 = 0;
  while ( 1 )
  {
    v6 = (HWND *)RtlEnumerateGenericTableWithoutSplaying(this + 6, &RestartKey);
    if ( !v6 )
    {
      break;
    }
    if ( v6[2] == a2 )
    {
      v7 = *v6;
      v20 = v7;
      v8 = v5 + 1;
      if ( v5 + 1 < v5 )
      {
        v9 = -2147024362;
        v10 = 181;
        goto LABEL_11;
      }
      if ( v8 > v4 )
      {
        v9 = DynArrayImpl<0>::AddMultipleAndSet((__int64)&v15, 8u, 1, &v20);
        if ( v9 < 0 )
        {
          v10 = 192;
LABEL_11:
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, v10);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1089LL,
            (__int64)"clientcore\\windows\\dwm\\udwm\\projectionbordermanager.cpp",
            (const char *)(unsigned int)v9);
          goto LABEL_16;
        }
        v5 = v17;
        v4 = HIDWORD(v16);
      }
      else
      {
        *(_QWORD *)(v15 + 8LL * v5++) = v7;
        v17 = v8;
      }
    }
  }
  v11 = 0;
  if ( v5 )
  {
    while ( 1 )
    {
      v20 = *(HWND *)(v15 + 8LL * v11);
      v12 = CProjectionBorderManager::StopWindowCapture(this, (const struct DWM_CAPTURE_TOKEN *)&v20);
      v13 = v12;
      if ( v12 < 0 )
      {
        break;
      }
      if ( ++v11 >= v5 )
      {
        goto LABEL_15;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1095LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\projectionbordermanager.cpp",
      (const char *)(unsigned int)v12);
    v9 = v13;
  }
  else
  {
LABEL_15:
    v9 = 0;
  }
LABEL_16:
  DynArrayImpl<0>::~DynArrayImpl<0>(&v15);
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v21);
  return (unsigned int)v9;
}
