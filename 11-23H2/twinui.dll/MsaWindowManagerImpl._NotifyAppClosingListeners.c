/*
 * XREFs of ?_NotifyAppClosingListeners@MsaWindowManagerImpl@@AEAAJXZ
 * Callers:
 *     ?AppClosing@MsaWindowManagerImpl@@UEAAJPEAUIImmersiveApplication@@@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     _guard_xfg_dispatch_icall_nop
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_f23464dc34e1e476ac4053c35c420903___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall MsaWindowManagerImpl::_NotifyAppClosingListeners(MsaWindowManagerImpl *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  unsigned int v4; // edi
  MsaWindowManagerImpl *v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = this;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v6);
  v6 = this;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v6);
  v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_f23464dc34e1e476ac4053c35c420903___(
         v3,
         v2,
         *((_DWORD *)this + 56),
         &v6);
  if ( v6 )
  {
    (*(void (__fastcall **)(MsaWindowManagerImpl *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  (*(void (__fastcall **)(MsaWindowManagerImpl *))(*(_QWORD *)this + 16LL))(this);
  return v4;
}
