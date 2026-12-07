/*
 * XREFs of AuthzBasepInitializeSystemSecurityAttributes
 * Callers:
 *     SeRmInitPhase1
 * Callees:
 *     AuthzBasepAllocateSecurityAttributesList
 *     AuthzBasepFreeSecurityAttributesList
 *     AuthzBasepSetSecurityAttributesToken
 *     RtlIsMultiSessionSku
 */

__int64 __fastcall AuthzBasepInitializeSystemSecurityAttributes(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  _QWORD *SecurityAttributesList; // rdi
  BOOLEAN IsMultiSessionSku; // al
  char v5; // si
  unsigned int v6; // ebx
  _DWORD v8[2]; // [rsp+20h] [rbp-40h] BYREF
  _QWORD *v9; // [rsp+28h] [rbp-38h]
  _QWORD v10[2]; // [rsp+30h] [rbp-30h] BYREF
  __int128 v11; // [rsp+40h] [rbp-20h]
  __int64 *v12; // [rsp+50h] [rbp-10h]
  int v13; // [rsp+80h] [rbp+20h] BYREF
  int v14; // [rsp+84h] [rbp+24h]
  __int64 v15; // [rsp+88h] [rbp+28h] BYREF

  v14 = HIDWORD(a1);
  v10[0] = 3145774LL;
  v10[1] = L"WIN://ISMULTISESSIONSKU";
  v8[0] = 1;
  v12 = 0LL;
  v2 = 0LL;
  v11 = 0LL;
  v13 = 2;
  v8[1] = 1;
  v9 = v10;
  SecurityAttributesList = AuthzBasepAllocateSecurityAttributesList(a1, a2);
  if ( SecurityAttributesList )
  {
    IsMultiSessionSku = RtlIsMultiSessionSku();
    DWORD2(v11) = 1;
    v5 = IsMultiSessionSku;
    LOBYTE(v2) = IsMultiSessionSku != 0;
    LOWORD(v11) = 6;
    v15 = v2;
    v12 = &v15;
    v6 = AuthzBasepSetSecurityAttributesToken(SecurityAttributesList, &v13, (__int64)v8);
    if ( _InterlockedCompareExchange64(&WindowsSystemAttributes, (signed __int64)SecurityAttributesList, 0LL) )
    {
      v6 = -1073741823;
      AuthzBasepFreeSecurityAttributesList(SecurityAttributesList);
    }
    else
    {
      SepAllowAccessUponLogoff = v5;
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v6;
}
