/*
 * XREFs of PoSessionEngagementUpdate
 * Callers:
 *     TtmNotifySessionDisplayRequiredChange
 * Callees:
 *     PopBlockSessionSwitch
 *     PopInvokeWin32Callout
 */

ULONG __fastcall PoSessionEngagementUpdate(char a1)
{
  int v3; // [rsp+20h] [rbp-30h] BYREF
  char v4; // [rsp+24h] [rbp-2Ch]
  __int16 v5; // [rsp+25h] [rbp-2Bh]
  char v6; // [rsp+27h] [rbp-29h]
  __int64 v7; // [rsp+28h] [rbp-28h]
  char *v8; // [rsp+30h] [rbp-20h]
  __int64 v9; // [rsp+38h] [rbp-18h]
  __int64 v10; // [rsp+40h] [rbp-10h]
  char v11; // [rsp+60h] [rbp+10h] BYREF
  unsigned int v12; // [rsp+68h] [rbp+18h] BYREF

  v12 = 0;
  PopBlockSessionSwitch(1, &v12);
  v11 = a1;
  v8 = &v11;
  v5 = 0;
  v6 = 0;
  v7 = 1LL;
  v9 = 0LL;
  v3 = 8;
  v4 = 0;
  v10 = 0LL;
  PopInvokeWin32Callout(5, (__int64)&v3, 1, &v12);
  return PopBlockSessionSwitch(0, &v12);
}
