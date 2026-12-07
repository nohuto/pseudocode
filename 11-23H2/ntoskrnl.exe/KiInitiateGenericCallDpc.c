/*
 * XREFs of KiInitiateGenericCallDpc
 * Callers:
 *     KeGenericCallDpcEx
 *     KiGenericCallDpcInitiatorDpc
 *     KiGenericCallDpcInitiatorWorker
 * Callees:
 *     _guard_dispatch_icall
 *     HvlNotifyLongSpinWait
 *     KeQueryActiveProcessorCountEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiInsertQueueDpc
 */

__int64 __fastcall KiInitiateGenericCallDpc(__int64 a1, _QWORD *a2)
{
  ULONG ActiveProcessorCount; // eax
  __int64 *v5; // rdi
  __int64 v6; // rsi
  __int64 v7; // rdx
  ULONG_PTR v8; // rcx
  unsigned int v9; // ebx
  __int64 result; // rax
  ULONG v11; // [rsp+50h] [rbp+8h] BYREF
  ULONG v12; // [rsp+58h] [rbp+10h] BYREF
  ULONG v13; // [rsp+5Ch] [rbp+14h]

  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  v11 = ActiveProcessorCount;
  v13 = ActiveProcessorCount;
  v12 = ActiveProcessorCount;
  if ( ActiveProcessorCount )
  {
    v5 = KiProcessorBlock;
    v6 = ActiveProcessorCount;
    do
    {
      v7 = *v5;
      v8 = *v5 + 32352;
      *(_QWORD *)(v8 + 24) = *a2;
      *(_QWORD *)(v8 + 32) = a2[1];
      if ( v7 != a1 )
      {
        KiInsertQueueDpc(v8, (__int64)&v11, (__int64)&v12, 0LL, 0);
      }
      ++v5;
      --v6;
    }
    while ( v6 );
  }
  ((void (__fastcall *)(__int64, _QWORD, ULONG *, ULONG *))*a2)(a1 + 32352, a2[1], &v11, &v12);
  v9 = 0;
  while ( 1 )
  {
    result = v11;
    if ( !v11 )
    {
      break;
    }
    if ( (++v9 & HvlLongSpinCountMask) == 0
      && (HvlEnlightenments & 0x40) != 0
      && KiCheckVpBackingLongSpinWaitHypercall() )
    {
      HvlNotifyLongSpinWait(v9);
    }
    else
    {
      _mm_pause();
    }
  }
  return result;
}
