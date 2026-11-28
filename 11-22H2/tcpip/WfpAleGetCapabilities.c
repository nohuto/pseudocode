/*
 * XREFs of WfpAleGetCapabilities @ 0x1C0087EF0
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C0067C38 (WfpAleAcquireTokenInformationFromToken.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     Feature_Servicing_FirewallAppContainerArgon__private_IsEnabledDeviceUsage @ 0x1C00D2B90 (Feature_Servicing_FirewallAppContainerArgon__private_IsEnabledDeviceUsage.c)
 *     RtlUnicodeStringInit @ 0x1C00D2CE0 (RtlUnicodeStringInit.c)
 */

char __fastcall WfpAleGetCapabilities(__int64 a1)
{
  int IsEnabledDeviceUsage; // eax
  const wchar_t *v3; // rdx
  unsigned int v4; // esi
  bool v5; // zf
  int *v6; // rax
  unsigned int v7; // r15d
  PSID *v8; // r14
  unsigned int v9; // r13d
  PSID *v10; // r14
  unsigned int v11; // r15d
  __int64 v12; // r12
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-49h] BYREF
  _OWORD CapabilityGroupSid[2]; // [rsp+30h] [rbp-39h] BYREF
  __int64 v16; // [rsp+50h] [rbp-19h]
  int v17; // [rsp+58h] [rbp-11h]
  _OWORD CapabilitySid[3]; // [rsp+60h] [rbp-9h] BYREF

  IsEnabledDeviceUsage = Feature_Servicing_FirewallAppContainerArgon__private_IsEnabledDeviceUsage();
  v4 = 0;
  *(_BYTE *)(a1 + 152) = 0;
  v5 = IsEnabledDeviceUsage == 0;
  v6 = *(int **)(a1 + 272);
  if ( v5 )
  {
    v7 = *v6;
    v8 = (PSID *)*((_QWORD *)v6 + 1);
    if ( *v6 )
    {
      do
      {
        if ( RtlEqualSid(*v8, &unk_1C01E4BA0) == 1 )
          *(_BYTE *)(a1 + 152) |= 1u;
        if ( RtlEqualSid(*v8, &unk_1C01E4B90) == 1 )
          *(_BYTE *)(a1 + 152) |= 2u;
        if ( RtlEqualSid(*v8, &unk_1C01E4B80) == 1 )
          *(_BYTE *)(a1 + 152) |= 4u;
        LOBYTE(v6) = *(_BYTE *)(a1 + 152) & 7;
        if ( (_BYTE)v6 == 7 )
          break;
        ++v4;
        v8 += 2;
      }
      while ( v4 < v7 );
    }
  }
  else
  {
    DestinationString = 0LL;
    v9 = *v6;
    v10 = (PSID *)*((_QWORD *)v6 + 1);
    v16 = 0LL;
    v17 = 0;
    memset(CapabilityGroupSid, 0, sizeof(CapabilityGroupSid));
    memset(CapabilitySid, 0, sizeof(CapabilitySid));
    RtlUnicodeStringInit(&DestinationString, v3);
    LODWORD(v6) = RtlDeriveCapabilitySidsFromName(&DestinationString, CapabilityGroupSid, CapabilitySid);
    v11 = 0;
    if ( v9 )
    {
      v12 = (int)v6;
      do
      {
        if ( RtlEqualSid(*v10, &unk_1C01E4BA0) == 1 )
        {
          *(_BYTE *)(a1 + 152) |= 1u;
        }
        else if ( RtlEqualSid(*v10, &unk_1C01E4B90) == 1 )
        {
          *(_BYTE *)(a1 + 152) |= 2u;
        }
        else if ( RtlEqualSid(*v10, &unk_1C01E4B80) == 1 )
        {
          *(_BYTE *)(a1 + 152) |= 4u;
        }
        else if ( v12 >= 0 && RtlEqualSid(*v10, CapabilitySid) == 1 )
        {
          *(_BYTE *)(a1 + 152) |= 8u;
        }
        LOBYTE(v6) = *(_BYTE *)(a1 + 152) & 0xF;
        if ( (_BYTE)v6 == 15 )
          break;
        ++v11;
        v10 += 2;
      }
      while ( v11 < v9 );
    }
  }
  return (char)v6;
}
