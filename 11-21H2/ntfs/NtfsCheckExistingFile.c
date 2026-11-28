/*
 * XREFs of NtfsCheckExistingFile @ 0x1C00DA820
 * Callers:
 *     NtfsOpenAttributeInExistingFile @ 0x1C00D9420 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsOpenExistingAttr @ 0x1C00DA4A0 (NtfsOpenExistingAttr.c)
 *     NtfsOverwriteAttr @ 0x1C01482D8 (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetNextChildScb @ 0x1C000D808 (NtfsGetNextChildScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0ppwwpiddd_EtwWriteTransfer @ 0x1C00499B0 (McTemplateU0ppwwpiddd_EtwWriteTransfer.c)
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x1C006037C (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     NtfsAccessCheck @ 0x1C00DB0D0 (NtfsAccessCheck.c)
 *     TxfCheckForLockConflict @ 0x1C00DC360 (TxfCheckForLockConflict.c)
 *     NtfsCheckShareAccess @ 0x1C014D0A4 (NtfsCheckShareAccess.c)
 */

__int64 __fastcall NtfsCheckExistingFile(__int64 a1, __int64 a2, __int64 a3, char a4, int a5, unsigned int a6)
{
  __int64 v9; // rdx
  __int64 v10; // r14
  __int64 v11; // r11
  int v13; // ebx
  __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // r8
  bool v17; // zf
  int v18; // edi
  int v19; // ecx
  int v20; // edx
  int v21; // eax
  int v22; // r8d
  int v23; // r12d
  int v24; // r12d
  signed int v25; // ebx
  _QWORD *NextChildScb; // rsi
  void (__stdcall *v27)(PVOID, PIRP); // r10
  int v28; // eax
  int v29; // eax
  signed int v30; // eax
  signed int v31; // edi
  bool v32; // sf
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rcx
  unsigned int v37; // r8d
  int v38; // eax
  unsigned int v39; // edx
  int v40; // [rsp+74h] [rbp-64h] BYREF
  int v41; // [rsp+78h] [rbp-60h]
  __int64 v42; // [rsp+80h] [rbp-58h]
  __int64 v43; // [rsp+88h] [rbp-50h]
  __int64 v44; // [rsp+90h] [rbp-48h]
  int v46; // [rsp+E8h] [rbp+10h] BYREF
  __int64 v47; // [rsp+F0h] [rbp+18h]
  char v48; // [rsp+F8h] [rbp+20h]

  v48 = a4;
  v47 = a3;
  v9 = *(_QWORD *)(a2 + 176);
  v43 = v9;
  v10 = *(_QWORD *)(a2 + 96);
  v44 = v10;
  v11 = *(_QWORD *)(v9 + 8);
  v42 = *(_QWORD *)(v11 + 8);
  if ( (*(_DWORD *)(v10 + 176) & 1) != 0
    && (*(_BYTE *)(v9 + 2) & 0x40) == 0
    && !a4
    && (*(_DWORD *)(a1 + 420) & 0x80008) == 0
    && (*(_DWORD *)(v11 + 16) & 6) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
    {
      McTemplateU0ppwwpiddd_EtwWriteTransfer(*(_QWORD *)(v10 + 8), &create_c20904, KeGetCurrentThread());
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA51B8u);
    return 3221225506LL;
  }
  if ( ((*(_DWORD *)(v10 + 176) & 1) != 0 && (*(_BYTE *)(v9 + 2) & 0x40) == 0
     || (*(_DWORD *)(*(_QWORD *)(v10 + 96) + 4LL) & 0x2000000) != 0)
    && (*(_DWORD *)(v9 + 16) & 0x1000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000121, 0xA51C6u);
    return 3221225761LL;
  }
  v13 = *(_DWORD *)(v11 + 16) & 0x2000000;
  if ( !a3 || a3 == *(_QWORD *)(*(_QWORD *)(v10 + 96) + 240LL) )
    LODWORD(v14) = 0;
  else
    v14 = *(_QWORD *)(*(_QWORD *)(a3 + 24) + 176LL);
  NtfsAccessCheck(
    a1,
    a2,
    v10,
    v14,
    *(_QWORD *)(a1 + 104),
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 184LL) + 8LL) + 16LL),
    0,
    0,
    0);
  v15 = v43;
  if ( v13
    && ((*(_DWORD *)(v10 + 176) & 1) != 0 && (*(_BYTE *)(v43 + 2) & 0x40) == 0 && !v48
     || (*(_DWORD *)(*(_QWORD *)(v10 + 96) + 4LL) & 0x2000000) != 0) )
  {
    v16 = v42;
    *(_DWORD *)(v42 + 20) &= 0xFFFFFFB9;
  }
  else
  {
    v16 = v42;
  }
  if ( a3 )
  {
    if ( (v17 = (a5 & 2) == 0, v18 = a5 & 2, a5 = v18, v17)
      && (v19 = *(_DWORD *)(v16 + 20), (v19 & 0x10027) != 0)
      && (*(_BYTE *)(v15 + 26) & 4) == 0
      || v18 && (v19 = *(_DWORD *)(v16 + 20), (v19 & 0x10000) != 0) )
    {
      if ( (*(_DWORD *)(a1 + 420) & 0x80008) == 0 )
      {
        v40 = v19;
        v20 = *(unsigned __int16 *)(v15 + 26);
        v46 = v20;
        v21 = *(_DWORD *)(a2 + 156) & 0x40;
        v22 = 14;
        v41 = 14;
        v23 = 0;
        if ( v18 )
        {
          v20 |= 4u;
          v46 = v20;
          LOBYTE(v23) = v21 != 0;
          v24 = v23 + 8;
        }
        else
        {
          LOBYTE(v23) = v21 != 0;
          v24 = v23 + 4;
          if ( (v19 & 0x10000) != 0 )
          {
            v22 = 46;
            v41 = 46;
            v19 &= ~0x10000u;
            v40 = v19;
          }
        }
        v25 = NtfsCheckShareAccess(v19, v20, 0, v24, 0LL, v47, v22);
        if ( v25 == -1073741757 )
        {
          NextChildScb = NtfsGetNextChildScb(v10, 0LL, 1);
          if ( NextChildScb )
          {
            v27 = NtfsOplockComplete;
            do
            {
              v28 = *((_DWORD *)NextChildScb + 62);
              if ( v28 && *((_DWORD *)NextChildScb + 50) )
              {
                if ( v18 )
                {
                  if ( !*((_WORD *)NextChildScb + 128) && v28 == 128 || v28 == 160 )
                    goto LABEL_90;
                }
                else if ( (*((_WORD *)NextChildScb + 128) || v28 != 128) && v28 != 160 )
                {
                  goto LABEL_90;
                }
                if ( !v18
                  || (v25 = NtfsCheckShareAccess(v40, v46, 0, v24, (__int64)NextChildScb, v47, v41),
                      v27 = NtfsOplockComplete,
                      v25 < 0) )
                {
                  v29 = *((_DWORD *)NextChildScb + 62);
                  if ( (v29 == 128 && *(_WORD *)NextChildScb == 1797
                     || v29 == 160
                     && *((_WORD *)NextChildScb + 128) == 8
                     && *(_QWORD *)NextChildScb[33] == 0x30003300490024LL
                     && (unsigned __int16)(*(_WORD *)NextChildScb - 1795) <= 1u)
                    && (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 16LL) & 0x100) == 0
                    && (!*(_QWORD *)(a2 + 136) || *(_QWORD *)(a2 + 184)) )
                  {
                    v30 = FsRtlOplockBreakH2(
                            NextChildScb + 11,
                            *(_QWORD *)(a1 + 104),
                            128LL,
                            a1,
                            v27,
                            NtfsOplockPrePostIrp,
                            &v40,
                            &v46);
                    v31 = v30;
                    if ( v30 == 259 )
                    {
                      v25 = 871;
                      if ( NtfsStatusDebugFlags )
                      {
                        v37 = 676491;
                        goto LABEL_117;
                      }
                      return (unsigned int)v25;
                    }
                    if ( v30 < 0 )
                    {
                      if ( NtfsStatusDebugFlags
                        && (unsigned int)v30 < 0xFFFFFFED
                        && v30 != -1073741802
                        && (unsigned int)(v30 + 2147483643) > 1
                        && v30 != -1073741807
                        && v30 != -1073741608 )
                      {
                        NtfsStatusTraceAndDebugInternal(0LL, v30, 0xA528Fu);
                      }
                      v25 = v31;
                    }
                    v18 = a5;
                  }
                  if ( v25 )
                    return (unsigned int)v25;
                  v25 = NtfsCheckShareAccess(v40, v46, 0, v24, 0LL, v47, v41);
                  if ( NtfsStatusDebugFlags )
                  {
                    v32 = v25 < 0;
                    if ( v25 )
                    {
                      if ( v25 != 294
                        && (unsigned int)(v25 - 298) > 1
                        && (unsigned int)v25 < 0xFFFFFFED
                        && v25 != -1073741802
                        && (unsigned int)(v25 + 2147483643) > 1
                        && v25 != -1073741807
                        && v25 != 259
                        && v25 != -1073741608 )
                      {
                        NtfsStatusTraceAndDebugInternal(0LL, v25, 0xA52A9u);
                      }
                      goto LABEL_88;
                    }
                  }
                  else
                  {
LABEL_88:
                    v32 = v25 < 0;
                  }
                  if ( !v32 )
                    break;
                }
              }
LABEL_90:
              NextChildScb = NtfsGetNextChildScb(v10, (__int64)NextChildScb, 1);
            }
            while ( NextChildScb );
          }
        }
      }
    }
  }
  if ( ((*(_DWORD *)(a1 + 420) & 6) != 0 || ((a6 | *(_DWORD *)(v42 + 20)) & 0x10D0116) != 0)
    && (*(_DWORD *)(a2 + 156) & 0x400000) != 0 )
  {
    v33 = *(_QWORD *)(v10 + 320);
    if ( v33 )
    {
      v34 = *(_QWORD *)(v33 + 24);
      if ( v34 )
      {
        v35 = *(_QWORD *)(v34 + 232);
        if ( v35 )
        {
          if ( v35 != *(_QWORD *)(a2 + 184) )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v34 + 24) + 80LL), 1u);
            v36 = *(_QWORD *)(*(_QWORD *)(v10 + 320) + 24LL);
            if ( (*(_DWORD *)(v36 + 16) & 0x80000) != 0 )
            {
              if ( *(_DWORD *)(v36 + 436) >= 4u )
              {
                v39 = *(_DWORD *)(v36 + 432);
                if ( NtfsStatusDebugFlags
                  && v39
                  && v39 != 294
                  && v39 - 298 > 1
                  && v39 < 0xFFFFFFED
                  && v39 != -1073741802
                  && v39 + 2147483643 > 1
                  && v39 != -1073741807
                  && v39 != 259
                  && v39 != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal(a1, v39, 0xA52F0u);
                }
                NtfsRaiseStatusInternal(
                  a1,
                  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 320) + 24LL) + 432LL),
                  0,
                  0,
                  676592LL);
              }
              TxfRaiseAndAbortAtTopLevelPriv(a1, v36, 1, 0, 1, -1072103423, "NtfsCheckExistingFile", "Create.c", 234);
            }
            ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v36 + 24) + 80LL));
          }
        }
      }
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, 0xA5302u);
    return 3222863873LL;
  }
  else
  {
    if ( *(_QWORD *)(a2 + 104) )
      v10 = *(_QWORD *)(a2 + 104);
    v38 = TxfCheckForLockConflict(
            a1,
            *(_QWORD *)(a2 + 184),
            v10,
            a6 | *(_DWORD *)(v42 + 20),
            *(unsigned __int16 *)(v43 + 26),
            v48,
            *(_BYTE *)(v43 + 2) & 4);
    v25 = v38;
    if ( v38 < 0
      && NtfsStatusDebugFlags
      && (unsigned int)v38 < 0xFFFFFFED
      && v38 != -1073741802
      && (unsigned int)(v38 + 2147483643) > 1
      && v38 != -1073741807
      && v38 != -1073741608 )
    {
      v37 = 676630;
LABEL_117:
      NtfsStatusTraceAndDebugInternal(0LL, v25, v37);
    }
    return (unsigned int)v25;
  }
}
