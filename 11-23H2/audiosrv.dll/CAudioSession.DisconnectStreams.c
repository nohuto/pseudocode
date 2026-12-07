/*
 * XREFs of ?DisconnectStreams@CAudioSession@@UEAAJW4StreamDisconnect_StreamType@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$com_ptr_t@VCAudioStream@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@YAXPEAV?$com_ptr_t@VCAudioStream@@Uerr_returncode_policy@wil@@@wil@@QEAV12@AEAV?$allocator@V?$com_ptr_t@VCAudioStream@@Uerr_returncode_policy@wil@@@wil@@@0@@Z
 *     ??$_Move_unchecked@PEAV?$com_ptr_t@VCAudioStream@@Uerr_returncode_policy@wil@@@wil@@PEAV12@@std@@YAPEAV?$com_ptr_t@VCAudioStream@@Uerr_returncode_policy@wil@@@wil@@PEAV12@00@Z
 *     ?DisconnectStreamList@CAudioSession@@AEAAJXZ
 *     std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_wil::com_ptr_t_CAudioStream_wil::err_returncode_policy_________lambda_6c82d168c37c23bf8bb15eab1fa87461___
 *     WPP_SF_S
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAudioSession::DisconnectStreams(__int64 a1, int a2)
{
  _RTL_CRITICAL_SECTION *v3; // rsi
  __int64 *v4; // rcx
  __int64 *v5; // rbx
  const char *v6; // r9
  __int64 result; // rax
  int *v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 *v11; // [rsp+50h] [rbp+8h] BYREF
  int v12; // [rsp+58h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v13; // [rsp+60h] [rbp+18h]

  v12 = a2;
  v3 = (_RTL_CRITICAL_SECTION *)(a1 + 56);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 56));
  v13 = v3;
  if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x5Au, (__int64)&WPP_01ce6cd74873363f9ce517297bff141c_Traceguids, 0LL);
  }
  v8 = &v12;
  v9 = a1 - 8;
  try
  {
    std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_wil::com_ptr_t_CAudioStream_wil::err_returncode_policy_________lambda_6c82d168c37c23bf8bb15eab1fa87461___(
      &v11,
      *(__int64 **)(a1 + 104),
      *(__int64 **)(a1 + 112),
      (__int64)&v8,
      (__int64)v8,
      v9);
    v4 = *(__int64 **)(a1 + 112);
    if ( v11 != v4 )
    {
      v5 = std::_Move_unchecked<wil::com_ptr_t<CAudioStream,wil::err_returncode_policy> *,wil::com_ptr_t<CAudioStream,wil::err_returncode_policy> *>(
             v4,
             *(__int64 **)(a1 + 112),
             v11);
      std::_Destroy_range<std::allocator<wil::com_ptr_t<CAudioStream,wil::err_returncode_policy>>>(
        v5,
        *(__int64 **)(a1 + 112));
      *(_QWORD *)(a1 + 112) = v5;
    }
    if ( v3 )
    {
      LeaveCriticalSection(v3);
    }
    CAudioSession::DisconnectStreamList((CAudioSession *)(a1 - 8));
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x12BC,
                           (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
                           v6);
  }
  return result;
}
