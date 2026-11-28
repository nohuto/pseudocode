/*
 * XREFs of NtfsScanForFreeInstance @ 0x1C0204558
 * Callers:
 *     NtfsCreateAttributeWithValue @ 0x1C0102020 (NtfsCreateAttributeWithValue.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C0121AF4 (NtfsCreateAttributeWithAllocation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005ABA0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020F920 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsScanForFreeInstance(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  unsigned int v3; // ebx
  unsigned __int64 v4; // r10
  unsigned int v6; // r9d
  __int16 v7; // r11
  __int64 v8; // rcx
  unsigned __int16 *i; // r8
  __int64 v11; // r10
  unsigned int v12; // esi
  unsigned __int16 v13; // dx
  unsigned __int16 *v14; // r14
  unsigned __int16 v15; // ax
  unsigned int v16; // edi
  unsigned __int16 v17; // cx
  unsigned __int16 v18; // r11
  __int64 v19; // rcx
  int v20; // esi
  _WORD v21[128]; // [rsp+40h] [rbp-128h] BYREF

  v3 = 0;
  v4 = a3 + *(unsigned __int16 *)(a3 + 20);
  v6 = 0;
  v7 = -1;
  if ( *(_DWORD *)v4 == -1 )
    return (unsigned __int16)v3;
  do
  {
    v8 = v6++;
    v21[v8] = *(_WORD *)(v4 + 14);
    v4 += *(unsigned int *)(v4 + 4);
    if ( v4 < a3 || v4 >= a3 + *(unsigned int *)(*(_QWORD *)(a2 + 96) + 360LL) )
    {
      v20 = a2 + 8;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 222493, v6, a2 + 8, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA80003651DLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3651Du);
      NtfsRaiseStatusInternal(a1, -1073741566, v20, 0, 222493LL);
    }
  }
  while ( *(_DWORD *)v4 != -1 );
  if ( !v6 )
    return (unsigned __int16)v3;
  if ( v6 == 1 )
  {
    LOBYTE(v3) = v21[0] == 0;
    return (unsigned __int16)v3;
  }
  for ( i = v21; ; ++i )
  {
    v11 = v3 + 1;
    v12 = v11;
    v13 = v21[v3];
    if ( (unsigned int)v11 < v6 )
    {
      v14 = &v21[v11];
      do
      {
        v15 = *v14;
        v16 = v12;
        ++v14;
        v17 = v15;
        if ( v15 >= v13 )
        {
          v17 = v13;
          v16 = v3;
        }
        ++v12;
        v3 = v16;
        v13 = v17;
      }
      while ( v12 < v6 );
    }
    v18 = v7 + 1;
    if ( v18 != v13 )
      break;
    v7 = v13;
    v19 = v3;
    v3 = v11;
    v21[v19] = *i;
    *i = v13;
    if ( (unsigned int)v11 >= v6 )
      return (unsigned __int16)v6;
  }
  return v18;
}
