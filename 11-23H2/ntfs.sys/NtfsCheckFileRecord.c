/*
 * XREFs of NtfsCheckFileRecord
 * Callers:
 *     DoAction
 *     NtfsInitializeExtendDirectory
 *     NtfsMountVolume
 *     NtfsNonCachedUsaWrite
 *     NtfsPerformVerifyOperation
 *     NtfsReadMftRecord
 *     NtfsRetrieveOtherFileName
 * Callees:
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachCorruption_Connect
 *     NtfsAttachCorruption_IndexAttribute
 *     NtfsAttachCorruption_IndexOffset
 *     NtfsAttachRepairInfoPriv
 *     NtfsCheckAttributeRecord
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

char __fastcall NtfsCheckFileRecord(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, unsigned int *a6)
{
  unsigned int *v6; // rsi
  __int64 *v7; // r15
  unsigned int v11; // edx
  unsigned int v12; // eax
  unsigned int v13; // r8d
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rbx
  __int64 v18; // rdx
  __int64 v20; // [rsp+28h] [rbp-70h]
  __int64 v21; // [rsp+50h] [rbp-48h]
  __int64 v22; // [rsp+A0h] [rbp+8h] BYREF

  v6 = a6;
  v7 = (__int64 *)a4;
  LODWORD(v22) = 0;
  *a6 = 0;
  if ( *(_DWORD *)a2 != FileSignature
    || (a4 = *(unsigned __int16 *)(a2 + 4), (unsigned __int16)(a4 - 42) > 0x1C4u)
    || (v11 = *(_DWORD *)(*(_QWORD *)(a1 + 96) + 360LL), (*(unsigned __int16 *)(a2 + 6) << 9) - 512 != v11)
    || (*(_BYTE *)(a2 + 22) & 1) == 0 )
  {
    *v6 = 1;
    if ( a5 )
    {
      if ( *(_DWORD *)a2 == BaadSignature )
      {
        if ( !v7 )
        {
          v7 = (__int64 *)a3;
        }
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x249000600CALL, a4, v7, 0LL, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x249000600CALL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x600CAu);
        }
        NtfsRaiseStatusInternal(a1, -1073741566, (_DWORD)v7, 0, 393418LL);
        __debugbreak();
      }
      if ( !v7 )
      {
        v7 = (__int64 *)a3;
      }
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x151000600D3LL, a4, v7, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x151000600D3LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x600D3u);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, (_DWORD)v7, 0, 393427LL);
      __debugbreak();
    }
    return 0;
  }
  v12 = *(_DWORD *)(a2 + 24);
  v13 = (2 * (v11 >> 9) + 51) & 0xFFFFFFF8;
  if ( v12 > v11
    || v12 < v13
    || *(_DWORD *)(a2 + 28) != v11
    || (v14 = *(unsigned __int16 *)(a2 + 20), (unsigned int)v14 < v13)
    || (unsigned int)v14 > v11 - 24
    || (unsigned __int16)v14 <= (unsigned __int16)a4
    || (v15 = *(unsigned __int16 *)(a2 + 20), v14 != ((v14 + 7) & 0xFFFFFFFFFFFFFFF8uLL)) )
  {
    *v6 = 2;
    if ( a5 )
    {
      if ( !v7 )
      {
        v7 = (__int64 *)a3;
      }
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x152000600F7LL, a4, v7, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x152000600F7LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x600F7u);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, (_DWORD)v7, 0, 393463LL);
      __debugbreak();
    }
    return 0;
  }
  if ( !a3 )
  {
    goto LABEL_18;
  }
  if ( (unsigned int)v14 > v13 && (*(_WORD *)(a2 + 42) != *(_WORD *)(a3 + 4) || *(_DWORD *)(a2 + 44) != *(_DWORD *)a3) )
  {
    *v6 = 3;
    if ( a5 )
    {
      if ( !v7 )
      {
        v7 = (__int64 *)a3;
      }
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x15300060111LL, a4, v7, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x15300060111LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x60111u);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, (_DWORD)v7, 0, 393489LL);
      __debugbreak();
    }
    return 0;
  }
  if ( v7
    && (v16 = *v7, ((*(_QWORD *)a3 ^ *v7) & 0xFFFFFFFFFFFFLL) != 0)
    && (*(_WORD *)(a2 + 36) != WORD2(v16) || *(_DWORD *)(a2 + 32) != (_DWORD)v16) )
  {
    *v6 = 4;
    if ( a5 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x1650006012BLL, a4, v7, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1650006012BLL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x6012Bu);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, (_DWORD)v7, 0, 393515LL);
      __debugbreak();
    }
  }
  else
  {
LABEL_18:
    v17 = v15 + a2;
    if ( *(_DWORD *)(v15 + a2) == -1 )
    {
      return 1;
    }
    while ( NtfsCheckAttributeRecord(*(_QWORD *)(a1 + 96), a2, v17, a4, v6, &v22) )
    {
      v17 += *(unsigned int *)(v17 + 4);
      if ( *(_DWORD *)v17 == -1 )
      {
        return 1;
      }
    }
    if ( a5 )
    {
      if ( *v6 == 48 )
      {
        if ( !(_DWORD)v22 )
        {
          if ( !v7 )
          {
            v7 = (__int64 *)a3;
          }
          NtfsAttachCorruption_Connect(
            a1,
            v18,
            0x16C00060178LL,
            a4,
            (__int64 *)&LogFileReference,
            v20,
            160,
            4,
            L"$I30",
            0LL,
            v21,
            v7);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x16C00060178LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x60178u);
          }
          NtfsRaiseStatusInternal(a1, -1073741566, (unsigned int)&LogFileReference, 0, 393592LL);
          __debugbreak();
        }
      }
      else if ( *v6 == 144 )
      {
        if ( (unsigned int)v22 >= 0x20
          && (unsigned int)v22 > *(_DWORD *)(*(unsigned __int16 *)(v17 + 20) + v17 + 16) + 16 )
        {
          if ( !v7 )
          {
            v7 = (__int64 *)a3;
          }
          NtfsAttachCorruption_IndexOffset(
            a1,
            (unsigned int)v22,
            0x156000601A5LL,
            0,
            v7,
            0LL,
            *(_DWORD *)v17,
            *(_BYTE *)(v17 + 9),
            (void *)(v17 + *(unsigned __int16 *)(v17 + 10)),
            -1LL,
            v21,
            0,
            v22 - 16);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x156000601A5LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x601A5u);
          }
          NtfsRaiseStatusInternal(a1, -1073741566, (_DWORD)v7, 0, 393637LL);
          __debugbreak();
        }
        if ( !v7 )
        {
          v7 = (__int64 *)a3;
        }
        NtfsAttachCorruption_IndexAttribute(
          a1,
          (unsigned int)v22,
          0x15500060195LL,
          0,
          v7,
          0LL,
          *(_DWORD *)v17,
          *(_BYTE *)(v17 + 9),
          (void *)(v17 + *(unsigned __int16 *)(v17 + 10)));
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x15500060195LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x60195u);
        }
        NtfsRaiseStatusInternal(a1, -1073741566, (_DWORD)v7, 0, 393621LL);
        __debugbreak();
      }
      if ( !v7 )
      {
        v7 = (__int64 *)a3;
      }
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x154000601AFLL, a4, v7, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x154000601AFLL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x601AFu);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, (_DWORD)v7, 0, 393647LL);
      __debugbreak();
    }
  }
  return 0;
}
