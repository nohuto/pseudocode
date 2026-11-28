/*
 * XREFs of EQoSDaclDeviceObject @ 0x1C0248F9C
 * Callers:
 *     EQoSRegisterDevice @ 0x1C00C7B10 (EQoSRegisterDevice.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x1C013D9A8 (WPP_SF_d.c)
 *     EQoSAllocateAndInitializeSid @ 0x1C02490CC (EQoSAllocateAndInitializeSid.c)
 *     EQoSCreateSecurityDescriptor @ 0x1C0249178 (EQoSCreateSecurityDescriptor.c)
 *     EQoSFreeSecurityDescriptor @ 0x1C02492EC (EQoSFreeSecurityDescriptor.c)
 */

__int64 __fastcall EQoSDaclDeviceObject(__int64 a1)
{
  int v2; // eax
  int v3; // ebx
  int v4; // eax
  PDEVICE_OBJECT v6; // r10
  unsigned __int16 v7; // dx
  int v8; // r9d
  int v9; // [rsp+20h] [rbp-79h]
  int v10; // [rsp+28h] [rbp-71h]
  int v11; // [rsp+30h] [rbp-69h]
  int v12; // [rsp+38h] [rbp-61h]
  int v13; // [rsp+40h] [rbp-59h]
  int v14; // [rsp+48h] [rbp-51h]
  _OWORD SecurityDescriptor[2]; // [rsp+60h] [rbp-39h] BYREF
  __int64 v16; // [rsp+80h] [rbp-19h]
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+88h] [rbp-11h] BYREF
  int v18; // [rsp+90h] [rbp-9h]
  PVOID P; // [rsp+98h] [rbp-1h] BYREF
  int v20; // [rsp+A0h] [rbp+7h]
  PSID SeAliasAdminsSid; // [rsp+A8h] [rbp+Fh]
  int v22; // [rsp+B0h] [rbp+17h]
  PSID SeLocalSystemSid; // [rsp+B8h] [rbp+1Fh]
  int v24; // [rsp+C0h] [rbp+27h]
  PSID SeNetworkServiceSid; // [rsp+C8h] [rbp+2Fh]
  int v26; // [rsp+D0h] [rbp+37h]
  PSID SeLocalServiceSid; // [rsp+D8h] [rbp+3Fh]

  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  P = 0LL;
  v16 = 0LL;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  v18 = 0x10000000;
  v20 = 0x10000000;
  v22 = 0x10000000;
  v24 = 0x10000000;
  SeAliasAdminsSid = SeExports->SeAliasAdminsSid;
  SeLocalSystemSid = SeExports->SeLocalSystemSid;
  SeNetworkServiceSid = SeExports->SeNetworkServiceSid;
  SeLocalServiceSid = SeExports->SeLocalServiceSid;
  v26 = 0x10000000;
  v2 = EQoSAllocateAndInitializeSid(&IdentifierAuthority, v9, v10, v11, v12, v13, v14, (__int64)&P);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v4 = EQoSCreateSecurityDescriptor(SecurityDescriptor);
    v3 = v4;
    if ( v4 < 0 )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
      {
        goto LABEL_5;
      }
      v7 = 13;
      v8 = v4;
    }
    else
    {
      v3 = ObSetSecurityObjectByPointer(a1, 4LL, SecurityDescriptor);
      EQoSFreeSecurityDescriptor(SecurityDescriptor);
      if ( v3 >= 0 )
      {
        v3 = 0;
LABEL_5:
        ExFreePoolWithTag(P, 0x78535145u);
        return (unsigned int)v3;
      }
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
      {
        goto LABEL_5;
      }
      v7 = 14;
      v8 = v3;
    }
    WPP_SF_d(*((_QWORD *)v6 + 3), v7, (__int64)&WPP_9519da40c9f63169dcf80ed6aac1aa07_Traceguids, v8);
    goto LABEL_5;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xCu, (__int64)&WPP_9519da40c9f63169dcf80ed6aac1aa07_Traceguids, v2);
  }
  return (unsigned int)v3;
}
