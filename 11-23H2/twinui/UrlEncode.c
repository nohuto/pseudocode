/*
 * XREFs of UrlEncode @ 0x1803F57CC
 * Callers:
 *     ?s_GetUserAgentString@CConnectedSearchTransport@@SAJPEAPEAG@Z @ 0x1801CF9F4 (-s_GetUserAgentString@CConnectedSearchTransport@@SAJPEAPEAG@Z.c)
 *     ?SerializeDirectQuery@QueryStringSerializer@@YAJW4QUERY_SOURCE@@W4SEARCH_INVOKE_METHOD@@PEBGII2PEAPEAG@Z @ 0x1801D46D4 (-SerializeDirectQuery@QueryStringSerializer@@YAJW4QUERY_SOURCE@@W4SEARCH_INVOKE_METHOD@@PEBGII2P.c)
 *     ?SerializeGPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z @ 0x1801D4884 (-SerializeGPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z.c)
 *     ?SerializePerfPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z @ 0x1801D4964 (-SerializePerfPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z.c)
 *     ?SerializeSuggestion@QueryStringSerializer@@YAJPEBGW4QUERY_SOURCE@@0PEAUIObjectArray@@II0PEAPEAG@Z @ 0x1801D4A44 (-SerializeSuggestion@QueryStringSerializer@@YAJPEBGW4QUERY_SOURCE@@0PEAUIObjectArray@@II0PEAPEAG.c)
 * Callees:
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     WideStrToUrlEncode @ 0x1803F5830 (WideStrToUrlEncode.c)
 */

HRESULT __fastcall UrlEncode(const WCHAR *a1, LPWSTR *a2)
{
  HRESULT result; // eax
  CHAR psz[2096]; // [rsp+20h] [rbp-848h] BYREF

  *a2 = 0LL;
  result = WideStrToUrlEncode(a1);
  if ( result >= 0 )
    return SHStrDupA(psz, a2);
  return result;
}
