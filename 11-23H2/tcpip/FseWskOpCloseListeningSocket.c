/*
 * XREFs of FseWskOpCloseListeningSocket @ 0x1C01CDEB0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_qq @ 0x1C0167414 (WPP_SF_qq.c)
 */

PDEVICE_OBJECT *__fastcall FseWskOpCloseListeningSocket(__int64 a1)
{
  __int64 v1; // rbx
  PDEVICE_OBJECT *result; // rax
  __int64 *v4; // rax
  __int64 v5; // rsi
  __int64 v6; // rcx

  v1 = *(_QWORD *)(a1 + 32);
  if ( *(_BYTE *)(v1 + 40) )
  {
    result = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
      return (PDEVICE_OBJECT *)WPP_SF_qq(
                                 *((_QWORD *)WPP_GLOBAL_Control + 3),
                                 0xEu,
                                 (__int64)&WPP_0a12f294148937b26f56af8c799d2ea1_Traceguids,
                                 v1 + 32,
                                 a1);
  }
  else
  {
    v4 = *(__int64 **)(v1 + 32);
    *(_BYTE *)(v1 + 40) = 1;
    v5 = *v4;
    IoReuseIrp(*(PIRP *)(a1 + 40), -1073741823);
    v6 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 184LL);
    *(_QWORD *)(v6 - 16) = &FseWskCloseIrpCompletionRoutine;
    *(_QWORD *)(v6 - 8) = a1;
    *(_BYTE *)(v6 - 69) = -32;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
      WPP_SF_qq(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xFu,
        (__int64)&WPP_0a12f294148937b26f56af8c799d2ea1_Traceguids,
        v1 + 32,
        a1);
    return (PDEVICE_OBJECT *)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(v5 + 8))(
                               *(_QWORD *)(v1 + 32),
                               *(_QWORD *)(a1 + 40));
  }
  return result;
}
