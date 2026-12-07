/*
 * XREFs of OpenAttributesForRestart
 * Callers:
 *     NtfsRestartVolume
 * Callees:
 *     NtfsAddNtfsMcbEntry
 *     NtfsAttachCorruptionSimple
 *     NtfsAttachRepairInfoPriv
 *     NtfsCreatePrerestartScb
 *     NtfsGetFirstRestartTable
 *     NtfsGetNextRestartTable
 *     NtfsRaiseStatusInternal
 *     NtfsRemoveNtfsMcbEntry
 *     NtfsSetCcFileSizes
 *     NtfsStatusTraceAndDebugInternal
 *     SetFlagInterlocked
 */

__int64 __fastcall OpenAttributesForRestart(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r15
  __int64 v4; // rbp
  __int64 v5; // r12
  __int64 *FirstRestartTable; // rbx
  __int64 v7; // r11
  unsigned __int16 **v8; // rsi
  unsigned __int16 **v9; // rdi
  int v10; // r9d
  int v11; // eax
  _WORD *PrerestartScb; // rax
  __int64 v13; // rcx
  _WORD *v14; // r14
  __int64 v15; // r8
  __int64 v16; // rcx
  unsigned __int16 *v17; // rdx
  __int64 v18; // rcx
  unsigned int v19; // eax
  _DWORD *i; // rax
  __int64 v21; // r11
  __int64 v22; // r8
  unsigned __int16 *v23; // r9
  __int64 v25; // rsi
  unsigned __int64 v26; // rcx
  unsigned __int16 *v27; // r8
  unsigned int v28; // ecx
  __int64 v30; // r9
  unsigned __int64 v31; // rcx
  __int64 v32; // rbx
  unsigned int v33; // ebp
  __int64 v34; // r15
  LONGLONG v35; // r8
  __int64 v36; // rdi
  int v37; // eax
  __int64 v38; // rcx
  int v39; // edx
  signed __int64 v40; // r9
  signed __int64 v41; // r8
  int v42; // ecx
  signed __int64 v43; // r8
  signed __int64 v44; // rdx
  __int64 v45; // r13

  v3 = a2 + 832;
  v4 = a1;
  v5 = a3;
  FirstRestartTable = (__int64 *)NtfsGetFirstRestartTable(a2 + 832);
  if ( FirstRestartTable )
  {
    v8 = (unsigned __int16 **)(v7 + 1040);
    v9 = (unsigned __int16 **)(v7 + 1040);
    do
    {
      v10 = *((_DWORD *)FirstRestartTable + 2);
      if ( v10 == 160 )
      {
        v11 = *((_DWORD *)FirstRestartTable + 1);
        v9 = v8;
        if ( v11 != 1024 && v11 != 2048 && v11 != 4096 )
        {
          *(_DWORD *)(v4 + 448) = 78;
          NtfsAttachCorruptionSimple(v4, 1u, 2050, 0x23F001E17C1LL, 0);
          NtfsAttachRepairInfoPriv(v4, 0, 0LL, (_LIST_ENTRY *)0x23F001E17C1LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v4, 0xC0000032, 0x1E17C1u);
          }
          NtfsRaiseStatusInternal(v4, 0xC0000032, 0LL, 0LL, 1972161LL);
        }
      }
      PrerestartScb = NtfsCreatePrerestartScb(
                        (_LIST_ENTRY *)v4,
                        v7,
                        FirstRestartTable + 2,
                        v10,
                        (const UNICODE_STRING *)(FirstRestartTable[4] + 32),
                        *((_DWORD *)FirstRestartTable + 1),
                        0);
      v13 = FirstRestartTable[4];
      v14 = PrerestartScb;
      if ( *(_BYTE *)(v13 + 20) )
      {
        ExFreePoolWithTag(*(PVOID *)(v13 + 40), 0);
        v9 = v8;
        *(_BYTE *)(FirstRestartTable[4] + 20) = 0;
      }
      *(_OWORD *)(FirstRestartTable[4] + 32) = *((_OWORD *)v14 + 16);
      SetFlagInterlocked((unsigned int *)v14 + 48, 0x20u);
      v15 = *((_QWORD *)v14 + 35);
      v16 = *(unsigned int *)(v15 + 4);
      if ( (_DWORD)v16
        && ((v9 = (unsigned __int16 **)(a2 + 1040), v17 = *(unsigned __int16 **)(a2 + 1040), (v17[3] & 1) == 0)
          ? (v18 = (__int64)v17 + v16)
          : (v18 = (__int64)v17 + ((_DWORD)v16 - 1) * (unsigned int)*v17 + 24),
            *(_QWORD *)(v18 + 24) >= FirstRestartTable[3]) )
      {
        v9 = (unsigned __int16 **)(a2 + 1040);
      }
      else
      {
        v19 = (_DWORD)FirstRestartTable - (unsigned int)*v9;
        if ( ((*v9)[3] & 1) != 0 )
        {
          v19 = (v19 - 24) / **v9 + 1;
        }
        *(_DWORD *)(v15 + 4) = v19;
        *(_DWORD *)(*((_QWORD *)v14 + 35) + 8LL) = *(_DWORD *)(FirstRestartTable[4] + 16);
      }
      *(_QWORD *)(FirstRestartTable[4] + 24) = v14;
      FirstRestartTable = (__int64 *)NtfsGetNextRestartTable(v3, (__int64)FirstRestartTable);
    }
    while ( FirstRestartTable );
  }
  for ( i = NtfsGetFirstRestartTable(v5); ; i = NtfsGetNextRestartTable(v5, v45) )
  {
    v45 = (__int64)i;
    if ( !i )
    {
      break;
    }
    v22 = (unsigned int)i[1];
    v23 = *(unsigned __int16 **)(*(_QWORD *)(v21 + 4920) + 208LL);
    if ( (v23[3] & 1) != 0 )
    {
      if ( !(_DWORD)v22 || (unsigned int)v22 > v23[1] )
      {
LABEL_89:
        *(_DWORD *)(v4 + 448) = 75;
        NtfsAttachCorruptionSimple(v4, 1u, 2050, 0xF0001E1813LL, 0);
        NtfsAttachRepairInfoPriv(v4, 0, 0LL, (_LIST_ENTRY *)0xF0001E1813LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v4, 0xC0000032, 0x1E1813u);
        }
        NtfsRaiseStatusInternal(v4, 0xC0000032, 0LL, 0LL, 1972243LL);
      }
      v25 = (__int64)v23 + ((_DWORD)v22 - 1) * (unsigned int)*v23 + 24;
    }
    else
    {
      if ( (unsigned int)v22 < 0x18 )
      {
        goto LABEL_89;
      }
      v26 = *v23;
      if ( (unsigned int)v22 >= (unsigned int)v26 * v23[1] + 24 || (v22 - 24) % v26 )
      {
        goto LABEL_89;
      }
      v25 = (__int64)v23 + v22;
    }
    if ( *(_DWORD *)v25 != -1 )
    {
      continue;
    }
    if ( !*(_DWORD *)(v21 + 4892) )
    {
      v27 = *(unsigned __int16 **)(v21 + 1040);
      if ( (v27[3] & 1) != 0 )
      {
        v28 = *(_DWORD *)(v25 + 4);
        if ( !v28 || v28 > v27[1] )
        {
LABEL_86:
          *(_DWORD *)(v4 + 448) = 71;
          NtfsAttachCorruptionSimple(v4, 1u, 2050, 0xF1001E1829LL, 0);
          NtfsAttachRepairInfoPriv(v4, 0, 0LL, (_LIST_ENTRY *)0xF1001E1829LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v4, 0xC0000032, 0x1E1829u);
          }
          NtfsRaiseStatusInternal(v4, 0xC0000032, 0LL, 0LL, 1972265LL);
        }
        v25 = (__int64)v27 + (v28 - 1) * *v27 + 24;
      }
      else
      {
        v30 = *(unsigned int *)(v25 + 4);
        if ( (unsigned int)v30 < 0x18 )
        {
          goto LABEL_86;
        }
        v31 = *v27;
        if ( (unsigned int)v30 >= (unsigned int)v31 * v27[1] + 24 || (v30 - 24) % v31 )
        {
          goto LABEL_86;
        }
        v25 = (__int64)v27 + v30;
      }
    }
    v32 = *(_QWORD *)(*(_QWORD *)(v25 + 32) + 24LL);
    if ( !*(_DWORD *)(v45 + 12) )
    {
      continue;
    }
    v33 = 0;
    do
    {
      v34 = v33 + *(_QWORD *)(v45 + 16);
      v35 = *(_QWORD *)(v45 + 8LL * v33 + 32);
      v36 = (v34 + 1) << *(_BYTE *)(v21 + 488);
      if ( v35
        && (*(_DWORD *)(v25 + 16) > 1u
         || v36 >= (unsigned int)(4 * *(_DWORD *)(v21 + 360))
         || *(_DWORD *)(v25 + 8) != 128) )
      {
        if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(v32 + 384, v34, v35, 1uLL, 0, 1u)
          && *(_DWORD *)(v45 + 4) == *(_DWORD *)(*(_QWORD *)(v32 + 280) + 8LL) )
        {
          NtfsRemoveNtfsMcbEntry((_QWORD *)(v32 + 384), v34, 1uLL);
          NtfsAddNtfsMcbEntry(v32 + 384, v34, *(_QWORD *)(v45 + 8LL * v33 + 32), 1uLL, 0, 1u);
        }
        if ( v36 > *(_QWORD *)(v32 + 24) )
        {
          v37 = *(_DWORD *)(v32 + 192);
          *(_QWORD *)(v32 + 24) = v36;
          if ( (v37 & 0x20000) != 0 && *(_QWORD *)(v32 + 32) < v36 )
          {
            v38 = *(_QWORD *)(v32 + 448);
            if ( v36 < v38 )
            {
              v38 = v36;
            }
            if ( v38 > *(_QWORD *)(v32 + 40) )
            {
              v39 = *(_DWORD *)(v32 + 192);
              if ( (v39 & 0x20000) == 0 )
              {
                goto LABEL_70;
              }
              v40 = *(_QWORD *)(v32 + 448);
              if ( v40 < v38 )
              {
                goto LABEL_69;
              }
              if ( *(_QWORD *)(v32 + 40) <= v38 )
              {
                goto LABEL_70;
              }
              if ( !*(_QWORD *)(*(_QWORD *)(v32 + 280) + 16LL) || v38 == 0x7FFFFFFFFFFFFFFFLL )
              {
LABEL_69:
                *(_QWORD *)(v32 + 448) = v38;
              }
              else
              {
                v41 = (v38 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v41 < v40 )
                {
                  *(_QWORD *)(v32 + 448) = v41;
                }
              }
LABEL_70:
              *(_QWORD *)(v32 + 40) = v38;
            }
          }
          *(_QWORD *)(v32 + 32) = v36;
          v42 = *(_DWORD *)(v32 + 192);
          if ( (v42 & 0x20000) != 0 )
          {
            v43 = *(_QWORD *)(v32 + 448);
            if ( v43 < v36 )
            {
              goto LABEL_78;
            }
            if ( *(_QWORD *)(v32 + 40) <= v36 )
            {
              goto LABEL_79;
            }
            if ( !*(_QWORD *)(*(_QWORD *)(v32 + 280) + 16LL) || v36 == 0x7FFFFFFFFFFFFFFFLL )
            {
LABEL_78:
              *(_QWORD *)(v32 + 448) = v36;
            }
            else
            {
              v44 = (v36 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v44 < v43 )
              {
                *(_QWORD *)(v32 + 448) = v44;
              }
            }
          }
LABEL_79:
          *(_QWORD *)(v32 + 40) = v36;
        }
        v21 = a2;
      }
      ++v33;
    }
    while ( v33 < *(_DWORD *)(v45 + 12) );
    v4 = a1;
    v5 = a3;
  }
  return NtfsSetCcFileSizes(
           *(_FILE_OBJECT **)(*(_QWORD *)(v21 + 48) + 272LL),
           *(_QWORD *)(v21 + 48),
           (_CC_FILE_SIZES *)(*(_QWORD *)(v21 + 48) + 24LL));
}
