/*
 * XREFs of ?CreateBridgeSourceStreamForMicInjection@CStreamInstance@@UEAAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAUIStreamInstance@@PEAUSYSTEM_AUDIO_STREAM@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$com_query_to@UIStreamInstanceInternal@@AEAPEAUIStreamInstance@@@wil@@YAXAEAPEAUIStreamInstance@@PEAPEAUIStreamInstanceInternal@@@Z
 *     ??1?$com_ptr_t@VCPrivateAPO@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?GetAPONodeAndConnection@CPipeInstance@@AEBAXAEBU_GUID@@PEAPEBVCProcessNode@@PEAPEBVCConnectionInstance@@PEAPEAUIAudioProcessingObject@@2@Z
 *     ?ResolvePendingConnections@CPipeInstance@@QEAAJ_K0W4PIPE_CONNECTION_RESOLUTION_OPTIONS@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CStreamInstance::CreateBridgeSourceStreamForMicInjection(
        CStreamInstance *this,
        struct SYSTEM_AUDIO_STREAM_DESCRIPTOR *a2,
        struct IStreamInstance *a3,
        struct SYSTEM_AUDIO_STREAM *a4)
{
  int v5; // eax
  unsigned int v6; // ebx
  CPipeInstance *v7; // rax
  int v8; // eax
  struct CConnectionInstance *v10; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF
  struct IStreamInstance *v13; // [rsp+60h] [rbp+18h] BYREF

  v13 = a3;
  v5 = (*(__int64 (__fastcall **)(CStreamInstance *, struct SYSTEM_AUDIO_STREAM_DESCRIPTOR *, _QWORD, struct SYSTEM_AUDIO_STREAM *))(*(_QWORD *)this + 24LL))(
         this,
         a2,
         0LL,
         a4);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v12 = 0LL;
    wil::com_query_to<IStreamInstanceInternal,IStreamInstance * &>(&v13, (__int64)&v12);
    v7 = (CPipeInstance *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 24LL))(v12);
    v10 = 0LL;
    CPipeInstance::GetAPONodeAndConnection(v7, &GUID_c23bdc7a_47f8_49a1_b750_692c35b532c3, 0LL, 0LL, 0LL, &v10);
    v8 = CPipeInstance::ResolvePendingConnections(*((_QWORD *)this + 9), -1LL, *((_QWORD *)v10 + 1), 1);
    v6 = v8;
    if ( v8 >= 0 )
    {
      v6 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        630LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streaminstance.cpp",
        (const char *)(unsigned int)v8);
    }
    wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>(&v12);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      622LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streaminstance.cpp",
      (const char *)(unsigned int)v5);
  }
  return v6;
}
