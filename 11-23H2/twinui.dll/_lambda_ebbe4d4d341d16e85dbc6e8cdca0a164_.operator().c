/*
 * XREFs of _lambda_ebbe4d4d341d16e85dbc6e8cdca0a164_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ebbe4d4d341d16e85dbc6e8cdca0a164___::Run
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_GetAppIdAndVisibility@PrivacyFlyoutHelper@@CAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEAUIImmersiveApplicationArrayService@@PEAPEAGPEAW4_AppUsingCameraVisibility@1@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_TryTriggerPrivacyUINotificationWithLock@PrivacyFlyoutHelper@@AEAAJXZ
 *     ?_UpdateAppCameraUsageWithLock@PrivacyFlyoutHelper@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEBGPEA_N@Z
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_ebbe4d4d341d16e85dbc6e8cdca0a164_::operator()(RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK **v1; // r12
  RTL_SRWLOCK *v2; // rbx
  __int64 Ptr_low; // rdx
  __int64 v4; // r8
  int *v5; // r9
  RTL_SRWLOCK *v6; // rbx
  unsigned __int64 v7; // r14
  RTL_SRWLOCK *v8; // rax
  char v9; // r15
  bool v10; // si
  char v11; // di
  unsigned __int64 v12; // r13
  int v13; // esi
  int v14; // r12d
  RTL_SRWLOCK *v15; // r12
  int v16; // r14d
  struct IImmersiveApplicationArrayService *v17; // rdx
  int AppIdAndVisibility; // eax
  int updated; // eax
  int v20; // eax
  int Ptr; // [rsp+30h] [rbp-38h]
  int v22; // [rsp+34h] [rbp-34h]
  RTL_SRWLOCK *v23; // [rsp+38h] [rbp-30h] BYREF
  unsigned __int16 *v24; // [rsp+40h] [rbp-28h] BYREF
  __int64 v25; // [rsp+48h] [rbp-20h]
  __int64 v26; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+40h]
  int v29; // [rsp+B8h] [rbp+50h] BYREF
  int v30; // [rsp+C0h] [rbp+58h] BYREF
  int v31; // [rsp+C8h] [rbp+60h]

  v1 = a1;
  v2 = *a1 + 11;
  AcquireSRWLockExclusive(v2);
  v23 = v2;
  v6 = *v1;
  v7 = *((unsigned int *)v1 + 4);
  v22 = *((_DWORD *)v1 + 4);
  v8 = v1[1];
  v9 = 0;
  v10 = 0;
  v11 = 1;
  if ( !v8 || (unsigned int)v7 < 0x10 )
  {
    goto LABEL_3;
  }
  v12 = v7 >> 4;
  v13 = 0;
  v14 = 0;
  BYTE4(v6[12].Ptr) = 0;
  if ( !(v7 >> 4) )
  {
    goto LABEL_36;
  }
  v15 = v8 + 1;
  v16 = 0;
  do
  {
    Ptr = (int)v15->Ptr;
    if ( v9 || LODWORD(v15->Ptr) == 1 )
    {
      v9 = 1;
    }
    v24 = 0LL;
    v25 = 0LL;
    v26 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
    v25 = -1LL;
    v26 = -1LL;
    AppIdAndVisibility = PrivacyFlyoutHelper::_GetAppIdAndVisibility(
                           (const struct _WNF_KSCAMERA_STREAMSTATE_INFO *)&v15[-1],
                           v17,
                           &v24,
                           (enum PrivacyFlyoutHelper::_AppUsingCameraVisibility *)&v30);
    v31 = AppIdAndVisibility;
    if ( AppIdAndVisibility < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        233LL,
        (__int64)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
        (const char *)(unsigned int)AppIdAndVisibility);
      goto LABEL_24;
    }
    updated = PrivacyFlyoutHelper::_UpdateAppCameraUsageWithLock(
                (PrivacyFlyoutHelper *)v6,
                (const struct _WNF_KSCAMERA_STREAMSTATE_INFO *)&v15[-1],
                v24,
                (bool *)&v29);
    v31 = updated;
    if ( updated < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        239LL,
        (__int64)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
        (const char *)(unsigned int)updated);
LABEL_18:
      if ( v30 != 1 && LODWORD(v15->Ptr) != 1 )
      {
        ++v16;
      }
      goto LABEL_21;
    }
    if ( !(_BYTE)v29 )
    {
      goto LABEL_18;
    }
    if ( v30 != 1 )
    {
      if ( LODWORD(v15->Ptr) == 1 )
      {
        ++v13;
      }
      goto LABEL_18;
    }
LABEL_21:
    if ( Ptr == 1 && v30 == 2 )
    {
      BYTE4(v6[12].Ptr) = 1;
    }
LABEL_24:
    v20 = v13 + 1;
    if ( v31 >= 0 )
    {
      v20 = v13;
    }
    v13 = v20;
    v15 += 2;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
    --v12;
  }
  while ( v12 );
  v29 = v16;
  LODWORD(v7) = v22;
  if ( v9 )
  {
    v4 = (__int64)&v6[18];
    if ( !LODWORD(v6[18].Ptr) )
    {
      (*(void (__fastcall **)(PVOID, RTL_SRWLOCK *))(*(_QWORD *)v6[19].Ptr + 24LL))(v6[19].Ptr, v6);
    }
    v14 = v29;
    goto LABEL_31;
  }
  v14 = v29;
LABEL_36:
  if ( LODWORD(v6[18].Ptr) )
  {
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)v6[19].Ptr + 32LL))(v6[19].Ptr);
    LODWORD(v6[18].Ptr) = 0;
  }
LABEL_31:
  v10 = v13 || v14 == (unsigned int)v7 >> 4 && BYTE1(v6[12].Ptr);
  Ptr_low = LODWORD(v6[21].Ptr);
  if ( BYTE4(v6[12].Ptr) )
  {
    if ( !(_DWORD)Ptr_low )
    {
      (*(void (__fastcall **)(PVOID, __int64, RTL_SRWLOCK *, RTL_SRWLOCK *))(*(_QWORD *)v6[22].Ptr + 32LL))(
        v6[22].Ptr,
        1LL,
        v6 + 2,
        v6 + 21);
    }
  }
  else if ( (_DWORD)Ptr_low )
  {
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)v6[22].Ptr + 40LL))(v6[22].Ptr);
    LODWORD(v6[21].Ptr) = 0;
  }
  v1 = a1;
LABEL_3:
  BYTE1(v6[12].Ptr) = v9;
  if ( v10 )
  {
    if ( !BYTE2(v6[12].Ptr) || v9 )
    {
      v11 = 0;
    }
    BYTE3(v6[12].Ptr) = v11;
    PrivacyFlyoutHelper::_TryTriggerPrivacyUINotificationWithLock((PrivacyFlyoutHelper *)v6, Ptr_low, v4, v5);
  }
  CoTaskMemFree(v1[1]);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v23);
}
