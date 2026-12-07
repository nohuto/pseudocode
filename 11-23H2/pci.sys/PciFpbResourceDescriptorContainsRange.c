/*
 * XREFs of PciFpbResourceDescriptorContainsRange
 * Callers:
 *     PciDecodeBusNumberOnSecondarySide
 *     PciFpbArbMem_ValidateDecodingUpstream
 *     PciFpbPdopGetVectorDataByRange
 *     PciFpbReleaseBusNumberRange
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall PciFpbResourceDescriptorContainsRange(__int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  _QWORD *v4; // rdx
  _QWORD *v5; // rcx
  _QWORD *v6; // rax

  if ( *(_DWORD *)a1 == 1 )
  {
    return RtlAreBitsClear((PRTL_BITMAP)(a1 + 8), a2, a3 - a2 + 1);
  }
  if ( (unsigned int)(*(_DWORD *)a1 - 2) > 1 )
  {
    return 0;
  }
  v4 = (_QWORD *)(a1 + 8);
  v5 = *(_QWORD **)(a1 + 8);
  if ( v5 == v4 || !v5 )
  {
    return 0;
  }
  while ( v5[3] > a2 || v5[4] < a3 )
  {
    v6 = (_QWORD *)*v5;
    v5 = v6;
    if ( v6 == v4 || !v6 )
    {
      return 0;
    }
  }
  return 1;
}
