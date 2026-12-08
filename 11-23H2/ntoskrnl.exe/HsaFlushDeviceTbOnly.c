/*
 * XREFs of HsaFlushDeviceTbOnly
 * Callers:
 *     <none>
 * Callees:
 *     HsaIommuSendCommand
 */

KSPIN_LOCK __fastcall HsaFlushDeviceTbOnly(KSPIN_LOCK *a1, unsigned __int16 a2, unsigned __int8 a3)
{
  KSPIN_LOCK result; // rax
  KSPIN_LOCK v5[2]; // [rsp+20h] [rbp-28h] BYREF
  KSPIN_LOCK v6[3]; // [rsp+30h] [rbp-18h] BYREF

  result = *(_QWORD *)(*a1 + 8224);
  if ( (result & 0x10) != 0 )
  {
    v5[1] = 0x7FFFFFFFFFFFF001LL;
    v5[0] = a2 | ((a3 | 0x4000000000LL) << 24);
    HsaIommuSendCommand(a1, v5, 0);
    v6[1] = 0LL;
    v6[0] = 0x1000000000000000LL;
    return HsaIommuSendCommand(a1, v6, 0);
  }
  return result;
}
