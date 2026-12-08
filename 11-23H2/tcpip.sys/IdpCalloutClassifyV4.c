/*
 * XREFs of IdpCalloutClassifyV4
 * Callers:
 *     <none>
 * Callees:
 *     IdpFireDiagEvent
 *     IdpGetArrivalIfLuid
 *     IdpInboundInternetTrafficCalloutClassifyV4
 *     IdpIsIfLuidInternal
 *     IdpIsIfLuidPublic
 *     IdpOutboundCorpnetTrafficCalloutClassifyV4
 *     IdpShouldSkipClassifyV4
 */

__int64 __fastcall IdpCalloutClassifyV4(
        unsigned __int16 *a1,
        _DWORD *a2,
        _QWORD *a3,
        __int64 a4,
        __int64 a5,
        int a6,
        _DWORD *a7)
{
  unsigned __int16 v7; // si
  __int64 result; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r11
  __int64 v15; // r11
  __int64 v16[3]; // [rsp+20h] [rbp-18h] BYREF

  v16[0] = 0LL;
  v7 = 1;
  result = (unsigned int)a7[6];
  if ( (result & 1) != 0 )
  {
    result = IdpShouldSkipClassifyV4(a2, (__int64)a3);
    if ( (_DWORD)result )
    {
      goto LABEL_7;
    }
    result = IdpGetArrivalIfLuid((NET_BUFFER_LIST *)a3, (__int64)a1, v16);
    if ( result )
    {
      goto LABEL_13;
    }
    if ( (unsigned int)IdpIsIfLuidPublic(v16[0], *(_QWORD *)(*(_QWORD *)(a5 + 56) + 72LL)) )
    {
      result = IdpInboundInternetTrafficCalloutClassifyV4(a3, v14);
    }
    else
    {
      result = IdpIsIfLuidInternal(v13, v12);
      if ( !(_DWORD)result || a2[136] == 23 )
      {
        *a7 = 8198;
        return result;
      }
      v7 = 0;
      result = IdpOutboundCorpnetTrafficCalloutClassifyV4(v15);
    }
    if ( result )
    {
LABEL_13:
      a7[6] &= ~1u;
      *a7 = 4097;
      return IdpFireDiagEvent(a1, v7, result, (__int64)a3);
    }
    else
    {
LABEL_7:
      *a7 = 4098;
    }
  }
  return result;
}
