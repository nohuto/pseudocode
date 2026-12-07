/*
 * XREFs of ?UninitThread@CDUIResourceManager@@QEAAXXZ
 * Callers:
 *     ??1AccountActionsUI@@UEAA@XZ
 *     ??1AccountsSettingsUI@@UEAA@XZ
 *     ??1CActivationErrorPopup@@QEAA@XZ
 *     ??1CAppListTileFactory@@UEAA@XZ
 *     ??1CDevicesFlow@@UEAA@XZ
 *     ??1CHardwareButtonFlyout@@QEAA@XZ
 *     ??1CLockScreenApplicationFlyout@@AEAA@XZ
 *     ??1ComponentUIHostedAppFrame@@EEAA@XZ
 *     ??1CSplashScreenUIController@@UEAA@XZ
 *     ??1PermissionsUI@@UEAA@XZ
 *     ??1SettingsUI@@UEAA@XZ
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ
 *     ?CreateChooser@CAutoPlayHandlerChooser@@QEAA_JXZ
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z
 *     ?OnDestroy@FlowUIBase@@UEAAXXZ
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ?_GetRefCountedParserForThread@CDUIResourceManager@@AEBAPEAUREFCOUNTEDPARSER@1@XZ
 *     ?_UnregisterElements@CDUIResourceManager@@AEAAXI@Z
 *     AcquireSRWLockExclusive_0
 *     ReleaseSRWLockExclusive_0
 *     TlsFree_0
 *     TlsSetValue_0
 */

void __fastcall CDUIResourceManager::UninitThread(DWORD *this)
{
  struct CDUIResourceManager::REFCOUNTEDPARSER *RefCountedParserForThread; // rax
  struct CDUIResourceManager::REFCOUNTEDPARSER *v3; // rdi
  bool v4; // zf
  unsigned int v5; // edx

  RefCountedParserForThread = CDUIResourceManager::_GetRefCountedParserForThread((CDUIResourceManager *)this);
  v3 = RefCountedParserForThread;
  if ( RefCountedParserForThread )
  {
    v4 = (*((_DWORD *)RefCountedParserForThread + 2))-- == 1;
    if ( v4 )
    {
      DirectUI::DUIXmlParser::Destroy(*(_QWORD *)RefCountedParserForThread);
      CZeroInitNew::operator delete(v3);
      TlsSetValue_0(this[4], 0LL);
    }
  }
  UnInitThread();
  AcquireSRWLockExclusive_0((PSRWLOCK)this);
  v4 = this[3]-- == 1;
  if ( v4 )
  {
    TlsFree_0(this[4]);
    v5 = this[18];
    this[4] = -1;
    CDUIResourceManager::_UnregisterElements((CDUIResourceManager *)this, v5);
    UnInitProcessPriv((__int64)&_ImageBase);
  }
  ReleaseSRWLockExclusive_0((PSRWLOCK)this);
}
