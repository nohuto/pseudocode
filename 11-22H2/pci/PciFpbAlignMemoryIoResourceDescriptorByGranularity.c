/*
 * XREFs of PciFpbAlignMemoryIoResourceDescriptorByGranularity @ 0x1C0072B24
 * Callers:
 *     PciFpbArbMempFixResourceRequirement @ 0x1C00717C0 (PciFpbArbMempFixResourceRequirement.c)
 * Callees:
 *     PciFpbVectorSpaceGranularityEncodingToNumericAlignment @ 0x1C0023C78 (PciFpbVectorSpaceGranularityEncodingToNumericAlignment.c)
 */

NTSTATUS __fastcall PciFpbAlignMemoryIoResourceDescriptorByGranularity(__int64 a1, struct _IO_RESOURCE_DESCRIPTOR *a2)
{
  char v2; // al
  __int16 v6; // r8
  int v7; // edx
  ULONGLONG v8; // r9
  ULONGLONG MaximumAddress; // r10
  __int64 v10; // r11
  ULONGLONG Alignment; // [rsp+48h] [rbp+10h] BYREF

  v2 = a2->Type - 3;
  Alignment = 0LL;
  if ( (v2 & 0xFB) != 0 )
    return -1073741811;
  RtlIoDecodeMemIoResource(a2, &Alignment, 0LL, 0LL);
  v6 = a2->Flags & 4;
  v7 = HIBYTE(*(_DWORD *)(a1 + 48));
  if ( !v6 )
    LOBYTE(v7) = BYTE2(*(_DWORD *)(a1 + 48));
  v8 = PciFpbVectorSpaceGranularityEncodingToNumericAlignment((unsigned int)(v6 != 0) + 2, v7 & 0xF, 0LL);
  if ( v8 < Alignment )
    v8 = Alignment;
  return RtlIoEncodeMemIoResource(a2, a2->Type, ~(v8 - 1) & (v8 + v10 - 1), v8, 0LL, MaximumAddress);
}
