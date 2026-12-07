/*
 * XREFs of MiAllocateProcessVads
 * Callers:
 *     MmInitializeHandBuiltProcess2
 *     MmInitializeProcessAddressSpace
 * Callees:
 *     MiAllocateVad
 *     MiReturnProcessVads
 */

_QWORD *__fastcall MiAllocateProcessVads(__int64 a1, __int64 a2)
{
  _QWORD *Vad; // rbx
  _QWORD *v5; // rax
  _QWORD *v7; // rax

  Vad = (_QWORD *)MiAllocateVad(0x7FFE0000uLL, 0x7FFE0FFFuLL, 1);
  if ( !Vad )
  {
    return 0LL;
  }
  if ( !qword_140C65AF8 )
  {
    goto LABEL_5;
  }
  v5 = (_QWORD *)MiAllocateVad(qword_140C65AF8, qword_140C65AF8 + 4095, 1);
  if ( v5 )
  {
    *v5 = Vad;
    Vad = v5;
LABEL_5:
    if ( !a2 )
    {
      return Vad;
    }
    v7 = (_QWORD *)MiAllocateVad(*(_QWORD *)(a1 + 1496), a2 - 1, 0);
    if ( v7 )
    {
      *v7 = Vad;
      return v7;
    }
  }
  MiReturnProcessVads(Vad);
  return 0LL;
}
