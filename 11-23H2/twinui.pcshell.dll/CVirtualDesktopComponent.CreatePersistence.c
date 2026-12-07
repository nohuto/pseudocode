/*
 * XREFs of ?CreatePersistence@CVirtualDesktopComponent@@AEAAJPEAUIVirtualDesktopRegistryHelpers@@PEAPEAUIVirtualDesktopPersistence@@@Z
 * Callers:
 *     ?RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ
 * Callees:
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     ?VirtualDesktopPersistence_CreateInstance@@YAJPEAUIVirtualDesktopRegistryHelpers@@AEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CVirtualDesktopComponent::CreatePersistence(
        CVirtualDesktopComponent *this,
        struct IVirtualDesktopRegistryHelpers *a2,
        struct IVirtualDesktopPersistence **a3)
{
  CCriticalFailureHandler *v3; // rcx
  int Instance; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  CVirtualDesktopComponent *v7; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v8; // [rsp+58h] [rbp+20h] BYREF

  v7 = this;
  Instance = VirtualDesktopPersistence_CreateInstance(a2, (const struct _GUID *)a2, (void **)a3);
  LODWORD(v7) = Instance;
  if ( CRVPrivate::cfhImmersiveShellStartup )
  {
    goto LABEL_2;
  }
  if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", &v8) >= 0 )
  {
    switch ( v8 )
    {
      case 2u:
        Instance = -2023406815;
        break;
      case 3u:
        Instance = -2023406814;
        break;
      case 4u:
        Instance = -2147418094;
        break;
      case 5u:
        Instance = -2147022986;
        break;
      default:
        goto LABEL_5;
    }
    LODWORD(v7) = Instance;
  }
LABEL_5:
  CRVPrivate::cfhImmersiveShellStartup = 1;
LABEL_2:
  if ( Instance >= 0 )
  {
    return 0LL;
  }
  if ( Instance != -2147024882 && Instance != -2144862209 )
  {
    CCriticalFailureHandler::HandleFailure(
      v3,
      (int *)&v7,
      L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
      410);
    Instance = (int)v7;
  }
  if ( Instance >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    410LL,
    (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
    (const char *)(unsigned int)Instance);
  return (unsigned int)Instance;
}
