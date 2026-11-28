/*
 * XREFs of USBPORT_ComputeAllocatedTtBandwidth @ 0x1C0027D28
 * Callers:
 *     USBPORT_ComputeAllocatedBandwidth @ 0x1C0027B94 (USBPORT_ComputeAllocatedBandwidth.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     _guard_dispatch_icall_nop @ 0x1C0019280 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall USBPORT_ComputeAllocatedTtBandwidth(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // rbx
  unsigned int v4; // edi
  unsigned int v5; // esi
  __int64 v6; // rbp
  int v7; // eax
  __int64 result; // rax
  __int64 v9; // rcx

  v2 = *(_QWORD *)(a1 + 64);
  v4 = 0;
  USBPORT_AssertSig(v2, *(_DWORD *)v2, 0x4F444648u);
  v5 = 0;
  v6 = 0LL;
  do
  {
    v7 = *(_DWORD *)(v2 + 1320);
    if ( (v7 & 0x10) != 0 )
    {
      if ( (v7 & 0x400) != 0 )
      {
        v9 = *(_QWORD *)(v2 + 1096);
        result = 0LL;
        if ( *(_DWORD *)(v9 + 32) >= 0x12Cu && *(_QWORD *)(v9 + 816) )
          result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(v9 + 816))(
                     *(_QWORD *)(v2 + 1088),
                     *(_QWORD *)(v2 + 5264),
                     *(_QWORD *)(a2 + 88),
                     v5);
      }
      else
      {
        result = (unsigned __int16)*(_DWORD *)(*(_QWORD *)(a2 + 88) + v6 + 2056);
      }
    }
    else
    {
      result = 0LL;
    }
    if ( (unsigned int)result <= v4 )
      result = v4;
    ++v5;
    v6 += 32LL;
    v4 = result;
  }
  while ( v5 < 0x20 );
  return result;
}
