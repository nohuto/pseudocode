/*
 * XREFs of ?PruneTerminatedOwningProcesses@CAudioSession@@QEAAXXZ
 * Callers:
 *     ?StateCheckExpiredCallback@CAudioSession@@AEAAXXZ
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$com_ptr_t@VCEndpointCharacteristics@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@YAXPEAV?$com_ptr_t@VCEndpointCharacteristics@@Uerr_returncode_policy@wil@@@wil@@QEAV12@AEAV?$allocator@V?$com_ptr_t@VCEndpointCharacteristics@@Uerr_returncode_policy@wil@@@wil@@@0@@Z
 *     ??4?$com_ptr_t@UIAudioProcess@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_eef087082f8bfb94d1e49ebba36d8d7e_::operator()_wil::com_ptr_t_IAudioProcess_wil::err_returncode_policy___
 */

// Hidden C++ exception states: #wind=2
void __fastcall CAudioSession::PruneTerminatedOwningProcesses(CAudioSession *this)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  const char *v3; // r9
  __int64 *v4; // r14
  __int64 *v5; // rdi
  __int64 *v6; // rsi
  __int64 *v7; // rdi
  __int64 *v8; // rcx
  unsigned __int128 v9; // kr10_16
  __int64 v10; // rdi
  unsigned __int128 v11; // [rsp+20h] [rbp-48h] BYREF
  __int64 v12; // [rsp+30h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  unsigned __int128 *v14; // [rsp+70h] [rbp+8h] BYREF
  unsigned __int128 *v15; // [rsp+78h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v16; // [rsp+80h] [rbp+18h]

  v11 = 0LL;
  v12 = 0LL;
  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 664);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 664));
  v16 = v2;
  v4 = (__int64 *)*((_QWORD *)this + 89);
  v15 = &v11;
  v14 = &v11;
  v5 = (__int64 *)*((_QWORD *)this + 88);
  try
  {
    while ( v5 != v4
         && !lambda_eef087082f8bfb94d1e49ebba36d8d7e_::operator()_wil::com_ptr_t_IAudioProcess_wil::err_returncode_policy___(
               (__int64 *)&v14,
               v5) )
    {
      ++v5;
    }
    v6 = v5;
    if ( v5 != v4 )
    {
      while ( ++v5 != v4 )
      {
        if ( !lambda_eef087082f8bfb94d1e49ebba36d8d7e_::operator()_wil::com_ptr_t_IAudioProcess_wil::err_returncode_policy___(
                (__int64 *)&v15,
                v5) )
        {
          wil::com_ptr_t<IAudioProcess,wil::err_returncode_policy>::operator=(v6++, v5);
        }
      }
    }
    if ( v6 != v4 )
    {
      v7 = (__int64 *)*((_QWORD *)this + 89);
      while ( v4 != v7 )
      {
        wil::com_ptr_t<IAudioProcess,wil::err_returncode_policy>::operator=(v6++, v4++);
      }
      std::_Destroy_range<std::allocator<wil::com_ptr_t<CEndpointCharacteristics,wil::err_returncode_policy>>>(
        v6,
        *((__int64 **)this + 89));
      *((_QWORD *)this + 89) = v6;
    }
    if ( v2 )
    {
      LeaveCriticalSection(v2);
    }
    v8 = (__int64 *)v11;
    v9 = v11;
    v10 = *((_QWORD *)&v11 + 1);
    while ( (_QWORD)v9 != v10 )
    {
      (*(void (__fastcall **)(_QWORD, unsigned __int64))(**(_QWORD **)v9 + 32LL))(
        *(_QWORD *)v9,
        ((unsigned __int64)this + 8) & -(__int64)(this != 0LL));
      v8 = (__int64 *)v11;
      v9 = __PAIR128__(*((unsigned __int64 *)&v11 + 1), (__int64)v9 + 8);
    }
    if ( v8 )
    {
      std::_Destroy_range<std::allocator<wil::com_ptr_t<CEndpointCharacteristics,wil::err_returncode_policy>>>(
        v8,
        *((__int64 **)&v9 + 1));
      std::_Deallocate<16,0>((void *)v11, (v12 - v11) & 0xFFFFFFFFFFFFFFF8uLL);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x793,
      (unsigned int)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
      v3);
  }
}
