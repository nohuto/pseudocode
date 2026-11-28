/*
 * XREFs of WfpAleValidateWildcardPortRange @ 0x1C0167630
 * Callers:
 *     InetInspectAcquirePort @ 0x1C013CFB8 (InetInspectAcquirePort.c)
 * Callees:
 *     FindPermittedPorts @ 0x1C0065D80 (FindPermittedPorts.c)
 */

__int64 __fastcall WfpAleValidateWildcardPortRange(
        unsigned __int16 *a1,
        __int64 a2,
        __int64 a3,
        __int16 a4,
        __int64 a5,
        unsigned __int16 *a6,
        unsigned __int16 *a7)
{
  __int64 v7; // rbx
  unsigned __int16 v12; // di
  __int64 v14; // r10
  void *v15; // rdx
  __int64 v16; // rax
  int v17; // [rsp+50h] [rbp-38h]

  v7 = 0LL;
  v12 = 38;
  if ( *(_WORD *)(a2 + 60) == 2 )
    v12 = 36;
  if ( (unsigned int)KfdIsLayerEmpty(v12) )
    return 0LL;
  v14 = *(_QWORD *)(a2 + 488);
  v15 = &gAleNullSid;
  if ( *(_QWORD *)(v14 + 264) )
    v15 = *(void **)(v14 + 264);
  v16 = *(_QWORD *)(v14 + 144);
  if ( v16 )
    v7 = *(_QWORD *)(*(_QWORD *)(v16 + 8) + 32LL);
  return FindPermittedPorts(
           a1,
           v12,
           *(_QWORD *)(*(_QWORD *)(a2 + 480) + 16LL),
           *(unsigned __int16 *)(*(_QWORD *)(a2 + 480) + 10LL),
           v14 + 208,
           *(_DWORD *)(v14 + 72),
           (__int64)v15,
           v7,
           a3,
           a4,
           v17,
           *(_BYTE *)(a2 + 40),
           a6,
           a7);
}
