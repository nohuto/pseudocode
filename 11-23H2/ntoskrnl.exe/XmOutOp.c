/*
 * XREFs of XmOutOp
 * Callers:
 *     XmEmulateStream
 * Callees:
 *     longjmp
 *     x86BiosWriteIoSpace
 *     XmSetSourceValue
 */

char __fastcall XmOutOp(__int64 a1)
{
  unsigned __int16 v1; // r9
  __int64 v2; // rcx

  if ( (unsigned int)(*(_DWORD *)(a1 + 120) + *(_DWORD *)(a1 + 108)) > 0xFFFF )
  {
    longjmp((_JBTYPE *)(a1 + 160), 9);
  }
  XmSetSourceValue(a1, (unsigned __int16 *)(a1 + 24));
  return x86BiosWriteIoSpace(*(_DWORD *)(v2 + 120), v1, *(unsigned int *)(v2 + 108));
}
