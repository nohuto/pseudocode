/*
 * XREFs of PcwClearCounterSetSecurity @ 0x18015A9D0
 * Callers:
 *     <none>
 * Callees:
 *     PcwpSendIoctl @ 0x18009A51C (PcwpSendIoctl.c)
 */

__int64 __fastcall PcwClearCounterSetSecurity(__int16 *a1)
{
  __int16 v1; // ax
  __int64 v2; // rcx
  unsigned int v3; // ebx
  NTSTATUS v4; // eax
  _WORD v6[2]; // [rsp+30h] [rbp-28h] BYREF
  int v7; // [rsp+34h] [rbp-24h]
  __int64 v8; // [rsp+38h] [rbp-20h]
  __int64 v9; // [rsp+40h] [rbp-18h]
  int v10; // [rsp+60h] [rbp+8h] BYREF

  v1 = *a1;
  v2 = *((_QWORD *)a1 + 1);
  v3 = 0;
  v6[1] = 1;
  v8 = 0LL;
  v6[0] = v1;
  v7 = 0;
  v9 = v2;
  v4 = PcwpSendIoctl(0x22401Bu, v6, 0x18u, 0LL, 0, &v10);
  if ( v4 < 0 )
    return (unsigned int)v4;
  return v3;
}
