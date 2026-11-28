/*
 * XREFs of IppReassemblyHashKey @ 0x1C019C0F8
 * Callers:
 *     IppCreateReassembly @ 0x1C019B848 (IppCreateReassembly.c)
 *     IppFindOrCreateGroupForFragment @ 0x1C01A05B0 (IppFindOrCreateGroupForFragment.c)
 *     Ipv4pFragmentLookup @ 0x1C01B111C (Ipv4pFragmentLookup.c)
 *     Ipv6pFragmentLookup @ 0x1C01B71DC (Ipv6pFragmentLookup.c)
 * Callees:
 *     <none>
 */

int __fastcall IppReassemblyHashKey(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v4; // rdx
  unsigned int v6; // edi
  unsigned int v7; // eax
  __int64 v8; // rdx
  unsigned int v9; // eax
  int v11; // [rsp+38h] [rbp+10h] BYREF

  v11 = a2;
  v3 = *(_QWORD *)(a1 + 40);
  v4 = 12LL;
  v6 = *(unsigned __int16 *)(*(_QWORD *)(v3 + 16) + 6LL);
  if ( (int *)v3 != &Ipv4Global )
    v4 = 8LL;
  v7 = RtlCompute37Hash((unsigned int)g_37HashSeed, a3 + v4, *(unsigned __int16 *)(*(_QWORD *)(v3 + 16) + 6LL));
  v8 = 16LL;
  if ( (int *)v3 != &Ipv4Global )
    v8 = 24LL;
  v9 = RtlCompute37Hash(v7, a3 + v8, v6);
  return RtlCompute37Hash(v9, &v11, 4LL) | 0x80000000;
}
