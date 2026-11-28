/*
 * XREFs of PciFpbResourceDescriptorContainsRange @ 0x1C0021910
 * Callers:
 *     PciFpbPdopGetVectorDataByRange @ 0x1C0020FC0 (PciFpbPdopGetVectorDataByRange.c)
 *     PciDecodeBusNumberOnSecondarySide @ 0x1C002A260 (PciDecodeBusNumberOnSecondarySide.c)
 *     PciFpbArbMem_ValidateDecodingUpstream @ 0x1C006D974 (PciFpbArbMem_ValidateDecodingUpstream.c)
 *     PciFpbReleaseBusNumberRange @ 0x1C006F7DC (PciFpbReleaseBusNumberRange.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall PciFpbResourceDescriptorContainsRange(__int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  char v3; // r9
  _QWORD *v4; // rcx
  _QWORD *i; // rax

  v3 = 1;
  if ( *(_DWORD *)a1 == 1 )
    return RtlAreBitsClear((PRTL_BITMAP)(a1 + 8), a2, a3 - a2 + 1);
  if ( (unsigned int)(*(_DWORD *)a1 - 2) > 1 )
    return 0;
  v4 = (_QWORD *)(a1 + 8);
  for ( i = (_QWORD *)*v4; i != v4 && i; i = (_QWORD *)*i )
  {
    if ( i[3] <= a2 && i[4] >= a3 )
      return v3;
  }
  return 0;
}
