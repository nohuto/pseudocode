/*
 * XREFs of ?DisconnectFromSaDevice@CBaseStreamGroupProxy@@UEAAJXZ
 * Callers:
 *     ??1CExclusiveStreamGroupProxy@@MEAA@XZ
 *     ??1CSharedStreamGroupProxy@@MEAA@XZ
 *     ?ConnectToSaDevice@CSharedStreamGroupProxy@@UEAAJPEAUISaDeviceProxy@@W4SUBMIX_CONNECT_OPTIONS@@PEAUSystemAudioStream@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBaseStreamGroupProxy::DisconnectFromSaDevice(CBaseStreamGroupProxy *this)
{
  _RTL_CRITICAL_SECTION *v2; // rsi
  __int64 **v3; // r15
  __int64 v4; // rax
  __int64 *v5; // rcx
  __int64 v6; // rax
  int v7; // ebx
  __int64 *v8; // rdi
  void (__fastcall *v9)(__int64 *, __int64, __int64, _QWORD); // rbx
  unsigned int v10; // eax
  __int64 v12; // rdx
  _QWORD v13[8]; // [rsp+30h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  __int64 v15; // [rsp+90h] [rbp+8h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 96);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 96));
  v3 = (__int64 **)((char *)this + 88);
  if ( !*((_QWORD *)this + 11) )
  {
LABEL_6:
    Microsoft::WRL::ComPtr<IStreamGroupProxy>::InternalRelease((__int64 *)this + 11);
    if ( v2 )
    {
      LeaveCriticalSection(v2);
    }
    return 0LL;
  }
  v4 = *(_QWORD *)this;
  v13[0] = off_18017AD28;
  v13[7] = v13;
  (*(void (__fastcall **)(CBaseStreamGroupProxy *, _QWORD *))(v4 + 384))(this, v13);
  v5 = *v3;
  v6 = **v3;
  v15 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v6 + 56))(v5, &v15);
  if ( v7 < 0 )
  {
    v12 = 730LL;
  }
  else
  {
    if ( !v15
      || (v7 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 10) + 128LL))(*((_QWORD *)this + 10)), v7 >= 0) )
    {
      (*(void (__fastcall **)(__int64 *, CBaseStreamGroupProxy *))(**v3 + 168))(*v3, this);
      v8 = *v3;
      v9 = *(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))(**v3 + 72);
      v10 = (*(__int64 (__fastcall **)(CBaseStreamGroupProxy *))(*(_QWORD *)this + 184LL))(this);
      v9(v8, 2LL, 0xFFFFFFFFLL, v10);
      wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v15);
      goto LABEL_6;
    }
    v12 = 734LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v12,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
    (const char *)(unsigned int)v7);
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v15);
  if ( v2 )
  {
    LeaveCriticalSection(v2);
  }
  return (unsigned int)v7;
}
