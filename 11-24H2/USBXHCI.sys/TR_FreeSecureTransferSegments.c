/*
 * XREFs of TR_FreeSecureTransferSegments
 * Callers:
 *     TR_Disable_Internal
 * Callees:
 *     __security_check_cookie
 *     Debug_FreAssertMsg
 *     SecureChannel_SendRequestSynchronously
 *     WPP_RECORDER_SF_d
 */

void __fastcall TR_FreeSecureTransferSegments(_QWORD *a1)
{
  __int64 v1; // rax
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rax
  char v6[4]; // [rsp+28h] [rbp-50h]
  char v7[4]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v8; // [rsp+38h] [rbp-40h] BYREF
  __int128 v9; // [rsp+40h] [rbp-38h]
  __int64 v10; // [rsp+50h] [rbp-28h]
  int v11; // [rsp+58h] [rbp-20h]
  int v12; // [rsp+5Ch] [rbp-1Ch]
  __int64 v13; // [rsp+60h] [rbp-18h]

  v8 = 0LL;
  v1 = a1[37];
  v12 = 0;
  *(_DWORD *)v7 = 0;
  v9 = 0LL;
  v10 = v1;
  v3 = a1[22];
  v11 = 41;
  v4 = *(_QWORD *)(v3 + 24);
  v5 = a1[5];
  v13 = v4;
  if ( (int)SecureChannel_SendRequestSynchronously(*(_QWORD *)(v5 + 112), (GUID *)&v8, 48, (__int64)v7, 4) >= 0
    && *(int *)v7 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v6 = *(_DWORD *)v7;
      WPP_RECORDER_SF_d(
        *(PVOID *)(a1[5] + 72LL),
        2u,
        0xEu,
        0x1Cu,
        (LPGUID)&WPP_44e7c8049c43387d0045df9f3aec0f0c_Traceguids,
        *(_DWORD *)v6);
    }
    Debug_FreAssertMsg(
      "TransferRingFreeSegments Failed",
      0LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\tr.c",
      2402LL);
  }
}
