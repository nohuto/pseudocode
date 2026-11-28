/*
 * XREFs of FseCloseListeningSocket @ 0x1C01CD9A0
 * Callers:
 *     PtClientUninitialize @ 0x1C01CD488 (PtClientUninitialize.c)
 * Callees:
 *     WPP_SF_ @ 0x1C013D97C (WPP_SF_.c)
 *     FseWskEnqueueOp @ 0x1C01D0598 (FseWskEnqueueOp.c)
 */

PDEVICE_OBJECT *__fastcall FseCloseListeningSocket(__int64 a1)
{
  _SLIST_ENTRY *v2; // rcx
  PDEVICE_OBJECT *result; // rax

  v2 = *(_SLIST_ENTRY **)(a1 + 88);
  _InterlockedIncrement((volatile signed __int32 *)&v2[2].Next->Next + 2);
  FseWskEnqueueOp(v2);
  KeWaitForSingleObject((PVOID)(a1 + 56), Executive, 0, 0, 0LL);
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    return (PDEVICE_OBJECT *)WPP_SF_(
                               *((_QWORD *)WPP_GLOBAL_Control + 3),
                               0x1Bu,
                               (__int64)&WPP_0a12f294148937b26f56af8c799d2ea1_Traceguids);
  return result;
}
