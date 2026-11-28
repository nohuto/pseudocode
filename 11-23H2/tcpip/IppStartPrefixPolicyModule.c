/*
 * XREFs of IppStartPrefixPolicyModule @ 0x1C00D0AC0
 * Callers:
 *     <none>
 * Callees:
 *     IppResetPrefixPolicy @ 0x1C00D0BB4 (IppResetPrefixPolicy.c)
 *     IppSetAllPrefixPolicyParametersHelper @ 0x1C01A20A0 (IppSetAllPrefixPolicyParametersHelper.c)
 */

__int64 __fastcall IppStartPrefixPolicyModule(__int64 a1)
{
  void *v1; // rax
  __int64 v4; // rbx
  int v5; // esi
  char v6; // [rsp+60h] [rbp-10h]
  unsigned int v7; // [rsp+90h] [rbp+20h] BYREF
  __int64 v8; // [rsp+98h] [rbp+28h] BYREF
  __int64 v9; // [rsp+A0h] [rbp+30h] BYREF

  DefaultPrefixPoliciesCount = 9;
  v7 = 0;
  v1 = &DefaultPrefixPoliciesPreferIpv4;
  v9 = 0LL;
  v8 = 0LL;
  if ( (byte_1C020F004 & 0x20) == 0 )
    v1 = &DefaultPrefixPoliciesPreferIpv6;
  DefaultPrefixPolicies = v1;
  KeInitializeSpinLock(&PrefixPolicyTable);
  dword_1C021E988 = 0;
  v6 = 0;
  NsiAllocateAndGetTable(0LL, *(_QWORD *)(a1 + 32), 14LL, &v9, 20, &v8, 8, 0LL, 0, 0LL, 0, &v7, v6);
  if ( !v7 )
    goto LABEL_4;
  v4 = 0LL;
  do
  {
    v5 = IppSetAllPrefixPolicyParametersHelper(v9 + 20 * v4, v8 + 8 * v4, 2LL);
    if ( v5 < 0 )
      break;
    v4 = (unsigned int)(v4 + 1);
  }
  while ( (unsigned int)v4 < v7 );
  NsiFreeTable(v9, v8, 0LL, 0LL);
  if ( v5 < 0 )
LABEL_4:
    IppResetPrefixPolicy();
  _InterlockedIncrement(&IpngpReferenceCount);
  _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 19828), 0x40u);
  return 0LL;
}
