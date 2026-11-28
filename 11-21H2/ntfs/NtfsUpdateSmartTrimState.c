/*
 * XREFs of NtfsUpdateSmartTrimState @ 0x1C0210540
 * Callers:
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C00289D0 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsAcquireResourceShared @ 0x1C000E84C (NtfsAcquireResourceShared.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x1C0037A08 (McTemplateU0pp_EtwWriteTransfer.c)
 *     McTemplateU0pd_EtwWriteTransfer @ 0x1C0037A84 (McTemplateU0pd_EtwWriteTransfer.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x1C0046400 (McTemplateU0p_EtwWriteTransfer.c)
 *     McTemplateU0piidd_EtwWriteTransfer @ 0x1C004B324 (McTemplateU0piidd_EtwWriteTransfer.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 */

void __fastcall NtfsUpdateSmartTrimState(__int64 a1, __int64 *a2, __int64 *a3, __int64 a4)
{
  __int64 v4; // r13
  __int64 v7; // rbx
  int v8; // edi
  BOOLEAN v9; // r14
  unsigned __int8 v10; // al
  char v11; // dl
  __int64 *v12; // rdi
  unsigned int v13; // r14d
  __int64 v14; // rcx
  __int64 *v15; // rax
  __int64 **v16; // rax
  ULONG i; // r13d
  ULONG v18; // r13d
  __int64 v19; // rdx
  __int64 v20; // rcx
  unsigned __int64 v21; // r9
  unsigned __int64 v22; // r8
  unsigned int v23; // r13d
  unsigned __int64 v24; // rax
  __int64 v25; // r14
  unsigned int v26; // ecx
  unsigned int v27; // r13d
  char v28; // r8
  __int64 v29; // r14
  __int64 v30; // r10
  unsigned int v31; // r9d
  unsigned int *v32; // rdx
  unsigned int v33; // ecx
  int v34; // eax
  __int64 v35; // rdx
  unsigned int *v36; // rax
  _DWORD *v37; // rcx
  int v38; // eax
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 *v41; // rax
  __int64 **v42; // rax
  __int64 *v43; // rdx
  __int64 *v44; // r8
  __int64 v45; // [rsp+28h] [rbp-B0h]
  __int64 v46; // [rsp+30h] [rbp-A8h]
  char v47; // [rsp+40h] [rbp-98h]
  unsigned __int8 v48; // [rsp+41h] [rbp-97h]
  char v49; // [rsp+42h] [rbp-96h]
  BOOLEAN v50; // [rsp+44h] [rbp-94h]
  ULONG v51; // [rsp+48h] [rbp-90h]
  unsigned int v52; // [rsp+50h] [rbp-88h]
  unsigned int v53; // [rsp+58h] [rbp-80h]
  unsigned int v54; // [rsp+58h] [rbp-80h]
  LONGLONG Lbn; // [rsp+60h] [rbp-78h] BYREF
  LONGLONG Vbn; // [rsp+68h] [rbp-70h] BYREF
  LONGLONG SectorCount; // [rsp+70h] [rbp-68h] BYREF
  __int64 v58; // [rsp+78h] [rbp-60h]
  unsigned int v59; // [rsp+80h] [rbp-58h]
  __int64 v60; // [rsp+88h] [rbp-50h]
  PBASE_MCB Mcb; // [rsp+90h] [rbp-48h]
  unsigned int *v62; // [rsp+98h] [rbp-40h]
  __int64 v63; // [rsp+E0h] [rbp+8h]

  v63 = a1;
  v4 = a4;
  v7 = *(_QWORD *)(a1 + 96);
  v60 = v7;
  LOBYTE(v8) = 0;
  v9 = 0;
  v50 = 0;
  v49 = 0;
  if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x200000) != 0 )
  {
    McTemplateU0p_EtwWriteTransfer(a1, &delnotify_c3626, v7);
    a1 = v63;
  }
  v47 = 0;
  if ( *(_BYTE *)(v7 + 5585)
    || (*(_DWORD *)(v7 + 4) & 0x21) != 1
    || !*(_QWORD *)(v7 + 72)
    || *(_DWORD *)(v7 + 8200) <= 1u
    || *(_QWORD *)(v7 + 1480) )
  {
    v49 = 1;
    if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x200000) != 0 )
      McTemplateU0p_EtwWriteTransfer(a1, &delnotify_c3653, v7);
  }
  else
  {
    v10 = NtfsAcquireSharedVcb(a1, v7, 0);
    v8 = v10;
    v48 = v10;
    if ( v10 )
    {
      v9 = NtfsAcquireResourceShared(a1, *(_QWORD *)(v7 + 1576), 0);
      v50 = v9;
    }
    if ( (_BYTE)v8
      && v9
      && !*(_BYTE *)(v7 + 5585)
      && (a1 = *(unsigned int *)(v7 + 4), LOBYTE(a1) = a1 & 0x21, (_BYTE)a1 == 1)
      && *(_QWORD *)(v7 + 72)
      && *(_DWORD *)(v7 + 8200) > 1u
      && !*(_QWORD *)(v7 + 1480) )
    {
LABEL_17:
      v11 = v47;
      while ( !v11 )
      {
        v12 = (__int64 *)*a2;
        if ( (__int64 *)*a2 == a2 )
          break;
        Vbn = 0LL;
        Lbn = 0LL;
        SectorCount = 0LL;
        v13 = 0;
        v59 = 0;
        v53 = 64 - *(_DWORD *)(v4 + 512);
        v14 = v12[3];
        v58 = v14;
        if ( (*(_DWORD *)(v14 + 56) & 0x40) != 0 )
        {
          if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x40) != 0 )
          {
            McTemplateU0pp_EtwWriteTransfer(v14, &delnotify_c3738, v7, v12);
            v11 = v47;
          }
          a1 = *v12;
          v15 = (__int64 *)v12[1];
          if ( *(__int64 **)(*v12 + 8) != v12 )
            goto LABEL_91;
          if ( (__int64 *)*v15 != v12 )
            goto LABEL_91;
          *v15 = a1;
          *(_QWORD *)(a1 + 8) = v15;
          v16 = (__int64 **)a3[1];
          if ( *v16 != a3 )
            goto LABEL_91;
          *v12 = (__int64)a3;
          v12[1] = (__int64)v16;
          *v16 = v12;
          a3[1] = (__int64)v12;
        }
        else
        {
          for ( i = 0; ; ++i )
          {
            Mcb = (PBASE_MCB)(v14 + 16);
            if ( !FsRtlGetNextBaseMcbEntry((PBASE_MCB)(v14 + 16), i, &Vbn, &Lbn, &SectorCount) )
              break;
            if ( Vbn == Lbn && SectorCount > 0 )
              v59 = ++v13;
            v14 = v58;
          }
          if ( !v13 )
          {
            v4 = a4;
            goto LABEL_17;
          }
          if ( v53 < v13 && (__int64 *)*a3 != a3 )
            break;
          v18 = 0;
          v11 = v47;
          while ( 1 )
          {
            v51 = v18;
            if ( v11 )
              break;
            if ( !FsRtlGetNextBaseMcbEntry(Mcb, v18, &Vbn, &Lbn, &SectorCount) )
            {
              v11 = v47;
              break;
            }
            if ( Vbn == Lbn && SectorCount > 0 )
            {
              v20 = (unsigned int)*(char *)(v7 + 488);
              v21 = Lbn << *(_BYTE *)(v7 + 488);
              v22 = *(_QWORD *)(v7 + 8248);
              if ( v21 < v22 )
              {
                v23 = 0;
              }
              else
              {
                v19 = (v21 - v22) % *(_QWORD *)(v7 + 8216);
                v20 = v22 != 0;
                v23 = v20 + (v21 - v22) / *(_QWORD *)(v7 + 8216);
              }
              v54 = v23;
              v24 = (SectorCount << *(_BYTE *)(v7 + 488)) + v21 - 1;
              if ( v24 < v22 )
              {
                v25 = 0LL;
              }
              else
              {
                v19 = (v24 - v22) % *(_QWORD *)(v7 + 8216);
                v20 = v22 != 0;
                v25 = (unsigned int)v20 + (unsigned int)((v24 - v22) / *(_QWORD *)(v7 + 8216));
              }
              v58 = v25;
              if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x40) != 0 )
              {
                LODWORD(v46) = v25;
                LODWORD(v45) = v23;
                McTemplateU0piidd_EtwWriteTransfer(v20, v19, v7, Lbn, SectorCount, v45, v46);
              }
              v26 = 0;
              v11 = v47;
              while ( 1 )
              {
                v52 = v26;
                if ( v11 || v26 >= (unsigned int)(v23 != (_DWORD)v25) + 1 )
                  break;
                v27 = v25;
                if ( !v26 )
                  v27 = v54;
                v28 = 0;
                if ( !v27 || !_bittest64(*(const signed __int64 **)(v7 + 8208), v27) )
                  goto LABEL_82;
                v29 = 0LL;
                v30 = a4;
                while ( 1 )
                {
                  v31 = *(_DWORD *)(a4 + 512);
                  if ( (unsigned int)v29 >= v31 )
                    goto LABEL_73;
                  v32 = (unsigned int *)(a4 + 8 * v29);
                  v62 = v32;
                  if ( v27 >= *v32 && v27 <= v32[1] )
                    goto LABEL_72;
                  v33 = *v32 - 1;
                  if ( v27 == v33 )
                  {
                    *v32 = v33;
                    v11 = v47;
                    if ( !(_DWORD)v29 )
                      goto LABEL_73;
                    v29 = (unsigned int)(v29 - 1);
                    goto LABEL_64;
                  }
                  v34 = v32[1] + 1;
                  if ( v27 == v34 )
                  {
                    v32[1] = v34;
                    v11 = v47;
                    if ( (_DWORD)v29 + 1 == *(_DWORD *)(a4 + 512) )
                      goto LABEL_73;
LABEL_64:
                    v28 = 1;
                    goto LABEL_73;
                  }
                  if ( v27 < v33 )
                    break;
                  v29 = (unsigned int)(v29 + 1);
                  v11 = v47;
                }
                if ( v31 == 64 )
                {
                  v35 = 704LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
                  ++*(_DWORD *)(v35 + *(_QWORD *)(v7 + 808) + 608);
                  v11 = 1;
                  v47 = 1;
                }
                else
                {
                  memmove((void *)(a4 + 8LL * (unsigned int)(v29 + 1)), v32, 8LL * (v31 - (unsigned int)v29));
                  v36 = v62;
                  v62[1] = v27;
                  *v36 = v27;
                  v30 = a4;
                  ++*(_DWORD *)(a4 + 512);
                  v28 = 0;
LABEL_72:
                  v11 = v47;
                }
LABEL_73:
                if ( v28 )
                {
                  v37 = (_DWORD *)(v30 + 8 * v29);
                  if ( v37[1] + 1 == v37[2] )
                  {
                    v37[2] = *v37;
                    memmove(
                      v37,
                      (const void *)(v30 + 8LL * (unsigned int)(v29 + 1)),
                      8LL * (unsigned int)(--*(_DWORD *)(v30 + 512) - v29));
                    v11 = v47;
                  }
                }
                else
                {
                  v38 = *(_DWORD *)(v30 + 512);
                  if ( (_DWORD)v29 == v38 )
                  {
                    if ( v38 == 64 )
                    {
                      v39 = 704LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
                      ++*(_DWORD *)(v39 + *(_QWORD *)(v7 + 808) + 608);
                      v11 = 1;
                      v47 = 1;
                    }
                    else
                    {
                      v40 = *(unsigned int *)(v30 + 512);
                      *(_DWORD *)(v30 + 512) = v38 + 1;
                      *(_DWORD *)(v30 + 8 * v40 + 4) = v27;
                      *(_DWORD *)(v30 + 8 * v40) = v27;
                    }
                  }
                }
                v26 = v52;
                LODWORD(v25) = v58;
LABEL_82:
                ++v26;
                v23 = v54;
              }
              v18 = v51;
            }
            else
            {
              v11 = v47;
            }
            ++v18;
          }
          a1 = *v12;
          v41 = (__int64 *)v12[1];
          if ( *(__int64 **)(*v12 + 8) != v12
            || (__int64 *)*v41 != v12
            || (*v41 = a1, *(_QWORD *)(a1 + 8) = v41, v42 = (__int64 **)a3[1], *v42 != a3) )
          {
LABEL_91:
            __fastfail(3u);
          }
          *v12 = (__int64)a3;
          v12[1] = (__int64)v42;
          *v42 = v12;
          a3[1] = (__int64)v12;
          v4 = a4;
        }
      }
      LOBYTE(v8) = v48;
    }
    else
    {
      if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x200000) != 0 )
        McTemplateU0pd_EtwWriteTransfer(a1, &delnotify_c3698, v7, v8);
      v49 = 1;
    }
  }
  if ( v50 )
    NtfsReleaseFcbEx(v63, *(_QWORD *)(*(_QWORD *)(v7 + 1576) + 176LL), 0);
  if ( (_BYTE)v8 )
    NtfsReleaseVcb(a1, v7);
  if ( v49 )
  {
    a1 = *a2;
    if ( (__int64 *)*a2 != a2 )
    {
      v43 = (__int64 *)a2[1];
      if ( *(__int64 **)(a1 + 8) != a2
        || (__int64 *)*v43 != a2
        || (*v43 = a1, *(_QWORD *)(a1 + 8) = v43, v44 = (__int64 *)a3[1], *(__int64 **)(*a3 + 8) != a3)
        || (__int64 *)*v44 != a3
        || *(_QWORD *)(*(_QWORD *)a1 + 8LL) != a1
        || *v43 != a1 )
      {
        __fastfail(3u);
      }
      *v44 = a1;
      a3[1] = *(_QWORD *)(a1 + 8);
      **(_QWORD **)(a1 + 8) = a3;
      *(_QWORD *)(a1 + 8) = v44;
      a2[1] = (__int64)a2;
      *a2 = (__int64)a2;
    }
  }
  if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x200000) != 0 )
    McTemplateU0p_EtwWriteTransfer(a1, &delnotify_c4090, v7);
}
