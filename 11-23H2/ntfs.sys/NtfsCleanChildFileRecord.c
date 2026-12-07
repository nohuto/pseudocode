/*
 * XREFs of NtfsCleanChildFileRecord
 * Callers:
 *     NtfsCleanFileAndDirectoryMetadataWorker
 * Callees:
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanAttributeList
 *     NtfsCleanDirectory
 *     NtfsCleanIndexRoot
 *     NtfsIsZeroMemory
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsCleanChildFileRecord(_LIST_ENTRY *a1, __int64 a2, __int64 a3, void *a4)
{
  __int64 v4; // rax
  char v5; // bp
  unsigned __int64 v7; // rbx
  unsigned __int64 v10; // r14
  unsigned __int64 i; // rax
  _DWORD *v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rax
  unsigned __int64 v15; // r15
  __int64 v16; // rax
  _BYTE *v17; // r9
  unsigned __int16 v18; // ax
  unsigned __int64 v19; // rdx
  size_t v20; // r8
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // r9
  size_t v23; // r8
  _BYTE *v24; // rbx
  size_t v25; // r8
  __int64 *v26; // rbp
  char v27; // [rsp+78h] [rbp+10h] BYREF

  v4 = *(_QWORD *)(a2 + 96);
  v5 = 0;
  v7 = a3 + *(unsigned __int16 *)(a3 + 20);
  v27 = 0;
  v10 = a3 + *(unsigned int *)(v4 + 360);
  if ( (*(_BYTE *)(a3 + 22) & 1) == 0 || v7 >= v10 )
  {
    v26 = (__int64 *)(a2 + 8);
    NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x18C000374E2LL, (__int64)a4, (_DWORD *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x18C000374E2LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x374E2u);
    }
    NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, v26, a2, 226530LL);
  }
  for ( i = v7 + 8; ; i = v15 + 8 )
  {
    if ( i > v10
      || (v12 = (_DWORD *)(v7 + 4), *(_DWORD *)v7 != -1) && ((v13 = (unsigned int)*v12, !(_DWORD)v13) || v7 + v13 > v10) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x19100037501LL, (__int64)a4, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, v7, (_LIST_ENTRY *)0x19100037501LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x37501u);
      }
      NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, (__int64 *)(a2 + 8), a2, 226561LL);
    }
    v14 = (unsigned int)*v12;
    if ( *(_DWORD *)v7 == -1 )
    {
      break;
    }
    v15 = v7 + v14;
    v16 = *(unsigned __int8 *)(v7 + 9);
    if ( (_BYTE)v16 )
    {
      v17 = (_BYTE *)(v7 + *(unsigned __int16 *)(v7 + 10) + 2 * v16);
      if ( *(_BYTE *)(v7 + 8) )
      {
        v18 = *(_WORD *)(v7 + 32);
      }
      else
      {
        v18 = *(_WORD *)(v7 + 20);
      }
      v19 = v7 + v18;
      if ( v19 < (unsigned __int64)v17 || v19 > v15 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x1920003753ALL, (__int64)v17, (_DWORD *)(a2 + 8), a2, 0);
        NtfsAttachRepairInfoPriv((__int64)a1, 256, v7, (_LIST_ENTRY *)0x1920003753ALL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3753Au);
        }
        NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, (__int64 *)(a2 + 8), a2, 226618LL);
      }
      if ( !NtfsIsZeroMemory(v17, (unsigned int)(v19 - (_DWORD)v17), (unsigned int)(v19 - (_DWORD)v17)) )
      {
        memset(a4, 0, v20);
        v5 = 1;
        v27 = 1;
      }
    }
    if ( !*(_BYTE *)(v7 + 8) )
    {
      v21 = v7 + *(unsigned __int16 *)(v7 + 20);
      v22 = v21 + *(unsigned int *)(v7 + 16);
      if ( v22 > v15 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x1930003755FLL, v22, (_DWORD *)(a2 + 8), a2, 0);
        NtfsAttachRepairInfoPriv((__int64)a1, 256, v7, (_LIST_ENTRY *)0x1930003755FLL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3755Fu);
        }
        NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, (__int64 *)(a2 + 8), a2, 226655LL);
      }
      if ( !NtfsIsZeroMemory(
              (_BYTE *)(v21 + *(unsigned int *)(v7 + 16)),
              (unsigned int)(v15 - v22),
              (unsigned int)(v15 - v22)) )
      {
        memset(a4, 0, v23);
        v5 = 1;
        v27 = 1;
      }
    }
    if ( *(_DWORD *)v7 == 32 )
    {
      NtfsCleanAttributeList(a1, a2, v7, &v27);
      goto LABEL_28;
    }
    if ( *(_DWORD *)v7 == 144 )
    {
      NtfsCleanIndexRoot(a1, a2, v7, &v27);
LABEL_28:
      v5 = v27;
      goto LABEL_29;
    }
    if ( *(_DWORD *)v7 == 160 && !*(_QWORD *)(v7 + 16) && *(_QWORD *)(v7 + 40) )
    {
      NtfsCleanDirectory(a1, a2, v7);
    }
LABEL_29:
    v7 = v15;
  }
  if ( (_DWORD)v14 != 289896834 )
  {
    *v12 = 289896834;
    v5 = 1;
  }
  v24 = (_BYTE *)(v7 + 8);
  if ( !NtfsIsZeroMemory(v24, (unsigned int)(v10 - (_DWORD)v24), (unsigned int)(v10 - (_DWORD)v24)) )
  {
    memset(v24, 0, v25);
    v5 = 1;
  }
  if ( v5 )
  {
    CcSetDirtyPinnedData(a4, 0LL);
  }
}
