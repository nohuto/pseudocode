/*
 * XREFs of WlSecureDesktoppValidateGenericRequest @ 0x1400934C8
 * Callers:
 *     WlSecureDesktopiGenericRequest @ 0x1400928D0 (WlSecureDesktopiGenericRequest.c)
 * Callees:
 *     WlSecureDesktoppValidateRequestInfo @ 0x140093B8C (WlSecureDesktoppValidateRequestInfo.c)
 */

__int64 __fastcall WlSecureDesktoppValidateGenericRequest(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 result; // rax
  __int64 v7; // rcx
  int v8; // eax
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF
  int v10; // [rsp+40h] [rbp+8h] BYREF

  v9[0] = 0LL;
  v10 = 0;
  if ( !a1 || !*(_DWORD *)(a2 + 244) )
    return 3221225485LL;
  result = WlSecureDesktoppValidateRequestInfo(a2, a3, v9, &v10);
  if ( (int)result >= 0 )
  {
    v7 = v9[0];
    v8 = v10;
    *a4 = v9[0];
    *(_QWORD *)(v7 + 248) = a1;
    *(_DWORD *)(v7 + 328) = v8;
    result = 0LL;
    *(_BYTE *)(v7 + 332) = 0;
  }
  return result;
}
