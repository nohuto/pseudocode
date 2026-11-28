/*
 * XREFs of _lambda_ebbe4d4d341d16e85dbc6e8cdca0a164_::operator() @ 0x18008D1B0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ebbe4d4d341d16e85dbc6e8cdca0a164___::Run @ 0x18008D1A0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ebbe4d4d341d16e85dbc6e8cdca0a164___--Run.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059224 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F81C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetAppIdAndVisibility@PrivacyFlyoutHelper@@CAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEAUIImmersiveApplicationArrayService@@PEAPEAGPEAW4_AppUsingCameraVisibility@1@@Z @ 0x1803DB3B0 (-_GetAppIdAndVisibility@PrivacyFlyoutHelper@@CAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEAUIImmersi.c)
 *     ?_TryTriggerPrivacyUINotificationWithLock@PrivacyFlyoutHelper@@AEAAJXZ @ 0x1803DB664 (-_TryTriggerPrivacyUINotificationWithLock@PrivacyFlyoutHelper@@AEAAJXZ.c)
 *     ?_UpdateAppCameraUsageWithLock@PrivacyFlyoutHelper@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEBGPEA_N@Z @ 0x1803DB6D4 (-_UpdateAppCameraUsageWithLock@PrivacyFlyoutHelper@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEB.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_ebbe4d4d341d16e85dbc6e8cdca0a164_::operator()(RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK **v1; // r12
  RTL_SRWLOCK *v2; // rbx
  RTL_SRWLOCK *v3; // rbx
  unsigned __int64 v4; // r14
  RTL_SRWLOCK *v5; // rax
  char v6; // r15
  bool v7; // si
  char v8; // di
  unsigned __int64 v9; // r13
  int v10; // esi
  int v11; // r12d
  RTL_SRWLOCK *v12; // r12
  int v13; // r14d
  struct IImmersiveApplicationArrayService *v14; // rdx
  int AppIdAndVisibility; // eax
  int updated; // eax
  int v17; // eax
  int v18; // edx
  int Ptr; // [rsp+30h] [rbp-38h]
  int v20; // [rsp+34h] [rbp-34h]
  RTL_SRWLOCK *v21; // [rsp+38h] [rbp-30h] BYREF
  unsigned __int16 *v22; // [rsp+40h] [rbp-28h] BYREF
  __int64 v23; // [rsp+48h] [rbp-20h]
  __int64 v24; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+40h]
  int v27; // [rsp+B8h] [rbp+50h] BYREF
  int v28; // [rsp+C0h] [rbp+58h] BYREF
  int v29; // [rsp+C8h] [rbp+60h]

  v1 = a1;
  v2 = *a1 + 11;
  AcquireSRWLockExclusive(v2);
  v21 = v2;
  v3 = *v1;
  v4 = *((unsigned int *)v1 + 4);
  v20 = *((_DWORD *)v1 + 4);
  v5 = v1[1];
  v6 = 0;
  v7 = 0;
  v8 = 1;
  if ( !v5 || (unsigned int)v4 < 0x10 )
    goto LABEL_3;
  v9 = v4 >> 4;
  v10 = 0;
  v11 = 0;
  BYTE4(v3[12].Ptr) = 0;
  if ( !(v4 >> 4) )
    goto LABEL_36;
  v12 = v5 + 1;
  v13 = 0;
  do
  {
    Ptr = (int)v12->Ptr;
    if ( v6 || LODWORD(v12->Ptr) == 1 )
      v6 = 1;
    v22 = 0LL;
    v23 = 0LL;
    v24 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
    v23 = -1LL;
    v24 = -1LL;
    AppIdAndVisibility = PrivacyFlyoutHelper::_GetAppIdAndVisibility(
                           (const struct _WNF_KSCAMERA_STREAMSTATE_INFO *)&v12[-1],
                           v14,
                           &v22,
                           (enum PrivacyFlyoutHelper::_AppUsingCameraVisibility *)&v28);
    v29 = AppIdAndVisibility;
    if ( AppIdAndVisibility < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xE9,
        (int)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
        (const char *)(unsigned int)AppIdAndVisibility);
      goto LABEL_24;
    }
    updated = PrivacyFlyoutHelper::_UpdateAppCameraUsageWithLock(
                (PrivacyFlyoutHelper *)v3,
                (const struct _WNF_KSCAMERA_STREAMSTATE_INFO *)&v12[-1],
                v22,
                (bool *)&v27);
    v29 = updated;
    if ( updated < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xEF,
        (int)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
        (const char *)(unsigned int)updated);
LABEL_18:
      if ( v28 != 1 && LODWORD(v12->Ptr) != 1 )
        ++v13;
      goto LABEL_21;
    }
    if ( !(_BYTE)v27 )
      goto LABEL_18;
    if ( v28 != 1 )
    {
      if ( LODWORD(v12->Ptr) == 1 )
        ++v10;
      goto LABEL_18;
    }
LABEL_21:
    if ( Ptr == 1 && v28 == 2 )
      BYTE4(v3[12].Ptr) = 1;
LABEL_24:
    v17 = v10 + 1;
    if ( v29 >= 0 )
      v17 = v10;
    v10 = v17;
    v12 += 2;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
    --v9;
  }
  while ( v9 );
  v27 = v13;
  LODWORD(v4) = v20;
  if ( v6 )
  {
    if ( !LODWORD(v3[18].Ptr) )
      (*(void (__fastcall **)(PVOID, RTL_SRWLOCK *))(*(_QWORD *)v3[19].Ptr + 24LL))(v3[19].Ptr, v3);
    v11 = v27;
    goto LABEL_31;
  }
  v11 = v27;
LABEL_36:
  if ( LODWORD(v3[18].Ptr) )
  {
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)v3[19].Ptr + 32LL))(v3[19].Ptr);
    LODWORD(v3[18].Ptr) = 0;
  }
LABEL_31:
  v7 = v10 || v11 == (unsigned int)v4 >> 4 && BYTE1(v3[12].Ptr);
  v18 = (int)v3[21].Ptr;
  if ( BYTE4(v3[12].Ptr) )
  {
    if ( !v18 )
      (*(void (__fastcall **)(PVOID, __int64, RTL_SRWLOCK *, RTL_SRWLOCK *))(*(_QWORD *)v3[22].Ptr + 32LL))(
        v3[22].Ptr,
        1LL,
        v3 + 2,
        v3 + 21);
  }
  else if ( v18 )
  {
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)v3[22].Ptr + 40LL))(v3[22].Ptr);
    LODWORD(v3[21].Ptr) = 0;
  }
  v1 = a1;
LABEL_3:
  BYTE1(v3[12].Ptr) = v6;
  if ( v7 )
  {
    if ( !BYTE2(v3[12].Ptr) || v6 )
      v8 = 0;
    BYTE3(v3[12].Ptr) = v8;
    PrivacyFlyoutHelper::_TryTriggerPrivacyUINotificationWithLock((PrivacyFlyoutHelper *)v3);
  }
  CoTaskMemFree(v1[1]);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v21);
}
