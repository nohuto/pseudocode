/*
 * XREFs of PciBridgeInterface_ControlErrorReporting @ 0x1C0015600
 * Callers:
 *     <none>
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0007960 (PciWriteDeviceConfig.c)
 */

__int64 __fastcall PciBridgeInterface_ControlErrorReporting(__int64 a1, _WORD *a2, char a3)
{
  __int64 v3; // r10
  __int64 result; // rax

  v3 = *(_QWORD *)(a1 + 200);
  if ( v3 )
  {
    if ( a3 )
    {
      *a2 = *(_WORD *)(v3 + 42);
      *(_WORD *)(*(_QWORD *)(a1 + 200) + 42LL) &= ~1u;
      *(_WORD *)(*(_QWORD *)(a1 + 200) + 42LL) &= ~2u;
      *(_WORD *)(*(_QWORD *)(a1 + 200) + 42LL) &= ~4u;
      *(_WORD *)(*(_QWORD *)(a1 + 200) + 42LL) &= ~8u;
    }
    else
    {
      *(_WORD *)(v3 + 42) ^= (*a2 ^ *(_WORD *)(v3 + 42)) & 1;
      *(_WORD *)(*(_QWORD *)(a1 + 200) + 42LL) ^= (*a2 ^ *(_WORD *)(*(_QWORD *)(a1 + 200) + 42LL)) & 2;
      *(_WORD *)(*(_QWORD *)(a1 + 200) + 42LL) ^= (*a2 ^ *(_WORD *)(*(_QWORD *)(a1 + 200) + 42LL)) & 4;
      *(_WORD *)(*(_QWORD *)(a1 + 200) + 42LL) ^= (*a2 ^ *(_WORD *)(*(_QWORD *)(a1 + 200) + 42LL)) & 8;
    }
    return PciWriteDeviceConfig(
             *(_QWORD *)(*(_QWORD *)(a1 + 200) + 8LL),
             (unsigned __int8 *)(*(_QWORD *)(a1 + 200) + 42LL),
             (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(a1 + 200) + 8LL) + 60LL) + 8,
             2u);
  }
  return result;
}
