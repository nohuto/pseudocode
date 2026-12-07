/*
 * XREFs of IdpCalloutClassifyV6
 * Callers:
 *     <none>
 * Callees:
 *     IdpDoesAddrMatchPolicy
 *     IdpFireDiagEvent
 *     IdpGetArrivalIfLuid
 *     IdpInboundInternetTrafficCalloutClassifyV6
 *     IdpIsIfLuidInternal
 *     IdpIsIfLuidPublic
 *     IdpOutboundCorpnetTrafficCalloutClassifyV6
 *     IdpShouldSkipClassifyV6
 */

__int64 __fastcall IdpCalloutClassifyV6(
        unsigned __int16 *a1,
        _DWORD *a2,
        NET_BUFFER_LIST *a3,
        __int64 a4,
        __int64 a5,
        int a6,
        _DWORD *a7)
{
  unsigned __int16 v7; // si
  int v8; // r14d
  __int64 result; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16[5]; // [rsp+20h] [rbp-28h] BYREF

  v16[0] = 0LL;
  v7 = 1;
  v8 = 0;
  result = (unsigned int)a7[6];
  if ( (result & 1) != 0 )
  {
    result = IdpShouldSkipClassifyV6((__int64)a1, a2, (__int64)a3);
    if ( (_DWORD)result )
    {
LABEL_9:
      *a7 = 4098;
      return result;
    }
    result = IdpGetArrivalIfLuid((__int64)a3, (__int64)a1, v16);
    if ( !result )
    {
      if ( (unsigned int)IdpIsIfLuidPublic(v16[0], *(_QWORD *)(*(_QWORD *)(a5 + 56) + 72LL)) )
      {
        result = IdpDoesAddrMatchPolicy((__int64)a1, 1, v13);
        if ( !(_DWORD)result )
        {
          goto LABEL_8;
        }
        result = IdpInboundInternetTrafficCalloutClassifyV6((__int64)a1, a3, a5);
        if ( !result )
        {
          v8 = 1;
LABEL_8:
          if ( v8 )
          {
            goto LABEL_9;
          }
LABEL_16:
          *a7 = 8198;
          return result;
        }
      }
      else
      {
        result = IdpIsIfLuidInternal(v14, v13);
        if ( !(_DWORD)result )
        {
          goto LABEL_16;
        }
        if ( a2[136] == 23 )
        {
          goto LABEL_16;
        }
        v7 = 0;
        result = IdpDoesAddrMatchPolicy((__int64)a1, 0, v15);
        if ( !(_DWORD)result )
        {
          goto LABEL_16;
        }
        result = IdpOutboundCorpnetTrafficCalloutClassifyV6((__int64)a1, a3, a5);
        if ( !result )
        {
          goto LABEL_9;
        }
      }
    }
    a7[6] &= ~1u;
    *a7 = 4097;
    return IdpFireDiagEvent(a1, v7, result, (__int64)a3);
  }
  return result;
}
