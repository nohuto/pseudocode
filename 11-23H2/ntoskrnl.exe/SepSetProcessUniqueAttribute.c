/*
 * XREFs of SepSetProcessUniqueAttribute
 * Callers:
 *     SeSubProcessToken
 * Callees:
 *     AuthzBasepSetSecurityAttributesToken
 *     RtlInitUnicodeString
 *     SepAddLuidToIndexEntry
 *     SepRefDerefLuidToIndexEntryIfNecessary
 */

__int64 __fastcall SepSetProcessUniqueAttribute(__int64 a1)
{
  __int64 result; // rax
  _QWORD *v3; // rcx
  unsigned __int64 v4; // [rsp+20h] [rbp-50h] BYREF
  __int64 v5; // [rsp+28h] [rbp-48h] BYREF
  _DWORD v6[2]; // [rsp+30h] [rbp-40h] BYREF
  UNICODE_STRING *p_DestinationString; // [rsp+38h] [rbp-38h]
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-30h] BYREF
  __int128 v9; // [rsp+50h] [rbp-20h]
  unsigned __int64 *v10; // [rsp+60h] [rbp-10h]
  _PS_PKG_CLAIM v11; // [rsp+80h] [rbp+10h] BYREF

  v10 = 0LL;
  v11 = 0LL;
  DestinationString = 0LL;
  v9 = 0LL;
  v5 = ExpLuidIncrement + _InterlockedExchangeAdd64(&ExpLuid, ExpLuidIncrement);
  result = SepAddLuidToIndexEntry(&v5, &v4, (_RTL_DYNAMIC_HASH_TABLE_ENTRY **)&v11);
  if ( (int)result >= 0 )
  {
    SepRefDerefLuidToIndexEntryIfNecessary(a1, 1);
    *(_PS_PKG_CLAIM *)(a1 + 1136) = v11;
    RtlInitUnicodeString(&DestinationString, L"TSA://ProcUnique");
    v3 = *(_QWORD **)(a1 + 776);
    DWORD2(v9) = 2;
    *(_QWORD *)&v9 = 0x4100000002LL;
    v10 = &v4;
    p_DestinationString = &DestinationString;
    v11.Flags = 4;
    v6[0] = 1;
    v6[1] = 1;
    return AuthzBasepSetSecurityAttributesToken(v3, &v11, (__int64)v6);
  }
  return result;
}
