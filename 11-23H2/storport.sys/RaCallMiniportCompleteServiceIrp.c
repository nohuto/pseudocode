/*
 * XREFs of RaCallMiniportCompleteServiceIrp
 * Callers:
 *     RaidAdapterRemoveDeviceIrp
 * Callees:
 *     _guard_dispatch_icall_nop
 */

void __fastcall RaCallMiniportCompleteServiceIrp(__int64 a1)
{
  __int64 v1; // r8
  __int64 v2; // rdx
  void (__fastcall *v3)(__int64); // rax

  v1 = *(_QWORD *)(a1 + 576);
  if ( v1 )
  {
    v2 = *(_QWORD *)(a1 + 568);
    if ( v2 )
    {
      if ( !*(_BYTE *)(a1 + 4306) && (*(_BYTE *)(a1 + 584) & 4) != 0 )
      {
        v3 = *(void (__fastcall **)(__int64))(v2 + 152);
        if ( v3 )
        {
          v3(v1 + 16);
        }
      }
    }
  }
}
