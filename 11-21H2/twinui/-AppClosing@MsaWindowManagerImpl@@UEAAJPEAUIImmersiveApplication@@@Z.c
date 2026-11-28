/*
 * XREFs of ?AppClosing@MsaWindowManagerImpl@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x180010C50
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180090D0C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_NotifyAppClosingListeners@MsaWindowManagerImpl@@AEAAJXZ @ 0x1802C5774 (-_NotifyAppClosingListeners@MsaWindowManagerImpl@@AEAAJXZ.c)
 */

__int64 __fastcall MsaWindowManagerImpl::AppClosing(_RTL_CRITICAL_SECTION *this, struct IImmersiveApplication *a2)
{
  int v3; // eax
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v7; // [rsp+30h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v8; // [rsp+40h] [rbp+18h] BYREF

  if ( LODWORD(this[1].OwningThread) )
  {
    v7 = 0;
    v3 = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, const wchar_t *, int *))(*(_QWORD *)a2 + 88LL))(
           a2,
           L"Windows.ContactSupport_cw5n1h2txyewy!App",
           &v7);
    if ( v3 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xAD,
        (int)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
        (const char *)(unsigned int)v3);
    }
    else if ( v7 )
    {
      EnterCriticalSection(this + 2);
      v8 = this + 2;
      v5 = MsaWindowManagerImpl::_NotifyAppClosingListeners((MsaWindowManagerImpl *)&this[-3].OwningThread);
      if ( v5 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xB4,
          (int)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
          (const char *)(unsigned int)v5);
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v8);
    }
  }
  return 0LL;
}
