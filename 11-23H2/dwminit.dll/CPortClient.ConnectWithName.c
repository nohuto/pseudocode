/*
 * XREFs of ?ConnectWithName@CPortClient@@QEAAJPEBG@Z
 * Callers:
 *     ?EnsureConnected@CApiPortClient@@AEAAJXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_2163525945@@@details@wil@@QEAA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall CPortClient::ConnectWithName(HANDLE *this, const unsigned __int16 *a2)
{
  unsigned int v3; // ebx
  NTSTATUS v4; // eax
  __int64 v5; // rcx
  HANDLE ProcessHeap; // rax
  _DWORD *v7; // rax
  __int64 v8; // rcx
  _PORT_VIEW *v9; // r9
  unsigned int Flags; // [rsp+20h] [rbp-79h]
  ULONG ConnectionInformationLength; // [rsp+60h] [rbp-39h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+68h] [rbp-31h] BYREF
  _SECURITY_QUALITY_OF_SERVICE SecurityQos; // [rsp+78h] [rbp-21h] BYREF
  _ALPC_PORT_ATTRIBUTES PortAttributes; // [rsp+90h] [rbp-9h] BYREF

  v3 = 0;
  RtlInitUnicodeString(&DestinationString, a2);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_2163525945>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_2163525945>::GetImpl'::`2'::impl) )
  {
    memset_0(&PortAttributes, 0, sizeof(PortAttributes));
    PortAttributes.SecurityQos.Length = 12;
    PortAttributes.SecurityQos.ImpersonationLevel = SecurityIdentification;
    *(_WORD *)&PortAttributes.SecurityQos.ContextTrackingMode = 257;
    PortAttributes.MaxMessageLength = 512LL;
    v4 = NtAlpcConnectPort(this + 2, &DestinationString, 0LL, &PortAttributes, 0x20000u, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    if ( v4 < 0 )
    {
      Flags = 231;
LABEL_4:
      v3 = v4 | 0x10000000;
      MilInstrumentationCheckHR_MaybeFailFast(
        v5,
        &CPortClient::MILINSTRUMENTATIONHRESULTLIST,
        9LL,
        v4 | 0x10000000,
        Flags);
      return v3;
    }
LABEL_16:
    *((_BYTE *)this + 24) = 1;
    return v3;
  }
  SecurityQos.Length = 12;
  SecurityQos.ImpersonationLevel = SecurityIdentification;
  *(_WORD *)&SecurityQos.ContextTrackingMode = 257;
  ConnectionInformationLength = 0;
  if ( this[6] || !*((_DWORD *)this + 7) )
  {
LABEL_11:
    v9 = (_PORT_VIEW *)this[6];
    if ( !v9 || !v9->SectionHandle )
    {
      v9 = 0LL;
    }
    v4 = NtConnectPort(this + 2, &DestinationString, &SecurityQos, v9, 0LL, 0LL, 0LL, &ConnectionInformationLength);
    if ( v4 < 0 )
    {
      Flags = 267;
      goto LABEL_4;
    }
    goto LABEL_16;
  }
  ProcessHeap = GetProcessHeap();
  v7 = HeapAlloc(ProcessHeap, 8u, 0x30uLL);
  this[6] = v7;
  if ( v7 )
  {
    *v7 = 48;
    *((_DWORD *)this[6] + 4) = 0;
    *((_QWORD *)this[6] + 3) = *((unsigned int *)this + 7);
    *((_QWORD *)this[6] + 1) = this[5];
    goto LABEL_11;
  }
  v3 = -2147024882;
  MilInstrumentationCheckHR_MaybeFailFast(v8, &CPortClient::MILINSTRUMENTATIONHRESULTLIST, 9LL, -2147024882, 0xFAu);
  return v3;
}
