/*
 * XREFs of OpenAttributesForRestart @ 0x1C024F870
 * Callers:
 *     NtfsRestartVolume @ 0x1C019BEDC (NtfsRestartVolume.c)
 * Callees:
 *     NtfsRemoveNtfsMcbEntry @ 0x1C0005AEC (NtfsRemoveNtfsMcbEntry.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsSetCcFileSizes @ 0x1C001C65C (NtfsSetCcFileSizes.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C001DDB0 (NtfsAddNtfsMcbEntry.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsGetNextRestartTable @ 0x1C0117000 (NtfsGetNextRestartTable.c)
 *     NtfsGetFirstRestartTable @ 0x1C011947C (NtfsGetFirstRestartTable.c)
 *     NtfsCreatePrerestartScb @ 0x1C01A18D0 (NtfsCreatePrerestartScb.c)
 *     NtfsAttachCorruptionSimple @ 0x1C0205EEC (NtfsAttachCorruptionSimple.c)
 */

__int64 __fastcall OpenAttributesForRestart(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbp
  __int64 v4; // rdi
  __int64 v5; // r14
  __int64 v6; // r15
  __int64 *i; // rax
  int v8; // r9d
  int v9; // ecx
  _WORD *PrerestartScb; // rsi
  __int64 v11; // rax
  __int64 v12; // r8
  __int64 v13; // rcx
  unsigned __int16 *v14; // rdx
  __int64 v15; // rcx
  unsigned __int16 *v16; // rdx
  unsigned int v17; // eax
  __int64 v18; // rbx
  _DWORD *j; // rax
  unsigned __int16 *v20; // r8
  __int64 v21; // rcx
  __int64 v22; // rbp
  unsigned __int16 *v23; // r8
  unsigned int v24; // ecx
  int v25; // eax
  __int64 v26; // r9
  unsigned __int64 v27; // rcx
  __int64 v28; // rbx
  unsigned int v29; // edi
  __int64 v30; // r14
  __int64 v31; // r8
  __int64 v32; // rsi
  int v33; // edx
  __int64 v34; // rcx
  signed __int64 v35; // r9
  signed __int64 v36; // r8
  int v37; // ecx
  signed __int64 v38; // r8
  signed __int64 v39; // rdx
  __int64 v40; // r13

  v3 = a2 + 832;
  v4 = a1;
  v5 = a3;
  v6 = a2;
  for ( i = (__int64 *)NtfsGetFirstRestartTable(a2 + 832); ; i = (__int64 *)NtfsGetNextRestartTable(v3, v18) )
  {
    v18 = (__int64)i;
    if ( !i )
      break;
    v8 = *((_DWORD *)i + 2);
    if ( v8 == 160 )
    {
      v9 = *((_DWORD *)i + 1);
      if ( ((v9 - 1024) & 0xFFFFF3FF) != 0 || v9 == 3072 )
      {
        *(_DWORD *)(v4 + 440) = 78;
        NtfsAttachCorruptionSimple(v4, 1LL, 0x802u, 1972005, 0);
        NtfsAttachRepairInfoPriv(v4, 0, 0LL, (_LIST_ENTRY *)0x23F001E1725LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v4, 0xC0000032, 0x1E1725u);
        NtfsRaiseStatusInternal(v4, -1073741774, 0, 0, 1972005LL);
      }
    }
    PrerestartScb = NtfsCreatePrerestartScb(
                      v4,
                      v6,
                      i + 2,
                      v8,
                      (const UNICODE_STRING *)(i[4] + 32),
                      *((_DWORD *)i + 1),
                      0);
    v11 = *(_QWORD *)(v18 + 32);
    if ( *(_BYTE *)(v11 + 20) )
    {
      ExFreePoolWithTag(*(PVOID *)(v11 + 40), 0);
      *(_BYTE *)(*(_QWORD *)(v18 + 32) + 20LL) = 0;
      v11 = *(_QWORD *)(v18 + 32);
    }
    *(_OWORD *)(v11 + 32) = *((_OWORD *)PrerestartScb + 16);
    SetFlagInterlocked((unsigned int *)PrerestartScb + 48, 0x20u);
    v12 = *((_QWORD *)PrerestartScb + 35);
    v13 = *(unsigned int *)(v12 + 4);
    if ( !(_DWORD)v13
      || ((v14 = *(unsigned __int16 **)(v6 + 1040), (v14[3] & 1) == 0)
        ? (v15 = (__int64)v14 + v13)
        : (v15 = (__int64)v14 + ((_DWORD)v13 - 1) * (unsigned int)*v14 + 24),
          *(_QWORD *)(v15 + 24) < *(_QWORD *)(v18 + 24)) )
    {
      v16 = *(unsigned __int16 **)(v6 + 1040);
      v17 = v18 - (_DWORD)v16;
      if ( (v16[3] & 1) != 0 )
        v17 = (v17 - 24) / *v16 + 1;
      *(_DWORD *)(v12 + 4) = v17;
      *(_DWORD *)(*((_QWORD *)PrerestartScb + 35) + 8LL) = *(_DWORD *)(*(_QWORD *)(v18 + 32) + 16LL);
    }
    *(_QWORD *)(*(_QWORD *)(v18 + 32) + 24LL) = PrerestartScb;
  }
  for ( j = NtfsGetFirstRestartTable(v5); ; j = NtfsGetNextRestartTable(v5, v40) )
  {
    v40 = (__int64)j;
    if ( !j )
      break;
    v20 = *(unsigned __int16 **)(*(_QWORD *)(v6 + 4904) + 208LL);
    v21 = (unsigned int)j[1];
    if ( (v20[3] & 1) != 0 )
    {
      if ( !(_DWORD)v21 || (unsigned int)v21 > v20[1] )
        goto LABEL_87;
      v22 = (__int64)v20 + ((_DWORD)v21 - 1) * (unsigned int)*v20 + 24;
    }
    else
    {
      if ( (unsigned int)v21 < 0x18
        || (unsigned int)v21 >= *v20 * (unsigned int)v20[1] + 24
        || (v21 - 24) % (unsigned __int64)*v20 )
      {
LABEL_87:
        *(_DWORD *)(v4 + 440) = 75;
        NtfsAttachCorruptionSimple(v4, 1LL, 0x802u, 1972087, 0);
        NtfsAttachRepairInfoPriv(v4, 0, 0LL, (_LIST_ENTRY *)0xF0001E1777LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v4, 0xC0000032, 0x1E1777u);
        NtfsRaiseStatusInternal(v4, -1073741774, 0, 0, 1972087LL);
      }
      v22 = (__int64)v20 + (unsigned int)j[1];
    }
    if ( *(_DWORD *)v22 != -1 )
      continue;
    if ( !*(_DWORD *)(v6 + 4876) )
    {
      v23 = *(unsigned __int16 **)(v6 + 1040);
      if ( (v23[3] & 1) != 0 )
      {
        v24 = *(_DWORD *)(v22 + 4);
        if ( !v24 || (v25 = 1, v24 > v23[1]) )
          v25 = 0;
        if ( !v25 )
        {
LABEL_84:
          *(_DWORD *)(v4 + 440) = 71;
          NtfsAttachCorruptionSimple(v4, 1LL, 0x802u, 1972109, 0);
          NtfsAttachRepairInfoPriv(v4, 0, 0LL, (_LIST_ENTRY *)0xF1001E178DLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v4, 0xC0000032, 0x1E178Du);
          NtfsRaiseStatusInternal(v4, -1073741774, 0, 0, 1972109LL);
        }
        v22 = (__int64)v23 + (v24 - 1) * *v23 + 24;
      }
      else
      {
        v26 = *(unsigned int *)(v22 + 4);
        if ( (unsigned int)v26 < 0x18 )
          goto LABEL_84;
        v27 = *v23;
        if ( (unsigned int)v26 >= (unsigned int)v27 * v23[1] + 24 || (v26 - 24) % v27 )
          goto LABEL_84;
        v22 = (__int64)v23 + v26;
      }
    }
    v28 = *(_QWORD *)(*(_QWORD *)(v22 + 32) + 24LL);
    if ( !*(_DWORD *)(v40 + 12) )
      continue;
    v29 = 0;
    do
    {
      v30 = v29 + *(_QWORD *)(v40 + 16);
      v31 = *(_QWORD *)(v40 + 8LL * v29 + 32);
      v32 = (v30 + 1) << *(_BYTE *)(v6 + 488);
      if ( v31
        && (*(_DWORD *)(v22 + 16) > 1u || v32 >= (unsigned int)(4 * *(_DWORD *)(v6 + 360))
                                       || *(_DWORD *)(v22 + 8) != 128) )
      {
        if ( !NtfsAddNtfsMcbEntry((_QWORD *)(v28 + 384), v30, v31, 1uLL, 0, 1u)
          && *(_DWORD *)(v40 + 4) == *(_DWORD *)(*(_QWORD *)(v28 + 280) + 8LL) )
        {
          NtfsRemoveNtfsMcbEntry((_QWORD *)(v28 + 384), v30, 1uLL);
          NtfsAddNtfsMcbEntry((_QWORD *)(v28 + 384), v30, *(_QWORD *)(v40 + 8LL * v29 + 32), 1uLL, 0, 1u);
        }
        if ( v32 > *(_QWORD *)(v28 + 24) )
        {
          v33 = *(_DWORD *)(v28 + 192);
          *(_QWORD *)(v28 + 24) = v32;
          if ( (v33 & 0x20000) != 0 && *(_QWORD *)(v28 + 32) < v32 )
          {
            v34 = *(_QWORD *)(v28 + 448);
            if ( v32 < v34 )
              v34 = v32;
            if ( v34 > *(_QWORD *)(v28 + 40) )
            {
              if ( (v33 & 0x200) != 0 )
                v33 = *(_DWORD *)(v28 + 192);
              if ( (v33 & 0x20000) != 0 )
              {
                v35 = *(_QWORD *)(v28 + 448);
                if ( v35 < v34 )
                  goto LABEL_65;
                if ( *(_QWORD *)(v28 + 40) <= v34 )
                  goto LABEL_66;
                if ( !*(_QWORD *)(*(_QWORD *)(v28 + 280) + 16LL) || v34 == 0x7FFFFFFFFFFFFFFFLL )
                {
LABEL_65:
                  *(_QWORD *)(v28 + 448) = v34;
                }
                else
                {
                  v36 = (v34 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v36 < v35 )
                    *(_QWORD *)(v28 + 448) = v36;
                }
              }
LABEL_66:
              *(_QWORD *)(v28 + 40) = v34;
            }
          }
          v37 = *(_DWORD *)(v28 + 192);
          *(_QWORD *)(v28 + 32) = v32;
          if ( (v37 & 0x200) != 0 )
            v37 = *(_DWORD *)(v28 + 192);
          if ( (v37 & 0x20000) != 0 )
          {
            v38 = *(_QWORD *)(v28 + 448);
            if ( v38 < v32 )
              goto LABEL_76;
            if ( *(_QWORD *)(v28 + 40) <= v32 )
              goto LABEL_77;
            if ( !*(_QWORD *)(*(_QWORD *)(v28 + 280) + 16LL) || v32 == 0x7FFFFFFFFFFFFFFFLL )
            {
LABEL_76:
              *(_QWORD *)(v28 + 448) = v32;
            }
            else
            {
              v39 = (v32 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v39 < v38 )
                *(_QWORD *)(v28 + 448) = v39;
            }
          }
LABEL_77:
          *(_QWORD *)(v28 + 40) = v32;
        }
        v6 = a2;
      }
      ++v29;
    }
    while ( v29 < *(_DWORD *)(v40 + 12) );
    v4 = a1;
    v5 = a3;
  }
  return NtfsSetCcFileSizes(
           *(_FILE_OBJECT **)(*(_QWORD *)(v6 + 48) + 272LL),
           *(_QWORD *)(v6 + 48),
           (struct _CC_FILE_SIZES *)(*(_QWORD *)(v6 + 48) + 24LL));
}
