/*
 * XREFs of FseRemoveMessageContextFromPartitionQueueCommon @ 0x1C01CFB10
 * Callers:
 *     FseRemoveMessageContextFromPartitionQueue @ 0x1C01CFA90 (FseRemoveMessageContextFromPartitionQueue.c)
 *     HandleMessageSendFailure @ 0x1C01D2040 (HandleMessageSendFailure.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_qD @ 0x1C01474FC (WPP_SF_qD.c)
 */

char __fastcall FseRemoveMessageContextFromPartitionQueueCommon(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  char v4; // di
  __int64 **v6; // r10
  __int64 *v7; // rbx
  __int64 *v8; // rax
  int v10; // [rsp+20h] [rbp-18h]

  v4 = 0;
  *a4 = 0LL;
  v6 = (__int64 **)(a1 + (-(__int64)((_BYTE)a3 != 0) & 0xFFFFFFFFFFFFFFF8uLL) + 72);
  v7 = *v6;
  if ( *v6 )
  {
    while ( 1 )
    {
      v8 = (__int64 *)*v7;
      if ( v7[2] == a2 )
        break;
      v6 = (__int64 **)v7;
      v7 = (__int64 *)*v7;
      if ( !v8 )
        goto LABEL_4;
    }
    *v6 = v8;
    *v7 = 0LL;
    v4 = 1;
    _InterlockedIncrement((volatile signed __int32 *)v7 + 16);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v7 + 16, 0xFFFFFFFF) == 1 )
      ((void (__fastcall *)(__int64 *, __int64, __int64, __int64))v7[9])(v7 + 8, a2, a3, a2);
    *a4 = v7;
  }
  else
  {
LABEL_4:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    {
      v10 = (unsigned __int8)a3;
      WPP_SF_qD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x11u,
        (__int64)&WPP_c72b246faf363cca7bec32a3e5733161_Traceguids,
        a2,
        v10);
    }
  }
  return v4;
}
