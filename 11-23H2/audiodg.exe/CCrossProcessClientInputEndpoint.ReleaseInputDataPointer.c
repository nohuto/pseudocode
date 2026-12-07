/*
 * XREFs of ?ReleaseInputDataPointer@CCrossProcessClientInputEndpoint@@UEAAXI_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetNextTimestampMessage@CCrossProcessBaseEndpoint@@IEAA_NPEAUSharedMessageQueueItem@@@Z
 *     ?IsValidFlags@CCrossProcessBaseEndpoint@@IEAA_NI@Z
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0p_EventWriteTransfer
 *     McTemplateU0pqxxx_EventWriteTransfer
 */

void __fastcall CCrossProcessClientInputEndpoint::ReleaseInputDataPointer(
        CCrossProcessClientInputEndpoint *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  CCrossProcessBaseEndpoint *v4; // rsi
  int v5; // ebp
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  _DWORD *v10; // rdi
  __int64 v11; // rcx
  void *v12; // rax
  _BYTE v13[64]; // [rsp+40h] [rbp-48h] BYREF

  v4 = (CCrossProcessClientInputEndpoint *)((char *)this - 456);
  v5 = a2;
  if ( (byte_1400D09C1 & 4) != 0 )
  {
    McTemplateU0pqxxx_EventWriteTransfer((__int64)this, a2, (__int64)this - 456, 15, a2, 0, 0);
  }
  v7 = *((_QWORD *)this - 48);
  *((_DWORD *)this + 5) = 0;
  if ( CCrossProcessBaseEndpoint::IsValidFlags(v4, *(unsigned int *)(v7 + 164), a3, a4) )
  {
    v10 = (_DWORD *)((char *)this + 16);
    if ( !*((_DWORD *)this + 4) )
    {
      v9 = _InterlockedExchangeAdd64(
             (volatile signed __int64 *)(*((_QWORD *)this - 48) + 24LL),
             (unsigned int)(*((_DWORD *)this - 92) * v5));
    }
  }
  else
  {
    if ( (byte_1400D09C1 & 4) != 0 )
    {
      McTemplateU0p_EventWriteTransfer(v9, v8, (__int64)v4);
    }
    _InterlockedAnd((volatile signed __int32 *)(*((_QWORD *)this - 48) + 164LL), 0xFFFFFFFE);
    v10 = (_DWORD *)((char *)this + 16);
  }
  if ( v5 )
  {
    CCrossProcessBaseEndpoint::GetNextTimestampMessage((volatile __int32 **)v4, (struct SharedMessageQueueItem *)v13);
  }
  if ( (byte_1400D09C1 & 4) != 0 )
  {
    McTemplateU0pqxxx_EventWriteTransfer(v9, v8, (__int64)v4, 16, v5, 0, *v10);
  }
  v11 = *((_QWORD *)this - 3);
  if ( v11 )
  {
    v12 = (void *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 24LL))(v11);
    SetEvent(v12);
  }
  *v10 = 3;
}
