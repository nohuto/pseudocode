/*
 * XREFs of ??_L@YAXPEAX_K1P6AX0@Z2@Z
 * Callers:
 *     ??0?$CRealTimeSafeList@VCConnectionNode@@V?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@@@QEAA@XZ
 *     ??0CAudioProcessor@@QEAA@XZ
 *     ?RuntimeClassInitialize@EventTargetArray@Details@WRL@Microsoft@@QEAAJ_K@Z
 * Callees:
 *     ?__ArrayUnwind@@YAXPEAX_K1P6AX0@Z@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall `eh vector constructor iterator'(char *a1, __int64 a2, __int64 a3, void (*a4)(void *))
{
  __int64 i; // rbx

  for ( i = 0LL; i != a3; ++i )
  {
    _guard_xfg_dispatch_icall_fptr((__int64)a1, (__int64)_guard_xfg_dispatch_icall_fptr);
    a1 += a2;
  }
}
