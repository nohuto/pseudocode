/*
 * XREFs of XmInOp
 * Callers:
 *     XmEmulateStream
 * Callees:
 *     longjmp
 *     x86BiosReadIoSpace
 *     XmStoreResult
 */

_WORD *__fastcall XmInOp(__int64 a1)
{
  int v2; // ecx
  __int64 v3; // rdx
  unsigned __int32 IoSpace; // eax

  v2 = *(_DWORD *)(a1 + 120);
  if ( (unsigned int)(v2 + *(_DWORD *)(a1 + 108)) > 0xFFFF )
  {
    longjmp((_JBTYPE *)(a1 + 160), 9);
  }
  v3 = *(unsigned __int16 *)(a1 + 108);
  *(_QWORD *)(a1 + 88) = a1 + 24;
  IoSpace = x86BiosReadIoSpace(v2, v3);
  return XmStoreResult(a1, IoSpace);
}
