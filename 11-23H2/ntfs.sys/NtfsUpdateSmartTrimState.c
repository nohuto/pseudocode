/*
 * XREFs of NtfsUpdateSmartTrimState
 * Callers:
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing
 * Callees:
 *     McTemplateU0p_EtwWriteTransfer
 *     McTemplateU0pd_EtwWriteTransfer
 *     McTemplateU0piidd_EtwWriteTransfer
 *     McTemplateU0pp_EtwWriteTransfer
 *     memmove
 *     NtfsAcquireResourceShared
 *     NtfsAcquireSharedVcb
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 */

void __fastcall NtfsUpdateSmartTrimState(__int64 a1, __int64 *a2, __int64 *a3, __int64 a4)
{
  __int64 v4; // r12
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
  ULONG i; // r12d
  ULONG v18; // r12d
  __int64 v19; // rdx
  __int64 v20; // rcx
  unsigned __int64 v21; // r9
  unsigned __int64 v22; // r8
  unsigned int v23; // r12d
  unsigned __int64 v24; // rax
  __int64 v25; // r14
  unsigned int v26; // ecx
  unsigned int v27; // r12d
  char v28; // r8
  __int64 v29; // r14
  __int64 v30; // r11
  unsigned int v31; // r9d
  unsigned int *v32; // r10
  unsigned int v33; // edx
  int *v34; // rcx
  _DWORD *v35; // rcx
  unsigned int v36; // edx
  int v37; // eax
  __int64 v38; // rdx
  int v39; // eax
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 *v42; // rax
  __int64 **v43; // rax
  __int64 *v44; // rdx
  __int64 *v45; // r8
  __int64 v46; // [rsp+28h] [rbp-C0h]
  __int64 v47; // [rsp+30h] [rbp-B8h]
  char v48; // [rsp+40h] [rbp-A8h]
  unsigned __int8 v49; // [rsp+41h] [rbp-A7h]
  char v50; // [rsp+42h] [rbp-A6h]
  BOOLEAN v51; // [rsp+44h] [rbp-A4h]
  ULONG v52; // [rsp+48h] [rbp-A0h]
  unsigned int v53; // [rsp+50h] [rbp-98h]
  unsigned int v54; // [rsp+58h] [rbp-90h]
  unsigned int v55; // [rsp+58h] [rbp-90h]
  LONGLONG Lbn; // [rsp+60h] [rbp-88h] BYREF
  LONGLONG Vbn; // [rsp+68h] [rbp-80h] BYREF
  LONGLONG SectorCount; // [rsp+70h] [rbp-78h] BYREF
  __int64 v59; // [rsp+78h] [rbp-70h]
  unsigned int v60; // [rsp+80h] [rbp-68h]
  unsigned int *v61; // [rsp+88h] [rbp-60h]
  __int64 v62; // [rsp+90h] [rbp-58h]
  PBASE_MCB Mcb; // [rsp+98h] [rbp-50h]
  unsigned int *v64; // [rsp+A0h] [rbp-48h]
  __int64 v65; // [rsp+F0h] [rbp+8h]

  v65 = a1;
  v4 = a4;
  v7 = *(_QWORD *)(a1 + 96);
  v62 = v7;
  LOBYTE(v8) = 0;
  v9 = 0;
  v51 = 0;
  v50 = 0;
  if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x200000) != 0 )
  {
    McTemplateU0p_EtwWriteTransfer(a1, &delnotify_c3613, v7);
    a1 = v65;
  }
  v48 = 0;
  if ( *(_BYTE *)(v7 + 5601)
    || (*(_DWORD *)(v7 + 4) & 0x21) != 1
    || !*(_QWORD *)(v7 + 72)
    || *(_DWORD *)(v7 + 8216) <= 1u
    || *(_QWORD *)(v7 + 1480) )
  {
    v50 = 1;
    if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x200000) != 0 )
    {
      McTemplateU0p_EtwWriteTransfer(a1, &delnotify_c3640, v7);
    }
  }
  else
  {
    v10 = NtfsAcquireSharedVcb(a1, v7, 0);
    v8 = v10;
    v49 = v10;
    if ( v10 )
    {
      v9 = NtfsAcquireResourceShared(a1, *(_QWORD *)(v7 + 1576), 0);
      v51 = v9;
    }
    if ( (_BYTE)v8
      && v9
      && !*(_BYTE *)(v7 + 5601)
      && (a1 = *(unsigned int *)(v7 + 4), LOBYTE(a1) = a1 & 0x21, (_BYTE)a1 == 1)
      && *(_QWORD *)(v7 + 72)
      && *(_DWORD *)(v7 + 8216) > 1u
      && !*(_QWORD *)(v7 + 1480) )
    {
LABEL_17:
      v11 = v48;
      while ( !v11 )
      {
        v12 = (__int64 *)*a2;
        if ( (__int64 *)*a2 == a2 )
        {
          break;
        }
        Vbn = 0LL;
        Lbn = 0LL;
        SectorCount = 0LL;
        v13 = 0;
        v60 = 0;
        v54 = 64 - *(_DWORD *)(v4 + 512);
        v14 = v12[3];
        v59 = v14;
        if ( (*(_DWORD *)(v14 + 56) & 0x40) != 0 )
        {
          if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x40) != 0 )
          {
            McTemplateU0pp_EtwWriteTransfer(v14, &delnotify_c3725, v7, v12);
            v11 = v48;
          }
          a1 = *v12;
          v15 = (__int64 *)v12[1];
          if ( *(__int64 **)(*v12 + 8) != v12 )
          {
            goto LABEL_92;
          }
          if ( (__int64 *)*v15 != v12 )
          {
            goto LABEL_92;
          }
          *v15 = a1;
          *(_QWORD *)(a1 + 8) = v15;
          v16 = (__int64 **)a3[1];
          if ( *v16 != a3 )
          {
            goto LABEL_92;
          }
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
            {
              break;
            }
            if ( Vbn == Lbn && SectorCount > 0 )
            {
              v60 = ++v13;
            }
            v14 = v59;
          }
          if ( !v13 )
          {
            v4 = a4;
            goto LABEL_17;
          }
          if ( v54 < v13 && (__int64 *)*a3 != a3 )
          {
            break;
          }
          v18 = 0;
          v11 = v48;
          while ( 1 )
          {
            v52 = v18;
            if ( v11 )
            {
              break;
            }
            if ( !FsRtlGetNextBaseMcbEntry(Mcb, v18, &Vbn, &Lbn, &SectorCount) )
            {
              v11 = v48;
              break;
            }
            if ( Vbn == Lbn && SectorCount > 0 )
            {
              v20 = (unsigned int)*(char *)(v7 + 488);
              v21 = Lbn << *(_BYTE *)(v7 + 488);
              v22 = *(_QWORD *)(v7 + 8264);
              if ( v21 < v22 )
              {
                v23 = 0;
              }
              else
              {
                v19 = (v21 - v22) % *(_QWORD *)(v7 + 8232);
                v20 = v22 != 0;
                v23 = v20 + (v21 - v22) / *(_QWORD *)(v7 + 8232);
              }
              v55 = v23;
              v24 = (SectorCount << *(_BYTE *)(v7 + 488)) + v21 - 1;
              if ( v24 < v22 )
              {
                v25 = 0LL;
              }
              else
              {
                v19 = (v24 - v22) % *(_QWORD *)(v7 + 8232);
                v20 = v22 != 0;
                v25 = (unsigned int)v20 + (unsigned int)((v24 - v22) / *(_QWORD *)(v7 + 8232));
              }
              v59 = v25;
              if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x40) != 0 )
              {
                LODWORD(v47) = v25;
                LODWORD(v46) = v23;
                McTemplateU0piidd_EtwWriteTransfer(v20, v19, v7, Lbn, SectorCount, v46, v47);
              }
              v26 = 0;
              v11 = v48;
              while ( 1 )
              {
                v53 = v26;
                if ( v11 || v26 >= (unsigned int)(v23 != (_DWORD)v25) + 1 )
                {
                  break;
                }
                v27 = v25;
                if ( !v26 )
                {
                  v27 = v55;
                }
                v28 = 0;
                if ( !v27 || !_bittest64(*(const signed __int64 **)(v7 + 8224), v27) )
                {
                  goto LABEL_83;
                }
                v29 = 0LL;
                v30 = a4;
                while ( 1 )
                {
                  v31 = *(_DWORD *)(a4 + 512);
                  if ( (unsigned int)v29 >= v31 )
                  {
                    goto LABEL_62;
                  }
                  v32 = (unsigned int *)(a4 + 8 * v29);
                  v64 = v32;
                  v33 = *v32;
                  v34 = (int *)(v32 + 1);
                  v61 = v32 + 1;
                  if ( v27 < v33 )
                  {
                    v61 = v32 + 1;
                  }
                  else if ( v27 <= *v34 )
                  {
                    goto LABEL_61;
                  }
                  v36 = v33 - 1;
                  if ( v27 == v36 )
                  {
                    *v32 = v36;
                    v11 = v48;
                    if ( !(_DWORD)v29 )
                    {
                      goto LABEL_62;
                    }
                    v29 = (unsigned int)(v29 - 1);
                    goto LABEL_69;
                  }
                  v37 = *v34 + 1;
                  if ( v27 == v37 )
                  {
                    *v34 = v37;
                    v11 = v48;
                    if ( (_DWORD)v29 + 1 == *(_DWORD *)(a4 + 512) )
                    {
                      goto LABEL_62;
                    }
LABEL_69:
                    v28 = 1;
                    goto LABEL_62;
                  }
                  if ( v27 < v36 )
                  {
                    break;
                  }
                  v29 = (unsigned int)(v29 + 1);
                  v11 = v48;
                }
                if ( v31 != 64 )
                {
                  memmove(
                    (void *)(a4 + 8LL * (unsigned int)(v29 + 1)),
                    (const void *)(a4 + 8 * v29),
                    8LL * (v31 - (unsigned int)v29));
                  *v61 = v27;
                  *v64 = v27;
                  v30 = a4;
                  ++*(_DWORD *)(a4 + 512);
                  v28 = 0;
LABEL_61:
                  v11 = v48;
                  goto LABEL_62;
                }
                v38 = 704LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
                ++*(_DWORD *)(v38 + *(_QWORD *)(v7 + 808) + 608);
                v11 = 1;
                v48 = 1;
LABEL_62:
                if ( v28 )
                {
                  v35 = (_DWORD *)(v30 + 8 * v29);
                  if ( v35[1] + 1 == v35[2] )
                  {
                    v35[2] = *v35;
                    memmove(
                      v35,
                      (const void *)(v30 + 8LL * (unsigned int)(v29 + 1)),
                      8LL * (unsigned int)(--*(_DWORD *)(v30 + 512) - v29));
                    v11 = v48;
                  }
                }
                else
                {
                  v39 = *(_DWORD *)(v30 + 512);
                  if ( (_DWORD)v29 == v39 )
                  {
                    if ( v39 == 64 )
                    {
                      v40 = 704LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
                      ++*(_DWORD *)(v40 + *(_QWORD *)(v7 + 808) + 608);
                      v11 = 1;
                      v48 = 1;
                    }
                    else
                    {
                      v41 = *(unsigned int *)(v30 + 512);
                      *(_DWORD *)(v30 + 512) = v39 + 1;
                      *(_DWORD *)(v30 + 8 * v41 + 4) = v27;
                      *(_DWORD *)(v30 + 8 * v41) = v27;
                    }
                  }
                }
                v26 = v53;
                LODWORD(v25) = v59;
LABEL_83:
                ++v26;
                v23 = v55;
              }
              v18 = v52;
            }
            else
            {
              v11 = v48;
            }
            ++v18;
          }
          a1 = *v12;
          v42 = (__int64 *)v12[1];
          if ( *(__int64 **)(*v12 + 8) != v12
            || (__int64 *)*v42 != v12
            || (*v42 = a1, *(_QWORD *)(a1 + 8) = v42, v43 = (__int64 **)a3[1], *v43 != a3) )
          {
LABEL_92:
            __fastfail(3u);
          }
          *v12 = (__int64)a3;
          v12[1] = (__int64)v43;
          *v43 = v12;
          a3[1] = (__int64)v12;
          v4 = a4;
        }
      }
      LOBYTE(v8) = v49;
    }
    else
    {
      if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x200000) != 0 )
      {
        McTemplateU0pd_EtwWriteTransfer(a1, &delnotify_c3685, v7, v8);
      }
      v50 = 1;
    }
  }
  if ( v51 )
  {
    NtfsReleaseFcbEx(v65, *(_QWORD *)(*(_QWORD *)(v7 + 1576) + 176LL), 0);
  }
  if ( (_BYTE)v8 )
  {
    NtfsReleaseVcb(v65, v7);
  }
  if ( v50 )
  {
    a1 = *a2;
    if ( (__int64 *)*a2 != a2 )
    {
      v44 = (__int64 *)a2[1];
      if ( *(__int64 **)(a1 + 8) != a2
        || (__int64 *)*v44 != a2
        || (*v44 = a1, *(_QWORD *)(a1 + 8) = v44, v45 = (__int64 *)a3[1], *(__int64 **)(*a3 + 8) != a3)
        || (__int64 *)*v45 != a3
        || *(_QWORD *)(*(_QWORD *)a1 + 8LL) != a1
        || *v44 != a1 )
      {
        __fastfail(3u);
      }
      *v45 = a1;
      a3[1] = *(_QWORD *)(a1 + 8);
      **(_QWORD **)(a1 + 8) = a3;
      *(_QWORD *)(a1 + 8) = v45;
      a2[1] = (__int64)a2;
      *a2 = (__int64)a2;
    }
  }
  if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x200000) != 0 )
  {
    McTemplateU0p_EtwWriteTransfer(a1, &delnotify_c4077, v7);
  }
}
