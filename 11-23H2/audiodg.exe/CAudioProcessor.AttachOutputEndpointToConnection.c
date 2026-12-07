/*
 * XREFs of ?AttachOutputEndpointToConnection@CAudioProcessor@@UEAAJ_K0PEAUIAudioEndpoint@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIAudioVirtualProtectedOutput@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CCritSecLock@ATL@@QEAA@XZ
 *     ?AttachEndpointToConnection@CAudioProcessor@@AEAAJ_KPEAUIAudioEndpoint@@AEAV?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@PEAPEAVCConnectionNode@@@Z
 *     ?Lock@CCritSecLock@ATL@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ValidateTransactionState@CAudioProcessor@@AEAAJ_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CAudioProcessor::AttachOutputEndpointToConnection(
        CAudioProcessor *this,
        __int64 a2,
        __int64 a3,
        struct IAudioEndpoint *a4)
{
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // eax
  __int64 v11; // rcx
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // [rsp+30h] [rbp-20h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+38h] [rbp-18h] BYREF
  char v17; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  __int64 v19; // [rsp+88h] [rbp+38h] BYREF

  if ( !a4 )
  {
    v9 = -2147467261;
    v13 = 2975LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
      (const char *)v9);
    return v9;
  }
  if ( ((a3 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    v9 = -2147024890;
    v13 = 2976LL;
    goto LABEL_12;
  }
  if ( ((a2 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    v9 = -2147024890;
    v13 = 2977LL;
    goto LABEL_12;
  }
  v17 = 0;
  lpCriticalSection = (LPCRITICAL_SECTION)((char *)this + 88);
  ATL::CCritSecLock::Lock(&lpCriticalSection);
  v8 = CAudioProcessor::ValidateTransactionState(this, a2);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2982LL,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_15;
  }
  v19 = 0LL;
  v10 = ((__int64 (__fastcall *)(struct IAudioEndpoint *, GUID *, __int64 *))a4->lpVtbl->QueryInterface)(
          a4,
          &GUID_8fa906e4_c31c_4e31_932e_19a66385e9aa,
          &v19);
  v9 = v10;
  if ( v10 < 0 )
  {
    v14 = 2986LL;
    goto LABEL_14;
  }
  v10 = CAudioProcessor::AttachEndpointToConnection(
          this,
          a3,
          a4,
          (__int64 *)(**((_QWORD **)this + 96) + 96LL),
          (CConnectionNode **)&v15);
  v9 = v10;
  if ( v10 < 0 )
  {
    v14 = 2990LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
      (const char *)(unsigned int)v10);
    wil::com_ptr_t<IAudioVirtualProtectedOutput,wil::err_returncode_policy>::~com_ptr_t<IAudioVirtualProtectedOutput,wil::err_returncode_policy>(&v19);
LABEL_15:
    ATL::CCritSecLock::~CCritSecLock(&lpCriticalSection);
    return v9;
  }
  v11 = v19;
  v19 = 0LL;
  *(_QWORD *)(v15 + 128) = v11;
  wil::com_ptr_t<IAudioVirtualProtectedOutput,wil::err_returncode_policy>::~com_ptr_t<IAudioVirtualProtectedOutput,wil::err_returncode_policy>(&v19);
  if ( v17 )
  {
    LeaveCriticalSection(lpCriticalSection);
  }
  return 0LL;
}
