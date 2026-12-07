/*
 * XREFs of WheapLogIpmiSELEvent
 * Callers:
 *     WheaSelLogErrorPkt
 *     WheaSelLogEvent
 * Callees:
 *     memmove
 *     memset
 *     WheapLogIpmiSELEventHighIrql
 */

void __fastcall WheapLogIpmiSELEvent(void *Src, size_t Size, int a3)
{
  unsigned int v4; // ebx
  unsigned int v6; // r9d

  v4 = Size;
  if ( WheapHighIrqlLogSelHandler )
  {
    memset(&unk_140C2BA14, 0, 0xFECuLL);
    WheapSelBuffer = 1381192527;
    dword_140C2BA04 = 1;
    v6 = 4075;
    dword_140C2BA0C = a3;
    if ( v4 + 21 <= 0x1000 )
    {
      v6 = v4;
    }
    dword_140C2BA10 = v6;
    dword_140C2BA08 = v6 + 20;
    memmove(&unk_140C2BA14, Src, v6);
    WheapLogIpmiSELEventHighIrql();
  }
}
