/*
 * XREFs of IppLogRouteNotificationEvent
 * Callers:
 *     IppNotifyRouteChange
 * Callees:
 *     __security_check_cookie
 *     IppGetAddressesFromRoute
 *     McTemplateK0qbr0qbr2qqqx_EtwWriteTransfer
 *     memset
 */

void __fastcall IppLogRouteNotificationEvent(__int64 a1, char a2)
{
  __int64 v4; // r8
  int v5; // [rsp+60h] [rbp-A0h] BYREF
  int v6; // [rsp+64h] [rbp-9Ch] BYREF
  int v7; // [rsp+68h] [rbp-98h] BYREF
  sockaddr v8[8]; // [rsp+70h] [rbp-90h] BYREF
  sockaddr v9[8]; // [rsp+F0h] [rbp-10h] BYREF

  memset(v9, 0, sizeof(v9));
  memset(v8, 0, sizeof(v8));
  v5 = 0;
  v7 = 0;
  v6 = 0;
  if ( (unk_1C022270B & 0x20) != 0 )
  {
    IppGetAddressesFromRoute(a1, &v7, v9, &v6, v8, &v5);
    if ( (unk_1C022270B & 0x20) != 0 )
    {
      McTemplateK0qbr0qbr2qqqx_EtwWriteTransfer(
        *(_QWORD *)(a1 + 48),
        **(_QWORD **)(a1 + 48),
        v4,
        v7,
        (__int64)v9,
        v6,
        (__int64)v8,
        v5,
        ***(_DWORD ***)(a1 + 48),
        *(_DWORD *)(*(_QWORD *)(a1 + 48) + 8LL),
        a2);
    }
  }
}
