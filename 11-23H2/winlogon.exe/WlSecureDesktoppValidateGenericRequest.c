/*
 * XREFs of WlSecureDesktoppValidateGenericRequest
 * Callers:
 *     WlSecureDesktopiGenericRequest
 * Callees:
 *     WlSecureDesktoppValidateRequestInfo
 */

int __fastcall WlSecureDesktoppValidateGenericRequest(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  int result; // eax
  __int64 v7; // rcx
  unsigned int v8; // eax
  __int64 v9[3]; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v10; // [rsp+40h] [rbp+8h] BYREF

  v9[0] = 0LL;
  v10 = 0;
  if ( !a1 || !*(_DWORD *)(a2 + 260) )
  {
    return -1073741811;
  }
  result = WlSecureDesktoppValidateRequestInfo(a2, a3, v9, &v10);
  if ( result >= 0 )
  {
    v7 = v9[0];
    v8 = v10;
    *a4 = v9[0];
    *(_QWORD *)(v7 + 264) = a1;
    *(_DWORD *)(v7 + 344) = v8;
    result = 0;
    *(_BYTE *)(v7 + 348) = 0;
  }
  return result;
}
