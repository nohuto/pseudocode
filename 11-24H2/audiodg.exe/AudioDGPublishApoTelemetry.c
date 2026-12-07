/*
 * XREFs of AudioDGPublishApoTelemetry
 * Callers:
 *     <none>
 * Callees:
 *     ?PublishApoTelemetry@@YAJPEBGU_GUID@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall AudioDGPublishApoTelemetry(__int64 a1, const unsigned __int16 *a2, struct _GUID *a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  struct _GUID v6; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v6 = *a3;
  v3 = PublishApoTelemetry(a2, &v6);
  v4 = v3;
  if ( v3 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    231LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\rpc.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
