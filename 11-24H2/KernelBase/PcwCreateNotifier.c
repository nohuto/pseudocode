/*
 * XREFs of PcwCreateNotifier @ 0x18009BCF0
 * Callers:
 *     <none>
 * Callees:
 *     PcwpSendIoctl @ 0x18009A51C (PcwpSendIoctl.c)
 */

__int64 __fastcall PcwCreateNotifier(PVOID OutputBuffer, __int64 a2)
{
  NTSTATUS v2; // eax
  unsigned int v3; // ecx
  __int64 v5; // [rsp+30h] [rbp-18h] BYREF
  __int64 v6; // [rsp+38h] [rbp-10h]
  int v7; // [rsp+58h] [rbp+10h] BYREF

  LOWORD(v6) = 0;
  v5 = 0LL;
  LOWORD(v5) = *(_WORD *)a2;
  v6 = *(_QWORD *)(a2 + 8);
  v2 = PcwpSendIoctl(0x224033u, &v5, 0x10u, OutputBuffer, 8u, &v7);
  v3 = 0;
  if ( v2 < 0 )
    return (unsigned int)v2;
  return v3;
}
