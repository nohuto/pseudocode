/*
 * XREFs of ?SetCameraCaptureState@BroadcastDVRComponent@@UEAAJPEAUHWND__@@EE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?IsAllowedSku@@YA_NXZ
 *     ?IsMRPInstalled@BroadcastDVRComponent@@AEAA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_7cbe6e2ff7edb54ea653482a2b025563___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall BroadcastDVRComponent::SetCameraCaptureState(BroadcastDVRComponent *this, HWND a2, char a3, char a4)
{
  BroadcastDVRComponent *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // edi
  int v13[2]; // [rsp+20h] [rbp-28h] BYREF
  HWND v14; // [rsp+28h] [rbp-20h]
  char v15; // [rsp+30h] [rbp-18h]
  char v16; // [rsp+31h] [rbp-17h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  BroadcastDVRComponent *v18; // [rsp+50h] [rbp+8h] BYREF

  if ( !*((_BYTE *)this + 432) || !IsAllowedSku() || !BroadcastDVRComponent::IsMRPInstalled(v8) )
  {
    return 0LL;
  }
  v18 = this;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v18);
  *(_QWORD *)v13 = this;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)v13);
  v14 = a2;
  v15 = a3;
  v16 = a4;
  v11 = Windows::Internal::ComTaskPool::QueueTask__lambda_7cbe6e2ff7edb54ea653482a2b025563___(
          v10,
          v9,
          *((_DWORD *)this + 60),
          (__int64)v13);
  if ( *(_QWORD *)v13 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v13 + 16LL))(*(_QWORD *)v13);
  }
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      394LL,
      (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (const char *)(unsigned int)v11);
  }
  (*(void (__fastcall **)(BroadcastDVRComponent *))(*(_QWORD *)this + 16LL))(this);
  return (unsigned int)v11;
}
