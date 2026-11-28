/*
 * XREFs of NtfsTelemetrySRATState @ 0x1C015D56C
 * Callers:
 *     NtfsUpdateStorageReserveAreaTable @ 0x1C015D170 (NtfsUpdateStorageReserveAreaTable.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C002583C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgWriteAgg @ 0x1C00258D8 (_tlgWriteAgg.c)
 *     _tlgKeywordOn @ 0x1C0025CE4 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 */

void __fastcall NtfsTelemetrySRATState(__int64 a1, __int64 a2)
{
  struct _FAST_MUTEX *v2; // rbx
  __int64 v3; // rdi
  unsigned __int16 *v5; // r15
  __int64 v6; // r13
  __int64 v7; // r14
  __int64 v8; // rbx
  unsigned __int8 *v9; // r15
  unsigned int *v10; // r13
  unsigned int v11; // r10d
  unsigned __int16 *v12; // r9
  __int64 v13; // rdi
  __int64 v14; // r8
  char v15; // cl
  __int64 v16; // rdx
  unsigned int v17; // r8d
  __int64 v18; // r15
  unsigned int *v19; // r13
  unsigned int v20; // edx
  _BYTE *v21; // rcx
  __int64 v22; // rdx
  unsigned int *v23; // r8
  char v24; // cl
  __int64 v25; // r9
  __int64 v26; // rax
  unsigned __int64 v27; // rax
  int v28; // r9d
  char v29; // cl
  __int64 v30; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v31; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int16 *v32; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v33; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v34; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int64 v35; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int64 v36; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v37; // [rsp+70h] [rbp-98h] BYREF
  __int64 v38; // [rsp+78h] [rbp-90h] BYREF
  __int64 v39; // [rsp+80h] [rbp-88h] BYREF
  __int64 v40; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int64 v41; // [rsp+90h] [rbp-78h] BYREF
  unsigned __int64 v42; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int64 v43; // [rsp+A0h] [rbp-68h] BYREF
  unsigned __int64 v44; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v45; // [rsp+B0h] [rbp-58h] BYREF
  _BYTE v46[32]; // [rsp+C8h] [rbp-40h] BYREF
  unsigned __int64 *v47; // [rsp+E8h] [rbp-20h]
  __int64 v48; // [rsp+F0h] [rbp-18h]
  unsigned __int64 *v49; // [rsp+F8h] [rbp-10h]
  __int64 v50; // [rsp+100h] [rbp-8h]
  __int64 *v51; // [rsp+108h] [rbp+0h]
  __int64 v52; // [rsp+110h] [rbp+8h]
  __int128 *v53; // [rsp+118h] [rbp+10h]
  __int64 v54; // [rsp+120h] [rbp+18h]
  __int64 *v55; // [rsp+128h] [rbp+20h]
  __int64 v56; // [rsp+130h] [rbp+28h]
  char v57[32]; // [rsp+138h] [rbp+30h] BYREF
  __int64 *v58; // [rsp+158h] [rbp+50h]
  __int64 v59; // [rsp+160h] [rbp+58h]
  __int64 *v60; // [rsp+168h] [rbp+60h]
  __int64 v61; // [rsp+170h] [rbp+68h]
  __int64 *v62; // [rsp+178h] [rbp+70h]
  __int64 v63; // [rsp+180h] [rbp+78h]
  __int64 *v64; // [rsp+188h] [rbp+80h]
  __int64 v65; // [rsp+190h] [rbp+88h]
  unsigned __int64 *v66; // [rsp+198h] [rbp+90h]
  __int64 v67; // [rsp+1A0h] [rbp+98h]
  unsigned __int64 *v68; // [rsp+1A8h] [rbp+A0h]
  __int64 v69; // [rsp+1B0h] [rbp+A8h]
  unsigned __int64 *v70; // [rsp+1B8h] [rbp+B0h]
  __int64 v71; // [rsp+1C0h] [rbp+B8h]
  unsigned __int64 *v72; // [rsp+1C8h] [rbp+C0h]
  __int64 v73; // [rsp+1D0h] [rbp+C8h]
  __int64 *v74; // [rsp+1D8h] [rbp+D0h]
  __int64 v75; // [rsp+1E0h] [rbp+D8h]
  unsigned __int64 *v76; // [rsp+1E8h] [rbp+E0h]
  __int64 v77; // [rsp+1F0h] [rbp+E8h]
  __int64 *v78; // [rsp+1F8h] [rbp+F0h]
  __int64 v79; // [rsp+200h] [rbp+F8h]
  __int128 *v80; // [rsp+208h] [rbp+100h]
  __int64 v81; // [rsp+210h] [rbp+108h]
  unsigned __int64 *v82; // [rsp+218h] [rbp+110h]
  __int64 v83; // [rsp+220h] [rbp+118h]

  v2 = (struct _FAST_MUTEX *)(a2 + 720);
  v33 = a1;
  v3 = a1;
  v5 = 0LL;
  v6 = 0LL;
  v45 = 0LL;
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
  v7 = *(_QWORD *)(a2 + 328) * *(unsigned int *)(a2 + 356);
  v31 = v7;
  KeReleaseGuardedMutex(v2);
  if ( (*(_DWORD *)(a2 + 24) & 4) != 0 )
    v45 = *(_OWORD *)(a2 + 7904);
  v8 = *(_QWORD *)(a2 + 10984);
  if ( v8 )
  {
    v9 = (unsigned __int8 *)(v8 + *(unsigned __int16 *)(v8 + 8));
    v10 = (unsigned int *)(v8 + *(unsigned __int16 *)(v8 + 4));
    ExAcquireResourceSharedLite((PERESOURCE)(a2 + 10872), 1u);
    v11 = 1;
    v12 = (unsigned __int16 *)(v8 + 10);
    LODWORD(v30) = 1;
    v32 = (unsigned __int16 *)(v8 + 10);
    if ( *(_BYTE *)(v8 + 7) )
    {
      v13 = v31;
      do
      {
        if ( (unsigned int)dword_1C00A70B8 > 5 && tlgKeywordOn((__int64)&dword_1C00A70B8, 0x400000000000LL) )
        {
          v15 = *(_BYTE *)(a2 + 488);
          v58 = &v37;
          v62 = &v39;
          v60 = &v38;
          v39 = *(_QWORD *)(a2 + 11368) << v15;
          v40 = v39;
          v64 = &v40;
          v41 = (unsigned __int64)*((unsigned int *)v9 + 2) << v15;
          v42 = v41;
          v68 = &v42;
          v43 = (unsigned __int64)*v10 << v15;
          v44 = v43;
          v72 = &v44;
          v66 = &v41;
          v70 = &v43;
          v16 = *v9;
          v37 = v13;
          v59 = 8LL;
          v38 = v13;
          v61 = 8LL;
          v63 = 8LL;
          v65 = 8LL;
          v67 = 8LL;
          v69 = 8LL;
          v71 = 8LL;
          v73 = 8LL;
          v34 = *(_QWORD *)(a2 + 8 * v16 + 11368) << v15;
          v74 = &v34;
          v75 = 8LL;
          v35 = *(_QWORD *)(a2 + 8 * v16 + 11368) << v15;
          v76 = &v35;
          v78 = &v31;
          v80 = &v45;
          v82 = &v36;
          LODWORD(v31) = v16;
          v77 = 8LL;
          v79 = 4LL;
          v81 = 16LL;
          v36 = 0x1000000LL;
          v83 = 8LL;
          tlgWriteAgg(
            (__int64)&dword_1C00A70B8,
            (unsigned __int8 *)dword_1C007D0CC,
            v14,
            0xFu,
            (PEVENT_DATA_DESCRIPTOR)v57);
          v11 = v30;
          v12 = (unsigned __int16 *)(v8 + 10);
        }
        ++v11;
        v9 += *v12;
        LODWORD(v30) = v11;
        v10 = (unsigned int *)((char *)v10 + *(unsigned __int16 *)(v8 + 12));
      }
      while ( v11 <= *(unsigned __int8 *)(v8 + 7) );
      v3 = v33;
    }
    else
    {
      v32 = (unsigned __int16 *)(v8 + 10);
    }
    ExReleaseResourceLite((PERESOURCE)(a2 + 10872));
    if ( v3 )
    {
      v17 = 1;
      v18 = v3 + *(unsigned __int16 *)(v3 + 8);
      v19 = (unsigned int *)(v3 + *(unsigned __int16 *)(v3 + 4));
      for ( LODWORD(v30) = 1;
            v17 <= *(unsigned __int8 *)(v3 + 7);
            v19 = (unsigned int *)((char *)v19 + *(unsigned __int16 *)(v3 + 12)) )
      {
        v20 = 1;
        v21 = (_BYTE *)(v8 + *(unsigned __int16 *)(v8 + 8));
        if ( *(_BYTE *)(v8 + 7) )
        {
          do
          {
            if ( *v21 == *(_BYTE *)v18 )
              break;
            ++v20;
            v21 += *v32;
          }
          while ( v20 <= *(unsigned __int8 *)(v8 + 7) );
          v3 = v33;
        }
        if ( *(_BYTE *)v18 != *v21 && (unsigned int)dword_1C00A70B8 > 5 )
        {
          if ( tlgKeywordOn((__int64)&dword_1C00A70B8, 0x400000000000LL) )
          {
            v29 = *(_BYTE *)(a2 + 488);
            v36 = (unsigned __int64)*(unsigned int *)(v18 + 8) << v29;
            v47 = &v36;
            v35 = (unsigned __int64)*v19 << v29;
            v49 = &v35;
            v51 = &v31;
            v53 = &v45;
            v55 = &v34;
            LODWORD(v31) = v28;
            v48 = 8LL;
            v50 = 8LL;
            v52 = 4LL;
            v54 = 16LL;
            v34 = 0x1000000LL;
            v56 = 8LL;
            tlgWriteTransfer_EtwWriteTransfer(
              (__int64)&dword_1C00A70B8,
              (unsigned __int8 *)dword_1C007D05E,
              0LL,
              0LL,
              7u,
              (PEVENT_DATA_DESCRIPTOR)v46);
          }
          v17 = v30;
        }
        ++v17;
        v18 += *(unsigned __int16 *)(v3 + 10);
        LODWORD(v30) = v17;
      }
    }
  }
  else
  {
    v22 = v3 + *(unsigned __int16 *)(v3 + 8);
    v23 = (unsigned int *)(v3 + *(unsigned __int16 *)(v3 + 4));
    if ( *(_BYTE *)(v3 + 7) )
    {
      v24 = *(_BYTE *)(a2 + 488);
      v25 = *(unsigned __int8 *)(v3 + 7);
      do
      {
        v26 = *(unsigned int *)(v22 + 8);
        v22 += *(unsigned __int16 *)(v3 + 10);
        v5 = (unsigned __int16 *)((char *)v5 + (v26 << v24));
        v27 = (unsigned __int64)*v23 << v24;
        v23 = (unsigned int *)((char *)v23 + *(unsigned __int16 *)(v3 + 12));
        v6 += v27;
        --v25;
      }
      while ( v25 );
    }
    if ( (unsigned int)dword_1C00A70B8 > 5 && tlgKeywordOn((__int64)&dword_1C00A70B8, 0x400000000000LL) )
    {
      v33 = v7;
      v47 = (unsigned __int64 *)&v33;
      v48 = 8LL;
      v49 = (unsigned __int64 *)&v32;
      v32 = v5;
      v51 = &v31;
      v50 = 8LL;
      v53 = &v45;
      v31 = v6;
      v55 = &v30;
      v52 = 8LL;
      v54 = 16LL;
      v30 = 0x1000000LL;
      v56 = 8LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C00A70B8,
        (unsigned __int8 *)dword_1C007D20C,
        0LL,
        0LL,
        7u,
        (PEVENT_DATA_DESCRIPTOR)v46);
    }
  }
}
