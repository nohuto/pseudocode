/*
 * XREFs of ??1NdisAllocateSharedMemoryTelemetry@@QEAA@XZ
 * Callers:
 *     NdisAllocateSharedMemory
 * Callees:
 *     ??$AggregateEvent@$01@NdisAllocateSharedMemoryTelemetry@@AEBAXXZ
 *     ??$AggregateEvent@$03@NdisAllocateSharedMemoryTelemetry@@AEBAXXZ
 *     ??$WriteEvent@$01@NdisAllocateSharedMemoryTelemetry@@AEBAXXZ
 *     ??$WriteEvent@$03@NdisAllocateSharedMemoryTelemetry@@AEBAXXZ
 *     ?GetElapsedTimeInMicroseconds@KStopwatch@@QEBA_KXZ
 *     ?Stop@KStopwatch@@QEAA_KXZ
 *     ndisDmaTelemetryBucketizeTimeInUs
 */

void __fastcall NdisAllocateSharedMemoryTelemetry::~NdisAllocateSharedMemoryTelemetry(LARGE_INTEGER *this)
{
  unsigned __int64 LowPart; // rax
  bool v3; // zf
  unsigned __int64 QuadPart; // rcx
  unsigned __int8 v5; // al

  if ( this[25].LowPart )
  {
    _InterlockedIncrement64(&qword_1C00F7980);
    LowPart = this[4].LowPart;
    if ( this[25].LowPart == 1 )
    {
      _InterlockedExchangeAdd64(&qword_1C00F7988, LowPart);
    }
    else
    {
      _InterlockedExchangeAdd64(&qword_1C00F7990, LowPart);
    }
  }
  if ( LOBYTE(this->LowPart) || BYTE1(this->LowPart) )
  {
    v3 = LOBYTE(this[11].LowPart) == 0;
    this[7].LowPart = (this[6].LowPart != 0) + 1;
    if ( !v3 )
    {
      KStopwatch::Stop(this + 8);
      this[12].QuadPart = KStopwatch::GetElapsedTimeInMicroseconds((KStopwatch *)&this[8]);
    }
    this[6].HighPart = this[7].LowPart & 3 | this[6].HighPart & 0xFFFFFF00 | (4
                                                                            * (this[13].LowPart & 3 | (4 * (this[19].LowPart & 3 | (4 * (this[25].LowPart & 3))))));
    if ( LOBYTE(this[11].LowPart) )
    {
      QuadPart = this[12].QuadPart;
    }
    else
    {
      QuadPart = 0LL;
    }
    v5 = ndisDmaTelemetryBucketizeTimeInUs(QuadPart);
    v3 = LOBYTE(this->LowPart) == 0;
    HIBYTE(this[6].QuadPart) = v5;
    if ( !v3 )
    {
      if ( (this[6].HighPart & 3) == 2 )
      {
        NdisAllocateSharedMemoryTelemetry::AggregateEvent<2>((__int64)this);
      }
      else
      {
        NdisAllocateSharedMemoryTelemetry::AggregateEvent<4>((__int64)this);
      }
      if ( (this[6].HighPart & 3) == 2 )
      {
        NdisAllocateSharedMemoryTelemetry::WriteEvent<2>((__int64)this);
      }
      else
      {
        NdisAllocateSharedMemoryTelemetry::WriteEvent<4>((__int64)this);
      }
    }
  }
}
