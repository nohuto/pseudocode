/*
 * XREFs of ViSetIoBuildRequestFlag
 * Callers:
 *     ViIovIoBuildAsynchronousFsdRequest_Exit
 *     ViIovIoBuildDeviceIoControlRequest_Exit
 *     ViIovIoBuildSynchronousFsdRequest_Exit
 * Callees:
 *     VfPacketFindAndLock
 *     VfPacketReleaseLock
 */

volatile signed __int32 *__fastcall ViSetIoBuildRequestFlag(unsigned __int64 a1)
{
  volatile signed __int32 *result; // rax
  volatile signed __int32 *v3; // rcx
  int v4; // eax
  __int64 v5; // rdx

  result = VfPacketFindAndLock(a1);
  v3 = result;
  if ( result )
  {
    *((_DWORD *)result + 14) |= 0x1000u;
    v4 = *(_DWORD *)(a1 + 16);
    if ( (v4 & 0x10) != 0 && (v4 & 0x40) != 0 && (v4 & 0x20) != 0 )
    {
      v5 = *(_QWORD *)(a1 + 184);
      if ( (unsigned __int8)(*(_BYTE *)(v5 - 72) - 14) <= 1u )
      {
        *((_QWORD *)v3 + 25) = *(_QWORD *)(a1 + 24);
        *((_DWORD *)v3 + 52) = *(_DWORD *)(v5 - 64);
      }
    }
    return (volatile signed __int32 *)VfPacketReleaseLock(v3);
  }
  return result;
}
