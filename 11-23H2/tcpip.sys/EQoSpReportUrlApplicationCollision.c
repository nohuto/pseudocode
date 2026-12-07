/*
 * XREFs of EQoSpReportUrlApplicationCollision
 * Callers:
 *     EQoSCleanupPolicyTablesOnModuleStop
 *     EQoSProcessPolicyChangeNotification
 * Callees:
 *     McTemplateK0qqq_EtwWriteTransfer
 */

void EQoSpReportUrlApplicationCollision()
{
  int v0; // ebx
  __int32 v1; // edi
  __int64 v2; // rsi
  unsigned __int64 TimeIncrement; // kr00_8
  ULONG64 v4; // rcx
  unsigned int v5; // ecx

  v0 = 0;
  v1 = _InterlockedExchange(&EQoSPolicyUrlApplicationCollisions, 0);
  v2 = _InterlockedExchange64(&EQoSpPolicyUrlApplicationCollisionsLastCheckpoint, SharedUserData.TickCountQuad);
  if ( v1 )
  {
    TimeIncrement = KeQueryTimeIncrement();
    if ( is_mul_ok(SharedUserData.TickCountQuad - v2, TimeIncrement) )
    {
      v4 = (SharedUserData.TickCountQuad - v2) * TimeIncrement / 0x23C34600;
      if ( !v4 )
      {
        LOBYTE(v5) = 1;
        goto LABEL_10;
      }
      if ( v4 >= 0x3C00000000LL )
      {
        v0 = -1;
LABEL_9:
        v5 = (unsigned int)v4 % 0x3C;
LABEL_10:
        if ( (Microsoft_Windows_EQoSEnableBits & 2) != 0 )
        {
          McTemplateK0qqq_EtwWriteTransfer(EQOS_EVENT_PROVIDER_Context, (const EVENT_DESCRIPTOR *)"\r", 0LL, v0, v5, v1);
        }
        return;
      }
    }
    else
    {
      v4 = 0x72884F610LL;
    }
    v0 = v4 / 0x3C;
    goto LABEL_9;
  }
}
