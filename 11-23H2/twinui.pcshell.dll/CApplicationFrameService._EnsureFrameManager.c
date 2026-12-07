/*
 * XREFs of ?_EnsureFrameManager@CApplicationFrameService@@AEAAJW4CallContext@1@PEAPEAUIApplicationFrameManager@@@Z
 * Callers:
 *     ?BeginFrameRecovery@CApplicationFrameService@@UEAAJXZ
 *     ?EndFrameRecovery@CApplicationFrameService@@UEAAXXZ
 *     ?EnsureFramePool@CApplicationFrameService@@UEAAJXZ
 * Callees:
 *     ??$WaitOnAddressNotEqualHelper@W4FrameManagerState@CApplicationFrameService@@@@YAXPEAW4FrameManagerState@CApplicationFrameService@@W401@@Z
 *     ??4?$ComPtr@UIAppLayout@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_d3c491b51a7e8d1962a232c20ca80fd8__&_
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CApplicationFrameService::_EnsureFrameManager(__int64 a1, int a2, __int64 *a3)
{
  unsigned int *v5; // rdi
  int v6; // esi
  char v7; // bl
  int v8; // edx
  unsigned int UniqueContext; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // eax
  CCriticalFailureHandler *v13; // rcx
  __int64 v14; // rax
  unsigned int v15; // ebx
  CCriticalFailureHandler *v17; // rcx
  signed int v18; // eax
  __int64 v19; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v20[6]; // [rsp+38h] [rbp-30h] BYREF
  int v21; // [rsp+A0h] [rbp+38h] BYREF
  int v22; // [rsp+A8h] [rbp+40h] BYREF
  unsigned int v23; // [rsp+B0h] [rbp+48h] BYREF
  __int64 v24; // [rsp+B8h] [rbp+50h] BYREF

  v22 = a2;
  *a3 = 0LL;
  v21 = -2147023728;
  v24 = 0LL;
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v5 = (unsigned int *)(a1 + 196);
  v6 = *(_DWORD *)(a1 + 196);
  if ( v6 )
  {
    v7 = 0;
    if ( v6 == 2 )
    {
      v21 = 0;
      Microsoft::WRL::ComPtr<IAppLayout>::operator=(&v24, (__int64 *)(a1 + 176));
    }
  }
  else
  {
    v7 = 1;
    *v5 = 1;
  }
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  if ( !v7 )
  {
    if ( v6 != 1 )
    {
      goto LABEL_5;
    }
    WaitOnAddressNotEqualHelper<enum CApplicationFrameService::FrameManagerState>(v5, v8);
    AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
    v18 = *v5 != 2 ? 0x80070490 : 0;
    v21 = v18;
    if ( v22 )
    {
      goto LABEL_46;
    }
    if ( CRVPrivate::cfhImmersiveShellStartup )
    {
LABEL_42:
      if ( v18 >= 0 )
      {
        goto LABEL_47;
      }
      if ( v18 != -2147024882 && v18 != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(
          v17,
          &v21,
          L"pcshell\\twinui\\appmanager\\lib\\appframeservice.cpp",
          1253);
        v18 = v21;
      }
LABEL_46:
      if ( v18 < 0 )
      {
LABEL_48:
        ReleaseSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
        goto LABEL_5;
      }
LABEL_47:
      Microsoft::WRL::ComPtr<IAppLayout>::operator=(&v24, (__int64 *)(a1 + 176));
      goto LABEL_48;
    }
    if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", &v23) >= 0 )
    {
      switch ( v23 )
      {
        case 2u:
          v18 = -2023406815;
          goto LABEL_39;
        case 3u:
          v18 = -2023406814;
          goto LABEL_39;
        case 4u:
          v18 = -2147418094;
          goto LABEL_39;
        case 5u:
          v18 = -2147022986;
LABEL_39:
          v21 = v18;
LABEL_41:
          CRVPrivate::cfhImmersiveShellStartup = 1;
          goto LABEL_42;
      }
    }
    v18 = v21;
    goto LABEL_41;
  }
  v19 = a1;
  v20[0] = &v21;
  v20[1] = a1;
  v20[2] = &v22;
  v20[3] = &v19;
  v20[4] = &v24;
  UniqueContext = SHTaskPoolGetUniqueContext();
  v12 = Windows::Internal::ComTaskPool::QueueTask__lambda_d3c491b51a7e8d1962a232c20ca80fd8____(
          v11,
          v10,
          UniqueContext,
          (__int64)v20);
  if ( v12 < 0 )
  {
    v21 = v12;
    if ( v22 )
    {
LABEL_26:
      AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
      *(_DWORD *)(v19 + 196) = 0;
      WakeByAddressAll((PVOID)(v19 + 196));
      ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
      goto LABEL_5;
    }
    if ( CRVPrivate::cfhImmersiveShellStartup )
    {
LABEL_22:
      if ( v12 < 0 && v12 != -2147024882 && v12 != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(
          v13,
          &v21,
          L"pcshell\\twinui\\appmanager\\lib\\appframeservice.cpp",
          1235);
      }
      goto LABEL_26;
    }
    if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", &v23) >= 0 )
    {
      switch ( v23 )
      {
        case 2u:
          v12 = -2023406815;
          goto LABEL_19;
        case 3u:
          v12 = -2023406814;
          goto LABEL_19;
        case 4u:
          v12 = -2147418094;
          goto LABEL_19;
        case 5u:
          v12 = -2147022986;
LABEL_19:
          v21 = v12;
LABEL_21:
          CRVPrivate::cfhImmersiveShellStartup = 1;
          goto LABEL_22;
      }
    }
    v12 = v21;
    goto LABEL_21;
  }
LABEL_5:
  v14 = v24;
  v24 = 0LL;
  *a3 = v14;
  v15 = v21;
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v24);
  return v15;
}
