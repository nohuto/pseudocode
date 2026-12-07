/*
 * XREFs of _lambda_2b5b10106b5e861c991cde5cdb29e645_::operator()
 * Callers:
 *     ?CreateBridgeStreamToTargetStreamGroup@CSharedStreamGroupProxy@@UEAAJPEAUBRIDGE_STREAM_DESCRIPTOR@@PEAUIStreamGroupProxy@@PEAUSystemAudioStream@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@UISubmixProxy@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUISubmixProxy@@@Z
 *     ?move_initialize_from@SystemAudioStream@@QEAAJPEAUSYSTEM_AUDIO_STREAM@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_2b5b10106b5e861c991cde5cdb29e645_::operator()(_QWORD **a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // rbx
  _QWORD *v6; // rdi
  SystemAudioStream **v7; // rsi
  __int64 v9[2]; // [rsp+30h] [rbp-518h] BYREF
  _BYTE v10[1264]; // [rsp+40h] [rbp-508h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+548h] [rbp+0h]

  v9[0] = 0LL;
  v2 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)**a1 + 288LL))(**a1, v9);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v5 = v9[0];
    if ( v9[0] )
    {
      memset_0(v10, 0, 0x4E8uLL);
      v6 = a1[1];
      v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _BYTE *))(*(_QWORD *)v6[11] + 136LL))(
             v6[11],
             *a1[2],
             v5,
             v10);
      v3 = v2;
      if ( v2 < 0 )
      {
        v4 = 1051LL;
        goto LABEL_6;
      }
      v7 = (SystemAudioStream **)a1[3];
      v2 = SystemAudioStream::move_initialize_from(*v7, (struct SYSTEM_AUDIO_STREAM *)v10);
      v3 = v2;
      if ( v2 < 0 )
      {
        v4 = 1054LL;
        goto LABEL_6;
      }
      wil::com_ptr_t<ISubmixProxy,wil::err_returncode_policy>::operator=(
        (__int64 *)*v7 + 5,
        (unsigned __int64)(v6 + 1) & -(__int64)(v6 != 0LL));
    }
    v3 = 0;
    goto LABEL_11;
  }
  v4 = 1046LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v4,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
    (const char *)(unsigned int)v2);
LABEL_11:
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(v9);
  return v3;
}
