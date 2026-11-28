/*
 * XREFs of PcwEnumerateInstances @ 0x18009A340
 * Callers:
 *     <none>
 * Callees:
 *     PcwpSendIoctl @ 0x18009A51C (PcwpSendIoctl.c)
 */

__int64 __fastcall PcwEnumerateInstances(__int64 a1, __int64 a2, __int64 a3, void *a4, ULONG a5, __int64 a6)
{
  unsigned int v6; // ebx
  __int64 v7; // rax
  int v8; // eax
  _WORD v10[2]; // [rsp+30h] [rbp-28h] BYREF
  int v11; // [rsp+34h] [rbp-24h]
  __int64 v12; // [rsp+38h] [rbp-20h]
  __int64 v13; // [rsp+40h] [rbp-18h]
  __int64 v14; // [rsp+48h] [rbp-10h]

  v6 = 0;
  v10[0] = *(_WORD *)a2;
  v7 = *(_QWORD *)(a2 + 8);
  v11 = 0;
  v12 = v7;
  v10[1] = *(_WORD *)a3;
  v13 = *(_QWORD *)(a3 + 8);
  v14 = a1;
  v8 = PcwpSendIoctl(0x224017u, v10, 0x20u, a4, a5, a6);
  if ( v8 < 0 )
    return (unsigned int)v8;
  return v6;
}
