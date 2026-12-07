/*
 * XREFs of ?RuntimeClassInitialize@CAPOWrapperClient@@QEAAJPEBGW4APO_TYPE@@AEBU_GUID@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCAPOWrapperClient@@UIAudioProcessingObject@@AEAPEBGAEAW4APO_TYPE@@AEBU_GUID@@@Details@WRL@Microsoft@@YAJPEAPEAUIAudioProcessingObject@@AEAPEBGAEAW4APO_TYPE@@AEBU_GUID@@@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CAPOWrapperClient::RuntimeClassInitialize(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  HRESULT Instance; // ebx
  __int64 v9; // rcx
  __int64 v11; // rdx
  GUID v12; // [rsp+40h] [rbp-68h] BYREF
  GUID ActivityId; // [rsp+50h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  ActivityId = 0LL;
  EtwEventActivityIdControl(1u, &ActivityId);
  Instance = CoCreateInstance(
               &GUID_3a8b5a92_80b0_48b3_8197_701ecd3261e4,
               0LL,
               0x17u,
               &GUID_0421e7a2_5d3d_4d19_9886_e8bdafa5822c,
               (LPVOID *)(a1 + 80));
  if ( Instance < 0 )
  {
    v11 = 37LL;
  }
  else
  {
    v9 = *(_QWORD *)(a1 + 80);
    v12 = ActivityId;
    Instance = (*(__int64 (__fastcall **)(__int64, GUID *, __int64, _QWORD, __int64, __int64))(*(_QWORD *)v9 + 24LL))(
                 v9,
                 &v12,
                 a2,
                 a3,
                 a4,
                 a1 + 88);
    if ( Instance >= 0 )
    {
      return 0LL;
    }
    v11 = 39LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v11,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\apowrapperclient.cpp",
    (const char *)(unsigned int)Instance);
  return (unsigned int)Instance;
}
