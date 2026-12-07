/*
 * XREFs of HalAllocateAdapterChannel
 * Callers:
 *     <none>
 * Callees:
 *     HalAllocateAdapterChannelV2
 *     HalpAllocateAdapterChannel
 *     HalpDmaExtractFromVerifierShadowAdapter
 *     HalpDmaGetAdapterVersion
 */

__int64 __fastcall HalAllocateAdapterChannel(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rax
  unsigned int v6; // r8d
  __int64 (__fastcall *v7)(_QWORD, _QWORD, __int64, _QWORD); // r9
  __int64 v8; // r10
  __int64 v9; // r11

  v5 = HalpDmaExtractFromVerifierShadowAdapter(a1);
  if ( (unsigned int)HalpDmaGetAdapterVersion(v5) == 2 )
  {
    return HalAllocateAdapterChannelV2(v9, v8, v6, v7);
  }
  *(_DWORD *)(v8 + 20) &= ~2u;
  return HalpAllocateAdapterChannel(v9, v8, v6, *(_DWORD *)(v9 + 252) >> 12, 0, a4);
}
