/*
 * XREFs of AleTerminateTcpConnection @ 0x1C0165ED4
 * Callers:
 *     AleAbortConnectionWorkQueueRoutine @ 0x1C01642E0 (AleAbortConnectionWorkQueueRoutine.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C0004574 (INETADDR_SETSOCKADDR.c)
 *     WPP_SF__IPV4_d_IPV4_d @ 0x1C01672D4 (WPP_SF__IPV4_d_IPV4_d.c)
 *     WPP_SF__IPV6_d_IPV6_d @ 0x1C0167394 (WPP_SF__IPV6_d_IPV6_d.c)
 */

__int64 __fastcall AleTerminateTcpConnection(
        __int16 a1,
        __int64 a2,
        unsigned __int16 a3,
        __int128 *a4,
        int a5,
        __int16 a6)
{
  int v6; // esi
  __int64 v7; // r8
  int v11; // edx
  int v12; // r8d
  _OWORD v14[3]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v15; // [rsp+70h] [rbp-28h]

  v6 = a3;
  v7 = *(_QWORD *)(a2 + 16);
  memset(v14, 0, sizeof(v14));
  v15 = 0LL;
  INETADDR_SETSOCKADDR(a1, (__int64)v14, *(__int128 **)v7, *(_DWORD *)(v7 + 8), v6);
  INETADDR_SETSOCKADDR(a1, (__int64)&v14[1] + 12, a4, a5, a6);
  if ( a1 == 2 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      WPP_SF__IPV4_d_IPV4_d(*((_QWORD *)WPP_GLOBAL_Control + 3), v11, v12, **(_QWORD **)(a2 + 16), v6, (__int64)a4);
    }
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
  {
    WPP_SF__IPV6_d_IPV6_d(*((_QWORD *)WPP_GLOBAL_Control + 3), v11, v12, **(_QWORD **)(a2 + 16), v6, (__int64)a4, a6);
  }
  return NsiSetAllParameters(1LL, 2LL, &NPI_MS_TCP_MODULEID);
}
