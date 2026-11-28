/*
 * XREFs of PciBridgeQueryFpgaControlInterface @ 0x1C0070A90
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C0010D00 (memset.c)
 */

__int64 __fastcall PciBridgeQueryFpgaControlInterface(__int64 a1, unsigned __int16 a2, _QWORD *a3)
{
  __int64 result; // rax

  if ( a2 < 0x40u )
    return 3221225507LL;
  memset(a3, 0, a2);
  *(_DWORD *)a3 = 65600;
  a3[2] = PciFpgaControlInterface_Reference;
  a3[3] = PciFpgaControlInterface_Dereference;
  a3[4] = PciFpgaControlInterface_BusScan;
  a3[5] = PciFpgaControlInterface_ControlLink;
  a3[6] = PciFpgaControlInterface_ControlConfigSpace;
  a3[7] = PciFpgaControlInterface_ControlErrorReporting;
  result = 0LL;
  a3[1] = a1;
  return result;
}
