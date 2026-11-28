/*
 * XREFs of ?_OnCameraStateChangeWithLock@CPrivacyUIController@@AEAAXPEBXK@Z @ 0x1803F1C20
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e1571c455a7c0416b15eb8bb80d87d1a___::Run @ 0x1803F1330 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e1571c455a7c0416b15eb8bb80d87d1a___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     WPP_SF_S @ 0x1801A45C8 (WPP_SF_S.c)
 *     WPP_SF_d @ 0x1801A471C (WPP_SF_d.c)
 *     WPP_SF_dd @ 0x18022F1D0 (WPP_SF_dd_ea_18022F1D0.c)
 *     ?_GetAppIdAndVisibility@CPrivacyUIController@@CAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEAUIImmersiveApplicationArrayService@@PEAPEAGPEAW4_AppUsingCameraVisibility@1@@Z @ 0x1803F1AA4 (-_GetAppIdAndVisibility@CPrivacyUIController@@CAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEAUIImmers.c)
 *     ?_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ @ 0x1803F2418 (-_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ.c)
 *     ?_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEBGPEA_N@Z @ 0x1803F2530 (-_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PE.c)
 *     WPP_SF_LL @ 0x1803F27F4 (WPP_SF_LL.c)
 *     WPP_SF_Ld @ 0x1803F284C (WPP_SF_Ld.c)
 */

void __fastcall CPrivacyUIController::_OnCameraStateChangeWithLock(
        CPrivacyUIController *this,
        struct _WNF_KSCAMERA_STREAMSTATE_INFO *a2,
        __int64 a3)
{
  unsigned __int64 v3; // r14
  struct _WNF_KSCAMERA_STREAMSTATE_INFO *v4; // rsi
  unsigned __int64 v6; // r12
  char v7; // r15
  char v8; // di
  int v9; // r13d
  unsigned __int64 v10; // rdi
  int v11; // r14d
  ULONG StreamState; // eax
  struct IImmersiveApplicationArrayService *v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // r8
  int AppIdAndVisibility; // r12d
  int updated; // eax
  int v18; // edi
  bool v19; // zf
  int v20; // eax
  int v21; // edx
  char v22; // al
  const wchar_t *v23; // r9
  __int64 v24; // [rsp+20h] [rbp-38h]
  unsigned __int64 v25; // [rsp+30h] [rbp-28h]
  unsigned __int16 *v26; // [rsp+38h] [rbp-20h] BYREF
  __int64 v27; // [rsp+40h] [rbp-18h]
  __int64 v28; // [rsp+48h] [rbp-10h]
  int v29; // [rsp+A0h] [rbp+48h] BYREF
  int v30; // [rsp+A8h] [rbp+50h] BYREF
  int v31; // [rsp+B0h] [rbp+58h]
  ULONG v32; // [rsp+B8h] [rbp+60h]

  v31 = a3;
  v3 = (unsigned int)a3;
  v4 = a2;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x15u,
      (__int64)&WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids,
      (unsigned int)a3 >> 4);
  }
  LOBYTE(v6) = 0;
  v7 = 0;
  v8 = 0;
  if ( !v4 || (unsigned int)v3 < 0x10 )
    goto LABEL_59;
  v9 = 0;
  v29 = 0;
  *((_BYTE *)this + 108) = 0;
  v6 = v3 >> 4;
  v25 = v3 >> 4;
  if ( !(v3 >> 4) )
    goto LABEL_43;
  v10 = v3 >> 4;
  v11 = 0;
  do
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_LL(*((_QWORD *)WPP_GLOBAL_Control + 2), a2, a3, v4->StreamState, v4->ProcessId);
    }
    StreamState = v4->StreamState;
    v32 = StreamState;
    if ( v7 || (v7 = 0, StreamState == 1) )
      v7 = 1;
    v26 = 0LL;
    v27 = 0LL;
    v28 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
    v27 = -1LL;
    v28 = -1LL;
    AppIdAndVisibility = CPrivacyUIController::_GetAppIdAndVisibility(
                           v4,
                           v13,
                           &v26,
                           (enum CPrivacyUIController::_AppUsingCameraVisibility *)&v30);
    if ( AppIdAndVisibility < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_Ld(*((_QWORD *)WPP_GLOBAL_Control + 2), v14, v15, v4->ProcessId, AppIdAndVisibility);
      }
      goto LABEL_37;
    }
    updated = CPrivacyUIController::_UpdateAppCameraUsageWithLock(this, v4, v26, (bool *)&v29);
    v18 = v30;
    AppIdAndVisibility = updated;
    if ( updated < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x18u,
          (__int64)&WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids,
          updated);
      }
LABEL_30:
      if ( v18 != 1 && v4->StreamState != 1 )
        ++v11;
      goto LABEL_33;
    }
    if ( !(_BYTE)v29 )
      goto LABEL_30;
    if ( v30 != 1 )
    {
      if ( v4->StreamState == 1 )
        ++v9;
      goto LABEL_30;
    }
LABEL_33:
    if ( v32 == 1 )
    {
      v19 = v18 == 2;
      v10 = v25;
      if ( v19 )
        *((_BYTE *)this + 108) = 1;
    }
    else
    {
      v10 = v25;
    }
LABEL_37:
    v20 = v9 + 1;
    if ( AppIdAndVisibility >= 0 )
      v20 = v9;
    v25 = --v10;
    v9 = v20;
    ++v4;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
    LODWORD(v6) = 0;
  }
  while ( v10 );
  v29 = v11;
  LODWORD(v3) = v31;
  if ( v7 )
  {
    if ( !*((_DWORD *)this + 38) )
      (*(void (__fastcall **)(_QWORD, CPrivacyUIController *))(**((_QWORD **)this + 20) + 24LL))(
        *((_QWORD *)this + 20),
        this);
    goto LABEL_45;
  }
LABEL_43:
  if ( *((_DWORD *)this + 38) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 20) + 32LL))(*((_QWORD *)this + 20));
    *((_DWORD *)this + 38) = v6;
  }
LABEL_45:
  if ( v9 || v29 == (unsigned int)v3 >> 4 && *((_BYTE *)this + 105) != (_BYTE)v6 )
    v8 = 1;
  else
    v8 = v6;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    LODWORD(v24) = v29;
    WPP_SF_dd(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x19u, &WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids, v9, v24);
  }
  v21 = *((_DWORD *)this + 44);
  if ( *((_BYTE *)this + 108) == (_BYTE)v6 )
  {
    if ( v21 )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 23) + 40LL))(*((_QWORD *)this + 23));
      *((_DWORD *)this + 44) = v6;
    }
  }
  else if ( !v21 )
  {
    (*(void (__fastcall **)(_QWORD, __int64, unsigned __int64, char *))(**((_QWORD **)this + 23) + 32LL))(
      *((_QWORD *)this + 23),
      1LL,
      ((unsigned __int64)this + 16) & -(__int64)(this != 0LL),
      (char *)this + 176);
  }
LABEL_59:
  *((_BYTE *)this + 105) = v7;
  if ( v8 )
  {
    if ( *((_BYTE *)this + 106) == (_BYTE)v6 || (v22 = 1, v7) )
      v22 = v6;
    *((_BYTE *)this + 107) = v22;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      v23 = L"on";
      if ( !v7 )
        v23 = L"off";
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Au,
        (__int64)&WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids,
        v23);
    }
    CPrivacyUIController::_TryTriggerPrivacyUINotificationWithLock(this);
  }
}
