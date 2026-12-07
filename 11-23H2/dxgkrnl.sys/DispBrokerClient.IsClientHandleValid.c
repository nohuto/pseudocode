/*
 * XREFs of ?IsClientHandleValid@DispBrokerClient@@AEAA_NXZ
 * Callers:
 *     ?ReferencePort@DispBrokerClient@@AEAA?AVDispBrokerClientReference@@XZ
 *     _lambda_8317567312832b51b45aaef017a7684b_::operator()
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

char __fastcall DispBrokerClient::IsClientHandleValid(DispBrokerClient *this)
{
  __int64 v2; // rcx
  NTSTATUS v3; // eax
  __int64 v5; // rbx
  __int128 PortInformation; // [rsp+50h] [rbp-18h] BYREF
  ULONG ReturnLength; // [rsp+70h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 6);
  if ( v2 )
  {
    ReturnLength = 0;
    PortInformation = 0LL;
    v3 = ZwAlpcQueryInformation(*(HANDLE *)(v2 + 8), AlpcBasicInformation, &PortInformation, 0x10u, &ReturnLength);
    if ( v3 >= 0 && ReturnLength == 16 )
    {
      return 1;
    }
    v5 = v3;
    WdLogSingleEntry2(2LL, **(unsigned int **)this, v3);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to validate the ALCP port of display broker in session 0x%I64x (Status = 0x%I64x)",
      **(unsigned int **)this,
      v5,
      0LL,
      0LL,
      0LL);
  }
  return 0;
}
