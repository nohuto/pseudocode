/*
 * XREFs of RiNormalizeDeviceQueue
 * Callers:
 *     RaidNormalizeDeviceQueue
 *     RaidUnitCompleteRequest
 *     StorPortUnitActiveConditionStep2
 * Callees:
 *     DbgLogRequest
 *     GetZoneIndexFromUnitAndLba
 *     PortSrbGetLbaFromCdb
 *     RaidGetQosEntryForDeviceEntry
 *     RiDecrementDeviceQueueCount
 *     RiGetEnqueueReason
 */

__int64 __fastcall RiNormalizeDeviceQueue(__int64 a1, char a2)
{
  _QWORD *v2; // r14
  __int64 v3; // rdi
  PSLIST_ENTRY v6; // rax
  __int64 v7; // rcx
  _SLIST_ENTRY *Next; // rdx
  char *v9; // rax
  __int64 v10; // rdx
  __int128 **v11; // rcx
  __int64 *v12; // rax
  __int64 v13; // rax
  _QWORD *v14; // rdi
  ULONG v15; // r9d
  _SLIST_ENTRY *v16; // r10
  _SLIST_ENTRY *v17; // r8
  _QWORD *v18; // rax
  __int64 v19; // rdx
  _QWORD *v20; // rcx
  unsigned __int64 v21; // rax
  PSLIST_ENTRY EntrySList; // rax
  __int64 v23; // r12
  char v24; // si
  __int64 v25; // rdx
  unsigned __int8 *v26; // r14
  unsigned int v27; // esi
  unsigned int i; // r11d
  __int64 v29; // rcx
  unsigned __int64 v30; // r8
  __int64 v31; // r10
  __int64 v32; // r9
  int v33; // ecx
  int v34; // ecx
  unsigned __int64 v35; // rcx
  unsigned __int8 v36; // bp
  unsigned int v37; // esi
  unsigned int j; // r10d
  __int64 v39; // rcx
  unsigned __int64 v40; // r8
  __int64 v41; // r11
  __int64 v42; // r9
  int v43; // ecx
  int v44; // ecx
  unsigned __int64 v45; // rcx
  __int64 v46; // rsi
  __int64 LbaFromCdb; // rbp
  __int64 ZoneIndexFromUnitAndLba; // r14
  unsigned int v49; // eax
  bool v50; // zf
  __int64 v51; // rcx
  _QWORD *v52; // rax
  int v53; // eax
  _QWORD *QosEntryForDeviceEntry; // rax
  __int64 v55; // rdx
  _QWORD *v56; // rcx
  __int128 v58; // [rsp+40h] [rbp-38h] BYREF
  __int64 v59; // [rsp+80h] [rbp+8h]

  v2 = (_QWORD *)(a1 + 144);
  v3 = *(_QWORD *)(a1 + 144);
  if ( v3 == a1 + 144 )
  {
    if ( !ExQueryDepthSList((PSLIST_HEADER)(a1 + 112)) )
    {
      v58 = 0LL;
      if ( ExQueryDepthSList((PSLIST_HEADER)(a1 + 96)) )
      {
        *((_QWORD *)&v58 + 1) = &v58;
        *(_QWORD *)&v58 = &v58;
        v6 = ExpInterlockedFlushSList((PSLIST_HEADER)(a1 + 96));
        if ( v6 )
        {
          while ( 1 )
          {
            v7 = v58;
            Next = v6->Next;
            v9 = (char *)(&v6[-1].Next + 1);
            if ( *(__int128 **)(v58 + 8) != &v58 )
            {
              break;
            }
            *(_QWORD *)v9 = v58;
            *((_QWORD *)v9 + 1) = &v58;
            *(_QWORD *)(v7 + 8) = v9;
            *(_QWORD *)&v58 = v9;
            v9[20] &= ~2u;
            v6 = Next;
            if ( !Next )
            {
              goto LABEL_7;
            }
          }
LABEL_89:
          __fastfail(3u);
        }
LABEL_7:
        if ( (__int128 *)v58 != &v58 )
        {
          v10 = a1 + 128;
          v11 = *(__int128 ***)(a1 + 136);
          if ( *(_QWORD *)(*(_QWORD *)(a1 + 128) + 8LL) != a1 + 128 )
          {
            goto LABEL_89;
          }
          if ( *v11 != (__int128 *)v10 )
          {
            goto LABEL_89;
          }
          if ( *(__int128 **)(v58 + 8) != &v58 )
          {
            goto LABEL_89;
          }
          if ( **((__int128 ***)&v58 + 1) != &v58 )
          {
            goto LABEL_89;
          }
          *v11 = &v58;
          v12 = (__int64 *)*((_QWORD *)&v58 + 1);
          *(_QWORD *)(a1 + 136) = *((_QWORD *)&v58 + 1);
          *v12 = v10;
          v13 = v58;
          *((_QWORD *)&v58 + 1) = v11;
          if ( *(__int128 **)(v58 + 8) != &v58 || *v11 != &v58 )
          {
            goto LABEL_89;
          }
          *v11 = (__int128 *)v58;
          *(_QWORD *)(v13 + 8) = v11;
        }
      }
      v14 = (_QWORD *)(a1 + 128);
      if ( (_QWORD *)*v14 != v14 && !ExQueryDepthSList((PSLIST_HEADER)(a1 + 112)) )
      {
        v15 = 0;
        v16 = 0LL;
        v17 = 0LL;
        while ( 1 )
        {
          v18 = (_QWORD *)*v14;
          if ( (_QWORD *)*v14 == v14 || v15 >= 0x40 )
          {
            break;
          }
          v19 = *v18;
          if ( *(_QWORD **)(*v18 + 8LL) != v18 )
          {
            goto LABEL_89;
          }
          v20 = (_QWORD *)v18[1];
          if ( (_QWORD *)*v20 != v18 )
          {
            goto LABEL_89;
          }
          *v20 = v19;
          *(_QWORD *)(v19 + 8) = v20;
          *((_BYTE *)v18 + 20) |= 2u;
          v21 = ((unsigned __int64)v18 + 15) & 0xFFFFFFFFFFFFFFF0uLL;
          if ( v17 )
          {
            v17->Next = (_SLIST_ENTRY *)v21;
            ++v15;
            v17 = (_SLIST_ENTRY *)v21;
          }
          else
          {
            v16 = (_SLIST_ENTRY *)v21;
            v17 = (_SLIST_ENTRY *)v21;
            ++v15;
          }
        }
        v17->Next = 0LL;
        InterlockedPushListSList((PSLIST_HEADER)(a1 + 112), v16, v17, v15);
      }
    }
    if ( !ExQueryDepthSList((PSLIST_HEADER)(a1 + 112)) )
    {
      return 0LL;
    }
    EntrySList = FirstEntrySList((PSLIST_HEADER)(a1 + 112));
    v3 = 0LL;
    if ( EntrySList )
    {
      v3 = (__int64)(&EntrySList[-1].Next + 1);
    }
  }
  v23 = v3;
  if ( !v3 )
  {
    return v23;
  }
  if ( !*(_BYTE *)(v3 + 22) && a2 )
  {
    ++*(_DWORD *)(a1 + 32);
  }
  v24 = *(_BYTE *)(v3 + 22) ^ (*(_BYTE *)(v3 + 22) ^ (16 * a2)) & 0x10;
  *(_BYTE *)(v3 + 22) = v24;
  if ( (v24 & 0x40) != 0 )
  {
    v59 = *(_QWORD *)(v3 + 64);
    v25 = *(_QWORD *)(v59 + 8);
    if ( *(_BYTE *)(v25 + 2) != 40 )
    {
      v36 = *(_BYTE *)(v25 + 10);
      v26 = (unsigned __int8 *)(v25 + 72);
      goto LABEL_69;
    }
    v26 = 0LL;
    if ( !*(_DWORD *)(v25 + 20) )
    {
      v27 = *(_DWORD *)(v25 + 56);
      for ( i = 0; i < v27; ++i )
      {
        v29 = *(unsigned int *)(v25 + 4LL * i + 120);
        if ( (unsigned int)v29 < 0x80 )
        {
          continue;
        }
        v30 = *(unsigned int *)(v25 + 16);
        if ( (unsigned int)v29 >= (unsigned int)v30 )
        {
          continue;
        }
        v31 = v29 + v25;
        v32 = (unsigned int)v29;
        v33 = *(_DWORD *)(v29 + v25) - 64;
        if ( v33 )
        {
          v34 = v33 - 1;
          if ( v34 )
          {
            if ( v34 == 1 && v32 + 40 <= v30 )
            {
              v26 = (unsigned __int8 *)(v31 + 32);
              if ( !*(_DWORD *)(v31 + 12) )
              {
                v26 = 0LL;
              }
              break;
            }
            continue;
          }
          v35 = v32 + 56;
        }
        else
        {
          v35 = v32 + 40;
        }
        if ( v35 <= v30 )
        {
          if ( *(_BYTE *)(v31 + 10) )
          {
            v26 = (unsigned __int8 *)(v31 + 24);
          }
          break;
        }
      }
    }
    v36 = 0;
    if ( !*(_DWORD *)(v25 + 20) )
    {
      v37 = *(_DWORD *)(v25 + 56);
      for ( j = 0; j < v37; ++j )
      {
        v39 = *(unsigned int *)(v25 + 4LL * j + 120);
        if ( (unsigned int)v39 < 0x80 )
        {
          continue;
        }
        v40 = *(unsigned int *)(v25 + 16);
        if ( (unsigned int)v39 >= (unsigned int)v40 )
        {
          continue;
        }
        v41 = v39 + v25;
        v42 = (unsigned int)v39;
        v43 = *(_DWORD *)(v39 + v25) - 64;
        if ( v43 )
        {
          v44 = v43 - 1;
          if ( v44 )
          {
            if ( v44 == 1 && v42 + 40 <= v40 )
            {
              break;
            }
            continue;
          }
          v45 = v42 + 56;
        }
        else
        {
          v45 = v42 + 40;
        }
        if ( v45 <= v40 )
        {
          v36 = *(_BYTE *)(v41 + 10);
          break;
        }
      }
    }
LABEL_69:
    v46 = *(_QWORD *)(*(_QWORD *)(v59 + 40) + 64LL);
    LbaFromCdb = PortSrbGetLbaFromCdb(v26, v36);
    ZoneIndexFromUnitAndLba = (unsigned int)GetZoneIndexFromUnitAndLba(v46, LbaFromCdb);
    v49 = RtlInterlockedSetClearRun(v46 + 3360, ZoneIndexFromUnitAndLba, 1LL);
    if ( v49 == 1 )
    {
      v50 = (*(_BYTE *)(v3 + 22) & 0xBF) == 0;
      *(_BYTE *)(v3 + 22) &= ~0x40u;
      if ( v50 )
      {
        --*(_DWORD *)(a1 + 32);
      }
    }
    if ( (qword_1C0093468 & 0x1000) != 0 )
    {
      DbgLogRequest(
        *(_QWORD *)(v46 + 24),
        48,
        LbaFromCdb,
        ZoneIndexFromUnitAndLba,
        *(unsigned __int8 *)(*(_QWORD *)(v46 + 3352) + ZoneIndexFromUnitAndLba),
        v49,
        0LL);
    }
    v2 = (_QWORD *)(a1 + 144);
  }
  if ( (unsigned int)RiGetEnqueueReason(a1, v3) )
  {
    return 0LL;
  }
  if ( (_QWORD *)*v2 == v2 )
  {
    ExpInterlockedPopEntrySList((PSLIST_HEADER)(a1 + 112));
  }
  else
  {
    v51 = *(_QWORD *)v3;
    if ( *(_QWORD *)(*(_QWORD *)v3 + 8LL) != v3 )
    {
      goto LABEL_89;
    }
    v52 = *(_QWORD **)(v3 + 8);
    if ( *v52 != v3 )
    {
      goto LABEL_89;
    }
    *v52 = v51;
    *(_QWORD *)(v51 + 8) = v52;
  }
  _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 88), 2uLL);
  RiDecrementDeviceQueueCount(a1, v3);
  *(_BYTE *)(v3 + 20) &= 0xFCu;
  v53 = ((__int64)*(unsigned int *)(a1 + 88) >> 1) & 0x7FFFFFFF;
  if ( v53 > *(_DWORD *)(a1 + 184) )
  {
    *(_DWORD *)(a1 + 184) = v53;
  }
  if ( (*(_BYTE *)(v3 + 22) & 1) != 0 )
  {
    *(_BYTE *)(a1 + 38) = 1;
  }
  if ( (*(_BYTE *)(v3 + 22) & 0x20) != 0 )
  {
    QosEntryForDeviceEntry = (_QWORD *)RaidGetQosEntryForDeviceEntry(v3);
    v55 = *QosEntryForDeviceEntry;
    if ( *(_QWORD **)(*QosEntryForDeviceEntry + 8LL) != QosEntryForDeviceEntry )
    {
      goto LABEL_89;
    }
    v56 = (_QWORD *)QosEntryForDeviceEntry[1];
    if ( (_QWORD *)*v56 != QosEntryForDeviceEntry )
    {
      goto LABEL_89;
    }
    *v56 = v55;
    *(_QWORD *)(v55 + 8) = v56;
  }
  return v23;
}
