/*
 * XREFs of EQoSpReportUrlApplicationCollision @ 0x1C016864C
 * Callers:
 *     EQoSCleanupPolicyTablesOnModuleStop @ 0x1C0165490 (EQoSCleanupPolicyTablesOnModuleStop.c)
 *     EQoSProcessPolicyChangeNotification @ 0x1C0240DA8 (EQoSProcessPolicyChangeNotification.c)
 * Callees:
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1C0169398 (McTemplateK0qqq_EtwWriteTransfer.c)
 */

void EQoSpReportUrlApplicationCollision()
{
  int v0; // ebx
  __int32 v1; // edi
  __int64 v2; // rsi
  unsigned __int64 v3; // rbp
  unsigned __int64 TimeIncrement; // kr00_8
  unsigned __int64 v5; // rcx
  unsigned int v6; // ecx

  v0 = 0;
  v1 = _InterlockedExchange(&EQoSPolicyUrlApplicationCollisions, 0);
  v2 = _InterlockedExchange64(&EQoSpPolicyUrlApplicationCollisionsLastCheckpoint, MEMORY[0xFFFFF78000000320]);
  if ( v1 )
  {
    v3 = MEMORY[0xFFFFF78000000320] - v2;
    TimeIncrement = KeQueryTimeIncrement();
    if ( is_mul_ok(v3, TimeIncrement) )
    {
      v5 = v3 * TimeIncrement / 0x23C34600;
      if ( !v5 )
      {
        LOBYTE(v6) = 1;
        goto LABEL_10;
      }
      if ( v5 >= 0x3C00000000LL )
      {
        v0 = -1;
LABEL_9:
        v6 = (unsigned int)v5 % 0x3C;
LABEL_10:
        if ( (Microsoft_Windows_EQoSEnableBits & 2) != 0 )
          McTemplateK0qqq_EtwWriteTransfer((unsigned int)EQOS_EVENT_PROVIDER_Context, (unsigned int)"\r", 0, v0, v6, v1);
        return;
      }
    }
    else
    {
      v5 = 0x72884F610LL;
    }
    v0 = v5 / 0x3C;
    goto LABEL_9;
  }
}
