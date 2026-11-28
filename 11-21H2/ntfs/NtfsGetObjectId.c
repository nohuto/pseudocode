/*
 * XREFs of NtfsGetObjectId @ 0x1C00CC778
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     NtfsGetObjectIdInternal @ 0x1C00CD6CC (NtfsGetObjectIdInternal.c)
 */

__int64 __fastcall NtfsGetObjectId(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rdi
  int v3; // ebx
  __int64 v5; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  PVOID v9; // rax
  signed int ObjectIdInternal; // eax
  __int64 v11; // r9
  unsigned int v12; // edi
  unsigned int v14; // r8d
  __int64 v15; // rcx
  _QWORD v16[5]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v17; // [rsp+78h] [rbp+10h] BYREF
  __int64 v18; // [rsp+80h] [rbp+18h] BYREF
  __int64 v19; // [rsp+88h] [rbp+20h] BYREF

  v2 = a2[23];
  v3 = 0;
  v17 = 0LL;
  v5 = *(_QWORD *)(v2 + 48);
  v19 = 0LL;
  v16[0] = 0LL;
  v18 = 0LL;
  if ( (unsigned int)NtfsDecodeFileObject(a1, v5, (__int64)&v17, &v19, (__int64)v16, (__int64)&v18, 1) - 2 > 1 )
  {
    v12 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x35047Cu);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return v12;
    v14 = 3474557;
LABEL_54:
    NtfsStatusTraceAndDebugInternal(0LL, v12, v14);
    return v12;
  }
  if ( !*(_QWORD *)(v17 + 160) )
  {
    v12 = -1073741156;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000029C, 0x350487u);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741156, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return v12;
    v14 = 3474568;
    goto LABEL_54;
  }
  if ( v18 && (*(_DWORD *)(v18 + 4) & 0x2000) != 0 )
  {
    v12 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x350493u);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return v12;
    v14 = 3474580;
    goto LABEL_54;
  }
  v9 = (PVOID)a2[3];
  if ( !v9 )
  {
    v15 = a2[1];
    if ( !v15 )
    {
      v12 = -1073741592;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 0x3504ACu);
      LOBYTE(v8) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741592, v8, 0);
      if ( NtfsStatusDebugFlags )
      {
        v14 = 3474605;
        goto LABEL_54;
      }
      return v12;
    }
    v9 = (*(_BYTE *)(v15 + 10) & 5) != 0
       ? *(PVOID *)(v15 + 24)
       : MmMapLockedPagesSpecifyCache((PMDL)v15, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( !v9 )
    {
      v12 = -1073741670;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x3504A6u);
      LOBYTE(v8) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741670, v8, 0);
      if ( !NtfsStatusDebugFlags )
        return v12;
      v14 = 3474599;
      goto LABEL_54;
    }
  }
  if ( *(_DWORD *)(v2 + 8) >= 0x40u )
  {
    LOBYTE(v7) = 1;
    ObjectIdInternal = NtfsGetObjectIdInternal(a1, v19, v7, v9);
    v12 = ObjectIdInternal;
    if ( ObjectIdInternal >= 0 )
      *(_QWORD *)(*(_QWORD *)(a1 + 104) + 56LL) = 64LL;
    if ( NtfsStatusDebugFlags )
    {
      if ( ObjectIdInternal == 294 || !ObjectIdInternal || (unsigned int)(ObjectIdInternal - 298) <= 1 )
        goto LABEL_24;
      if ( (unsigned int)ObjectIdInternal < 0xFFFFFFED )
      {
        switch ( ObjectIdInternal )
        {
          case -1073741802:
          case -2147483642:
          case -1073741807:
            goto LABEL_22;
          case 259:
            goto LABEL_24;
          case -2147483643:
          case -1073741608:
            goto LABEL_22;
        }
        NtfsStatusTraceAndDebugInternal(a1, ObjectIdInternal, 0x3504CAu);
      }
    }
    if ( (v12 & 0x80000000) != 0 )
    {
LABEL_22:
      LOBYTE(v11) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v12, v11, v3);
      return v12;
    }
LABEL_24:
    v3 = 1;
    goto LABEL_22;
  }
  v12 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x3504B6u);
  LOBYTE(v8) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v8, 0);
  if ( NtfsStatusDebugFlags )
  {
    v14 = 3474615;
    goto LABEL_54;
  }
  return v12;
}
