/*
 * XREFs of PcwQueryCounterSetSecurity @ 0x1801653C0
 * Callers:
 *     <none>
 * Callees:
 *     PcwpSendIoctl @ 0x1800753FC (PcwpSendIoctl.c)
 */

__int64 __fastcall PcwQueryCounterSetSecurity(__int16 *a1, int a2, void *a3, ULONG a4, _DWORD *a5)
{
  __int64 v5; // rax
  NTSTATUS v6; // eax
  unsigned int v7; // ecx
  int v9; // [rsp+30h] [rbp-18h] BYREF
  __int16 v10; // [rsp+34h] [rbp-14h]
  __int64 v11; // [rsp+38h] [rbp-10h]

  v10 = *a1;
  v5 = *((_QWORD *)a1 + 1);
  v9 = a2;
  v11 = v5;
  v6 = PcwpSendIoctl(0x22401Fu, &v9, 0x10u, a3, a4, a5);
  v7 = 0;
  if ( v6 < 0 )
    return (unsigned int)v6;
  return v7;
}
