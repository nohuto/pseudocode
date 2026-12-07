/*
 * XREFs of HsaFlushDeviceTbOnly
 * Callers:
 *     <none>
 * Callees:
 *     HsaIommuSendCommand
 */

__int64 __fastcall HsaFlushDeviceTbOnly(_QWORD *a1, unsigned __int16 a2, unsigned __int8 a3)
{
  __int64 result; // rax
  _QWORD v5[2]; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v6[3]; // [rsp+30h] [rbp-18h] BYREF

  result = *(_QWORD *)(*a1 + 8224LL);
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
