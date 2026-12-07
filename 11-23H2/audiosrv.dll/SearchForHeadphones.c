/*
 * XREFs of SearchForHeadphones
 * Callers:
 *     ReconsiderSpatialOnComboEndpoints
 * Callees:
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     GetContainerId
 *     GetEndpointFormFactor
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SearchForHeadphones(__int64 a1, char *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edi
  int v7; // eax
  int ContainerId; // eax
  wil::details::in1diag3 *v9; // rcx
  int EndpointFormFactor; // ebx
  __int64 v11; // rcx
  char v12; // bl
  __int64 v14; // rax
  __int64 v15; // rdx
  unsigned int v16; // [rsp+20h] [rbp-30h] BYREF
  __int64 *v17; // [rsp+28h] [rbp-28h] BYREF
  __int64 v18; // [rsp+30h] [rbp-20h] BYREF
  __int128 v19; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  *a2 = 0;
  v16 = 0;
  v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 24LL))(a1, &v16);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      204LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\spatialpolicy.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  else
  {
    v6 = 0;
    if ( v16 )
    {
      while ( 1 )
      {
        if ( *a2 )
        {
          return 0LL;
        }
        v18 = 0LL;
        v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a1 + 32LL))(a1, v6, &v18);
        v5 = v7;
        if ( v7 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            210LL,
            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\spatialpolicy.cpp",
            (const char *)(unsigned int)v7);
          wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v18);
          return v5;
        }
        v17 = 0LL;
        ContainerId = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 **))(*(_QWORD *)v18 + 32LL))(v18, 0LL, &v17);
        v9 = retaddr;
        if ( ContainerId < 0 )
        {
          break;
        }
        EndpointFormFactor = GetEndpointFormFactor((__int64)v17);
        ContainerId = GetContainerId(v11, v17, &v19);
        v9 = retaddr;
        if ( ContainerId < 0 )
        {
          v15 = 181LL;
          goto LABEL_18;
        }
        if ( EndpointFormFactor != 3 )
        {
          goto LABEL_8;
        }
        v14 = v19;
        if ( !(_QWORD)v19 )
        {
          v14 = *((_QWORD *)&v19 + 1) + 1LL;
        }
        if ( v14 )
        {
LABEL_8:
          v12 = 0;
        }
        else
        {
          v12 = 1;
        }
        wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v17);
LABEL_10:
        *a2 = v12;
        if ( v18 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
        }
        if ( ++v6 >= v16 )
        {
          return 0LL;
        }
      }
      v15 = 176LL;
LABEL_18:
      wil::details::in1diag3::_Log_Hr(
        v9,
        v15,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\spatialpolicy.cpp",
        (const char *)(unsigned int)ContainerId);
      if ( v17 )
      {
        (*(void (__fastcall **)(__int64 *))(*v17 + 16))(v17);
      }
      v12 = 0;
      goto LABEL_10;
    }
    return 0LL;
  }
}
