/*
 * XREFs of NdisMTriggerPDDrainNotification
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisTriggerPDDrainNotification@@YAXPEAUNDIS_PD_QUEUE_TRACKER@@@Z
 *     WPP_RECORDER_SF_qS
 */

void NdisMTriggerPDDrainNotification(NDIS_PD_QUEUE *Queue, BOOLEAN Isr)
{
  __int64 v2; // r8
  __int64 v3; // r9
  char *v4; // rbx
  const wchar_t *v6; // rax
  int v7; // [rsp+20h] [rbp-28h]

  v4 = (char *)Queue->PDPlatformReserved[1];
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
    && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v6 = L"ISR";
    if ( !Isr )
    {
      v6 = (const wchar_t *)L" ";
    }
    WPP_RECORDER_SF_qS(WPP_GLOBAL_Control->AutoLogContext, (__int64)L" ", v2, v3, v7, *((_QWORD *)v4 + 6), v6);
  }
  if ( Isr )
  {
    if ( v4[62] )
    {
      ndisBugCheckEx(0x23uLL, 4uLL, (ULONG_PTR)v4, *(_QWORD *)(*((_QWORD *)v4 + 4) + 48LL));
    }
    v4[62] = 1;
    KeInsertQueueDpc((PRKDPC)(v4 + 88), 0LL, 0LL);
  }
  else
  {
    ndisTriggerPDDrainNotification((ULONG_PTR)v4);
  }
}
