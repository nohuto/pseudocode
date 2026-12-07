/*
 * XREFs of AlpcpQuerySidMessage
 * Callers:
 *     NtAlpcQueryInformationMessage
 * Callees:
 *     AlpcpGetEffectiveTokenMessage
 *     AlpcpQuerySidToken
 *     memset
 *     SeDeleteClientSecurity
 */

__int64 __fastcall AlpcpQuerySidMessage(__int64 a1, __int64 a2, void *a3, unsigned int a4, _DWORD *a5)
{
  __int64 result; // rax
  unsigned int SidToken; // ebx
  _BYTE v11[8]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v12; // [rsp+38h] [rbp-60h] BYREF
  _SECURITY_CLIENT_CONTEXT ClientContext; // [rsp+40h] [rbp-58h] BYREF

  memset(&ClientContext, 0, 0x44uLL);
  v12 = 0LL;
  v11[0] = 0;
  result = AlpcpGetEffectiveTokenMessage(a1, a2, &v12, (__int64)&ClientContext, v11);
  if ( (int)result >= 0 )
  {
    SidToken = AlpcpQuerySidToken(v12, a3, a4, a5);
    if ( v11[0] )
    {
      SeDeleteClientSecurity(&ClientContext);
    }
    return SidToken;
  }
  return result;
}
