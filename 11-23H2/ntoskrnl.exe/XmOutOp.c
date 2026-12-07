/*
 * XREFs of XmOutOp
 * Callers:
 *     XmEmulateStream
 * Callees:
 *     longjmp
 *     x86BiosWriteIoSpace
 *     XmSetSourceValue
 */

char __fastcall XmOutOp(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int16 v3; // r9
  __int64 v4; // rcx

  if ( (unsigned int)(*(_DWORD *)(a1 + 120) + *(_DWORD *)(a1 + 108)) > 0xFFFF )
  {
    longjmp((_JBTYPE *)(a1 + 160), 9);
  }
  XmSetSourceValue(a1, (unsigned __int16 *)(a1 + 24), a3, *(unsigned __int16 *)(a1 + 108));
  return x86BiosWriteIoSpace(*(_DWORD *)(v4 + 120), v3, *(unsigned int *)(v4 + 108));
}
