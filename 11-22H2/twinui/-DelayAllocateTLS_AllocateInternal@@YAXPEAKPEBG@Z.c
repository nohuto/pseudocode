/*
 * XREFs of ?DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z @ 0x18026BE00
 * Callers:
 *     ?DelayAllocateTLS@@YAJPEAKPEBG@Z @ 0x18026BDD0 (-DelayAllocateTLS@@YAJPEAKPEBG@Z.c)
 * Callees:
 *     ??$Allocated@AEAPEBG@DelayAllocateTLSTelemetry@@SAXAEAPEBG@Z @ 0x18026BB6C (--$Allocated@AEAPEBG@DelayAllocateTLSTelemetry@@SAXAEAPEBG@Z.c)
 */

void __fastcall DelayAllocateTLS_AllocateInternal(unsigned int *a1, const unsigned __int16 *a2)
{
  DWORD v3; // ecx
  const unsigned __int16 *v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = a2;
  v3 = TlsAlloc();
  if ( v3 != -1 )
  {
    if ( _InterlockedCompareExchange((volatile signed __int32 *)a1, v3, -1) == -1 )
      DelayAllocateTLSTelemetry::Allocated<unsigned short const * &>((__int64 *)&v4);
    else
      TlsFree(v3);
  }
}
