/*
 * XREFs of ??1NdisFreeSharedMemoryTelemetry@@QEAA@XZ
 * Callers:
 *     NdisFreeSharedMemory
 * Callees:
 *     ?AggregateEvent@NdisFreeSharedMemoryTelemetry@@AEBAXXZ
 *     ?GetElapsedTimeInMicroseconds@KStopwatch@@QEBA_KXZ
 *     ?Stop@KStopwatch@@QEAA_KXZ
 *     ?WriteEvent@NdisFreeSharedMemoryTelemetry@@AEBAXXZ
 *     ndisDmaTelemetryBucketizeTimeInUs
 */

void __fastcall NdisFreeSharedMemoryTelemetry::~NdisFreeSharedMemoryTelemetry(LARGE_INTEGER *this)
{
  unsigned __int64 QuadPart; // rsi

  QuadPart = 0LL;
  if ( this[12].LowPart == 1 && BYTE1(this->LowPart) )
  {
    _InterlockedIncrement64(&qword_1C00F7998);
    _InterlockedExchangeAdd64(&qword_1C00F79A0, this[4].LowPart);
  }
  if ( LOBYTE(this->LowPart) )
  {
    this[6].LowPart = 1;
    if ( LOBYTE(this[10].LowPart) )
    {
      KStopwatch::Stop(this + 7);
      this[11].QuadPart = KStopwatch::GetElapsedTimeInMicroseconds((KStopwatch *)&this[7]);
    }
    this[24].LowPart = this[24].LowPart & 0xFFFFFFC0 | this[6].LowPart & 3 | (4
                                                                            * (this[12].LowPart & 3 | (4 * (this[18].LowPart & 3))));
    if ( LOBYTE(this[10].LowPart) )
    {
      QuadPart = this[11].QuadPart;
    }
    BYTE3(this[24].QuadPart) = ndisDmaTelemetryBucketizeTimeInUs(QuadPart);
    NdisFreeSharedMemoryTelemetry::AggregateEvent((NdisFreeSharedMemoryTelemetry *)this);
    NdisFreeSharedMemoryTelemetry::WriteEvent((NdisFreeSharedMemoryTelemetry *)this);
  }
}
