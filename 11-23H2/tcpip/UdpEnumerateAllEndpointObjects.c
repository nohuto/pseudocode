/*
 * XREFs of UdpEnumerateAllEndpointObjects @ 0x1C00DDB60
 * Callers:
 *     <none>
 * Callees:
 *     UdpCountEndpoints @ 0x1C00DDAE4 (UdpCountEndpoints.c)
 *     UdpEnumerateEndpoints @ 0x1C0156F10 (UdpEnumerateEndpoints.c)
 */

__int64 __fastcall UdpEnumerateAllEndpointObjects(__int64 a1)
{
  int v1; // edx
  int v2; // edx
  _DWORD *v4; // rdi
  int v5; // r9d
  int v6; // ebx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx

  v1 = *(_DWORD *)(a1 + 32);
  if ( !v1 )
    return 3221225474LL;
  v2 = v1 - 1;
  if ( v2 )
  {
    if ( v2 != 1 )
      return 3221225485LL;
    return 3221225474LL;
  }
  v4 = (_DWORD *)(a1 + 88);
  v5 = *(_DWORD *)(a1 + 88);
  if ( v5 )
  {
    v7 = *(_QWORD *)(a1 + 56);
    v8 = *(_QWORD *)(a1 + 72);
    v9 = *(_QWORD *)(a1 + 16);
    *v4 = 0;
    return UdpEnumerateEndpoints(v9, v8, v7, v5, (__int64)v4);
  }
  else
  {
    v6 = UdpCountEndpoints(0x17u);
    *v4 = UdpCountEndpoints(2u) + v6;
    return 0LL;
  }
}
