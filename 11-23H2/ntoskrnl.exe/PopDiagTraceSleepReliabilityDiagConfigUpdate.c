/*
 * XREFs of PopDiagTraceSleepReliabilityDiagConfigUpdate
 * Callers:
 *     PopPowerInformationInternal
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void PopDiagTraceSleepReliabilityDiagConfigUpdate()
{
  char v0; // r9
  char v1; // [rsp+30h] [rbp-68h] BYREF
  __int64 v2; // [rsp+38h] [rbp-60h] BYREF
  _BYTE v3[32]; // [rsp+40h] [rbp-58h] BYREF
  char *v4; // [rsp+60h] [rbp-38h]
  int v5; // [rsp+68h] [rbp-30h]
  int v6; // [rsp+6Ch] [rbp-2Ch]
  __int64 *v7; // [rsp+70h] [rbp-28h]
  int v8; // [rsp+78h] [rbp-20h]
  int v9; // [rsp+7Ch] [rbp-1Ch]

  if ( (unsigned int)dword_140C03950 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_140C03950, 0x400000000000LL) )
    {
      v6 = 0;
      v9 = 0;
      v4 = &v1;
      v1 = v0;
      v7 = &v2;
      v5 = 1;
      v2 = 0x1000000LL;
      v8 = 8;
      tlgWriteTransfer_EtwWriteTransfer(&dword_140C03950, &byte_14002FB6F, 0LL, 0LL, 4, v3);
    }
  }
}
