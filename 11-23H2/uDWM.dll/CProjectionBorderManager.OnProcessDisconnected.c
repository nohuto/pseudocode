/*
 * XREFs of ?OnProcessDisconnected@CProjectionBorderManager@@UEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 *     ?StopDisplayCapture@CProjectionBorderManager@@UEAAJAEBUDWM_CAPTURE_TOKEN@@@Z
 *     ?StopWindowCapture@CProjectionBorderManager@@UEAAJAEBUDWM_CAPTURE_TOKEN@@@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CProjectionBorderManager::OnProcessDisconnected(_RTL_GENERIC_TABLE *this, int a2)
{
  unsigned int v4; // edi
  unsigned int v5; // esi
  _DWORD *v6; // rax
  __int64 v7; // rax
  unsigned int v8; // r8d
  int v9; // edi
  unsigned int v10; // eax
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  unsigned int v13; // r14d
  int v14; // eax
  _DWORD *v15; // rax
  unsigned int v16; // esi
  __int64 v17; // rax
  unsigned int v18; // r8d
  unsigned int v19; // eax
  unsigned int v20; // r14d
  __int128 v22; // [rsp+30h] [rbp-20h] BYREF
  __int64 v23; // [rsp+40h] [rbp-10h]
  unsigned int v24; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  PVOID RestartKey; // [rsp+90h] [rbp+40h] BYREF
  __int64 v27; // [rsp+A0h] [rbp+50h] BYREF
  _RTL_CRITICAL_SECTION *v28; // [rsp+A8h] [rbp+58h] BYREF

  v28 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  RestartKey = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v4 = 0;
  v5 = 0;
  v24 = 0;
  while ( 1 )
  {
    v6 = RtlEnumerateGenericTableWithoutSplaying(this + 6, &RestartKey);
    if ( !v6 )
    {
      break;
    }
    if ( v6[1] == a2 )
    {
      v7 = *(_QWORD *)v6;
      v27 = v7;
      v8 = v5 + 1;
      if ( v5 + 1 < v5 )
      {
        v9 = -2147024362;
        v10 = 181;
LABEL_11:
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, v10);
        v11 = (unsigned int)v9;
        v12 = 998LL;
LABEL_23:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v12,
          (__int64)"clientcore\\windows\\dwm\\udwm\\projectionbordermanager.cpp",
          (const char *)v11);
        goto LABEL_34;
      }
      if ( v8 > v4 )
      {
        v9 = DynArrayImpl<0>::AddMultipleAndSet((__int64)&v22, 8u, 1, &v27);
        if ( v9 < 0 )
        {
          v10 = 192;
          goto LABEL_11;
        }
        v5 = v24;
        v4 = HIDWORD(v23);
      }
      else
      {
        *(_QWORD *)(v22 + 8LL * v5++) = v7;
        v24 = v8;
      }
    }
  }
  v13 = 0;
  if ( v5 )
  {
    while ( 1 )
    {
      v27 = *(_QWORD *)(v22 + 8LL * v13);
      v14 = CProjectionBorderManager::StopWindowCapture(this, (const struct DWM_CAPTURE_TOKEN *)&v27);
      v9 = v14;
      if ( v14 < 0 )
      {
        break;
      }
      if ( ++v13 >= v5 )
      {
        goto LABEL_15;
      }
    }
    v12 = 1004LL;
    goto LABEL_22;
  }
LABEL_15:
  RestartKey = 0LL;
  v24 = 0;
  DynArrayImpl<0>::ShrinkToSize((__int64)&v22, 8u);
  v15 = RtlEnumerateGenericTableWithoutSplaying(this + 7, &RestartKey);
  v16 = v24;
  while ( v15 )
  {
    if ( v15[1] == a2 )
    {
      v17 = *(_QWORD *)v15;
      v27 = v17;
      v18 = v16 + 1;
      if ( v16 + 1 < v16 )
      {
        v9 = -2147024362;
        v19 = 181;
        goto LABEL_29;
      }
      if ( v18 > HIDWORD(v23) )
      {
        v9 = DynArrayImpl<0>::AddMultipleAndSet((__int64)&v22, 8u, 1, &v27);
        if ( v9 < 0 )
        {
          v19 = 192;
LABEL_29:
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, v19);
          v11 = (unsigned int)v9;
          v12 = 1015LL;
          goto LABEL_23;
        }
        v16 = v24;
      }
      else
      {
        *(_QWORD *)(v22 + 8LL * v16++) = v17;
        v24 = v18;
      }
    }
    v15 = RtlEnumerateGenericTableWithoutSplaying(this + 7, &RestartKey);
  }
  v20 = 0;
  if ( v16 )
  {
    while ( 1 )
    {
      v27 = *(_QWORD *)(v22 + 8LL * v20);
      v14 = CProjectionBorderManager::StopDisplayCapture(this, (const struct DWM_CAPTURE_TOKEN *)&v27);
      v9 = v14;
      if ( v14 < 0 )
      {
        break;
      }
      if ( ++v20 >= v16 )
      {
        goto LABEL_33;
      }
    }
    v12 = 1021LL;
LABEL_22:
    v11 = (unsigned int)v14;
    goto LABEL_23;
  }
LABEL_33:
  v9 = 0;
LABEL_34:
  DynArrayImpl<0>::~DynArrayImpl<0>(&v22);
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v28);
  return (unsigned int)v9;
}
