/*
 * XREFs of ?Clear@?$CList@U_TOKEN_VALUE@CStringMap@@@@QEAAXXZ @ 0x18010B5A8
 * Callers:
 *     ?IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x18010AE80 (-IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 *     ??1CTpRequestMessage@@UEAA@XZ @ 0x18010B484 (--1CTpRequestMessage@@UEAA@XZ.c)
 *     ??1CTpArgumentSet@@UEAA@XZ @ 0x1801571B4 (--1CTpArgumentSet@@UEAA@XZ.c)
 *     ??_GCTpArgumentSet@@UEAAPEAXI@Z @ 0x1802868B0 (--_GCTpArgumentSet@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1_TOKEN_VALUE@CStringMap@@QEAA@XZ @ 0x18010B60C (--1_TOKEN_VALUE@CStringMap@@QEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall CList<CStringMap::_TOKEN_VALUE>::Clear(__int64 a1)
{
  CStringMap::_TOKEN_VALUE *v2; // rdi

  while ( 1 )
  {
    v2 = *(CStringMap::_TOKEN_VALUE **)a1;
    if ( !*(_QWORD *)a1 )
      break;
    *(_QWORD *)a1 = *((_QWORD *)v2 + 4);
    if ( v2 == *(CStringMap::_TOKEN_VALUE **)(a1 + 8) )
      *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 24) = 0LL;
    *(_QWORD *)(a1 + 32) = 0LL;
    *(_DWORD *)(a1 + 40) = -1;
    CStringMap::_TOKEN_VALUE::~_TOKEN_VALUE(v2);
    operator delete(v2, 0x28uLL);
    --*(_DWORD *)(a1 + 16);
  }
}
