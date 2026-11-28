/*
 * XREFs of UdpQueryAncillaryData @ 0x1C00BEA10
 * Callers:
 *     UdpCreateMessageIndication @ 0x1C0061CC0 (UdpCreateMessageIndication.c)
 * Callees:
 *     UdpFillReceiveCoalescedInfoCmsg @ 0x1C0159B60 (UdpFillReceiveCoalescedInfoCmsg.c)
 */

__int64 __fastcall UdpQueryAncillaryData(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4, char a5)
{
  bool v5; // zf
  _DWORD *v6; // r11
  unsigned int v7; // r10d
  __int64 result; // rax
  unsigned int v9; // [rsp+30h] [rbp+8h] BYREF
  __int64 v10; // [rsp+40h] [rbp+18h] BYREF

  v10 = a3;
  v5 = (*(_DWORD *)(a1 + 20) & 0x80000) == 0;
  v6 = a4;
  v7 = *a4;
  v9 = *a4;
  if ( !v5 && v7 >= 0x18 )
  {
    *(_DWORD *)(a3 + 8) = 0xFFFF;
    *(_DWORD *)(a3 + 12) = 12298;
    *(_QWORD *)a3 = 24LL;
    result = *(_QWORD *)(a2 + 8);
    *(_QWORD *)(a3 + 16) = *(_QWORD *)(result + 352);
    v7 -= 24;
    v10 = a3 + 24;
    v9 = v7;
  }
  if ( a5 )
  {
    result = UdpFillReceiveCoalescedInfoCmsg(a2, &v10, &v9);
    v7 = v9;
  }
  *v6 -= v7;
  return result;
}
