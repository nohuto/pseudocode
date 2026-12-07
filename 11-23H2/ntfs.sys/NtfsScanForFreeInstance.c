/*
 * XREFs of NtfsScanForFreeInstance
 * Callers:
 *     NtfsCreateAttributeWithAllocation
 *     NtfsCreateAttributeWithValue
 * Callees:
 *     __security_check_cookie
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsScanForFreeInstance(_LIST_ENTRY *a1, __int64 a2, unsigned __int64 a3)
{
  unsigned int v3; // ebx
  unsigned __int64 v4; // r10
  __int64 v6; // r9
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
  LODWORD(v6) = 0;
  v7 = -1;
  if ( *(_DWORD *)v4 == -1 )
  {
    return (unsigned __int16)v3;
  }
  do
  {
    v8 = (unsigned int)v6;
    v6 = (unsigned int)(v6 + 1);
    v21[v8] = *(_WORD *)(v4 + 14);
    v4 += *(unsigned int *)(v4 + 4);
    if ( v4 < a3 || v4 >= a3 + *(unsigned int *)(*(_QWORD *)(a2 + 96) + 360LL) )
    {
      v20 = a2 + 8;
      NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0xA80003652BLL, v6, (_DWORD *)(a2 + 8), 0LL, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0xA80003652BLL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3652Bu);
      }
      NtfsRaiseStatusInternal((_DWORD)a1, -1073741566, v20, 0, 222507LL);
      JUMPOUT(0x1C0204935LL);
    }
  }
  while ( *(_DWORD *)v4 != -1 );
  if ( !(_DWORD)v6 )
  {
    return (unsigned __int16)v3;
  }
  if ( (_DWORD)v6 == 1 )
  {
    LOBYTE(v3) = v21[0] == 0;
    return (unsigned __int16)v3;
  }
  for ( i = v21; ; ++i )
  {
    v11 = v3 + 1;
    v12 = v11;
    v13 = v21[v3];
    if ( (unsigned int)v11 < (unsigned int)v6 )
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
      while ( v12 < (unsigned int)v6 );
    }
    v18 = v7 + 1;
    if ( v18 != v13 )
    {
      break;
    }
    v7 = v13;
    v19 = v3;
    v3 = v11;
    v21[v19] = *i;
    *i = v13;
    if ( (unsigned int)v11 >= (unsigned int)v6 )
    {
      return (unsigned __int16)v6;
    }
  }
  return v18;
}
