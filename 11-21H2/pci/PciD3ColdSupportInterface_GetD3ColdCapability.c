/*
 * XREFs of PciD3ColdSupportInterface_GetD3ColdCapability @ 0x1C005DB30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00109F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciD3ColdSupportInterface_GetD3ColdCapability(_QWORD *a1, bool *a2)
{
  __int64 (__fastcall *v2)(_QWORD); // rax
  __int64 result; // rax

  v2 = (__int64 (__fastcall *)(_QWORD))a1[167];
  if ( !v2 || (result = v2(a1[162]), (int)result < 0) )
  {
    *a2 = *(_DWORD *)(a1[18] + 396LL) == 5;
    return 0LL;
  }
  return result;
}
