/*
 * XREFs of NtfsTelemetrySRATState @ 0x1C010C8D8
 * Callers:
 *     NtfsUpdateStorageReserveAreaTable @ 0x1C010C4E0 (NtfsUpdateStorageReserveAreaTable.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C000D8F0 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C000D920 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgWriteAgg @ 0x1C002FD50 (_tlgWriteAgg.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 */

void __fastcall NtfsTelemetrySRATState(unsigned __int64 a1, __int64 a2)
{
  struct _FAST_MUTEX *v2; // rbx
  unsigned __int64 v3; // rdi
  __int64 v5; // r15
  __int64 v6; // r13
  __int64 v7; // r14
  __int64 v8; // rbx
  unsigned __int8 *v9; // r15
  unsigned int *v10; // r13
  unsigned int v11; // r9d
  __int64 v12; // rdi
  __int64 v13; // r8
  unsigned int v14; // r8d
  unsigned __int64 v15; // r15
  unsigned int *v16; // r13
  unsigned int v17; // edx
  _BYTE *i; // rcx
  char v19; // cl
  __int64 v20; // rdx
  unsigned __int64 v21; // rdx
  unsigned int *v22; // r8
  char v23; // cl
  __int64 v24; // r9
  __int64 v25; // rax
  unsigned __int64 v26; // rax
  int v27; // r9d
  char v28; // cl
  __int64 v29; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v30; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v31; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v32; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v33; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int64 v34; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int64 v35; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v36; // [rsp+70h] [rbp-98h] BYREF
  __int64 v37; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int64 v38; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int64 v39; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int64 v40; // [rsp+90h] [rbp-78h] BYREF
  unsigned __int64 v41; // [rsp+98h] [rbp-70h] BYREF
  __int64 v42; // [rsp+A0h] [rbp-68h] BYREF
  __int128 v43; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v44[32]; // [rsp+B8h] [rbp-50h] BYREF
  unsigned __int64 *v45; // [rsp+D8h] [rbp-30h]
  __int64 v46; // [rsp+E0h] [rbp-28h]
  unsigned __int64 *v47; // [rsp+E8h] [rbp-20h]
  __int64 v48; // [rsp+F0h] [rbp-18h]
  __int64 *v49; // [rsp+F8h] [rbp-10h]
  __int64 v50; // [rsp+100h] [rbp-8h]
  __int128 *v51; // [rsp+108h] [rbp+0h]
  __int64 v52; // [rsp+110h] [rbp+8h]
  __int64 *v53; // [rsp+118h] [rbp+10h]
  __int64 v54; // [rsp+120h] [rbp+18h]
  char v55[32]; // [rsp+128h] [rbp+20h] BYREF
  __int64 *v56; // [rsp+148h] [rbp+40h]
  __int64 v57; // [rsp+150h] [rbp+48h]
  __int64 *v58; // [rsp+158h] [rbp+50h]
  __int64 v59; // [rsp+160h] [rbp+58h]
  __int64 *v60; // [rsp+168h] [rbp+60h]
  __int64 v61; // [rsp+170h] [rbp+68h]
  __int64 *v62; // [rsp+178h] [rbp+70h]
  __int64 v63; // [rsp+180h] [rbp+78h]
  unsigned __int64 *v64; // [rsp+188h] [rbp+80h]
  __int64 v65; // [rsp+190h] [rbp+88h]
  unsigned __int64 *v66; // [rsp+198h] [rbp+90h]
  __int64 v67; // [rsp+1A0h] [rbp+98h]
  unsigned __int64 *v68; // [rsp+1A8h] [rbp+A0h]
  __int64 v69; // [rsp+1B0h] [rbp+A8h]
  unsigned __int64 *v70; // [rsp+1B8h] [rbp+B0h]
  __int64 v71; // [rsp+1C0h] [rbp+B8h]
  __int64 *v72; // [rsp+1C8h] [rbp+C0h]
  __int64 v73; // [rsp+1D0h] [rbp+C8h]
  __int64 *v74; // [rsp+1D8h] [rbp+D0h]
  __int64 v75; // [rsp+1E0h] [rbp+D8h]
  __int64 *v76; // [rsp+1E8h] [rbp+E0h]
  __int64 v77; // [rsp+1F0h] [rbp+E8h]
  __int128 *v78; // [rsp+1F8h] [rbp+F0h]
  __int64 v79; // [rsp+200h] [rbp+F8h]
  unsigned __int64 *v80; // [rsp+208h] [rbp+100h]
  __int64 v81; // [rsp+210h] [rbp+108h]

  v2 = (struct _FAST_MUTEX *)(a2 + 720);
  v35 = a1;
  v3 = a1;
  v5 = 0LL;
  v6 = 0LL;
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
  v7 = *(_QWORD *)(a2 + 328) * *(unsigned int *)(a2 + 356);
  v31 = v7;
  KeReleaseGuardedMutex(v2);
  if ( (*(_DWORD *)(a2 + 24) & 4) != 0 )
    v43 = *(_OWORD *)(a2 + 7888);
  else
    v43 = 0LL;
  v8 = *(_QWORD *)(a2 + 10728);
  if ( v8 )
  {
    v9 = (unsigned __int8 *)(v8 + *(unsigned __int16 *)(v8 + 8));
    v10 = (unsigned int *)(v8 + *(unsigned __int16 *)(v8 + 4));
    ExAcquireResourceSharedLite((PERESOURCE)(a2 + 10616), 1u);
    v11 = 1;
    LODWORD(v29) = 1;
    if ( *(_BYTE *)(v8 + 7) )
    {
      v12 = v31;
      do
      {
        if ( (unsigned int)dword_1C00A30C8 > 5 && tlgKeywordOn((__int64)&dword_1C00A30C8, 0x400000000000LL) )
        {
          v19 = *(_BYTE *)(a2 + 488);
          v56 = &v31;
          v60 = &v36;
          v58 = &v32;
          v36 = *(_QWORD *)(a2 + 11112) << v19;
          v37 = v36;
          v62 = &v37;
          v38 = (unsigned __int64)*((unsigned int *)v9 + 2) << v19;
          v39 = v38;
          v66 = &v39;
          v40 = (unsigned __int64)*v10 << v19;
          v41 = v40;
          v70 = &v41;
          v64 = &v38;
          v68 = &v40;
          v20 = *v9;
          v31 = v12;
          v57 = 8LL;
          v32 = v12;
          v59 = 8LL;
          v61 = 8LL;
          v63 = 8LL;
          v65 = 8LL;
          v67 = 8LL;
          v69 = 8LL;
          v71 = 8LL;
          v42 = *(_QWORD *)(a2 + 8 * v20 + 11112) << v19;
          v72 = &v42;
          v73 = 8LL;
          v33 = *(_QWORD *)(a2 + 8 * v20 + 11112) << v19;
          v74 = &v33;
          v76 = &v30;
          v78 = &v43;
          v80 = &v34;
          LODWORD(v30) = v20;
          v75 = 8LL;
          v77 = 4LL;
          v79 = 16LL;
          v34 = 0x1000000LL;
          v81 = 8LL;
          tlgWriteAgg(
            (__int64)&dword_1C00A30C8,
            (unsigned __int8 *)dword_1C007A3C9,
            v13,
            0xFu,
            (PEVENT_DATA_DESCRIPTOR)v55);
          v11 = v29;
        }
        ++v11;
        v9 += *(unsigned __int16 *)(v8 + 10);
        LODWORD(v29) = v11;
        v10 = (unsigned int *)((char *)v10 + *(unsigned __int16 *)(v8 + 12));
      }
      while ( v11 <= *(unsigned __int8 *)(v8 + 7) );
      v3 = v35;
    }
    ExReleaseResourceLite((PERESOURCE)(a2 + 10616));
    if ( v3 )
    {
      v14 = 1;
      v15 = v3 + *(unsigned __int16 *)(v3 + 8);
      v16 = (unsigned int *)(v3 + *(unsigned __int16 *)(v3 + 4));
      for ( LODWORD(v29) = 1;
            v14 <= *(unsigned __int8 *)(v3 + 7);
            v16 = (unsigned int *)((char *)v16 + *(unsigned __int16 *)(v3 + 12)) )
      {
        v17 = 1;
        for ( i = (_BYTE *)(v8 + *(unsigned __int16 *)(v8 + 8));
              v17 <= *(unsigned __int8 *)(v8 + 7);
              i += *(unsigned __int16 *)(v8 + 10) )
        {
          if ( *i == *(_BYTE *)v15 )
            break;
          ++v17;
        }
        if ( *(_BYTE *)v15 != *i && (unsigned int)dword_1C00A30C8 > 5 )
        {
          if ( tlgKeywordOn((__int64)&dword_1C00A30C8, 0x400000000000LL) )
          {
            v28 = *(_BYTE *)(a2 + 488);
            v35 = (unsigned __int64)*(unsigned int *)(v15 + 8) << v28;
            v45 = &v35;
            v34 = (unsigned __int64)*v16 << v28;
            v47 = &v34;
            v49 = &v30;
            v51 = &v43;
            v53 = &v33;
            LODWORD(v30) = v27;
            v46 = 8LL;
            v48 = 8LL;
            v50 = 4LL;
            v52 = 16LL;
            v33 = 0x1000000LL;
            v54 = 8LL;
            tlgWriteTransfer_EtwWriteTransfer(
              (__int64)&dword_1C00A30C8,
              (unsigned __int8 *)dword_1C007A35B,
              0LL,
              0LL,
              7u,
              (PEVENT_DATA_DESCRIPTOR)v44);
          }
          v14 = v29;
        }
        ++v14;
        v15 += *(unsigned __int16 *)(v3 + 10);
        LODWORD(v29) = v14;
      }
    }
  }
  else
  {
    v21 = v3 + *(unsigned __int16 *)(v3 + 8);
    v22 = (unsigned int *)(v3 + *(unsigned __int16 *)(v3 + 4));
    if ( *(_BYTE *)(v3 + 7) )
    {
      v23 = *(_BYTE *)(a2 + 488);
      v24 = *(unsigned __int8 *)(v3 + 7);
      do
      {
        v25 = *(unsigned int *)(v21 + 8);
        v21 += *(unsigned __int16 *)(v3 + 10);
        v5 += v25 << v23;
        v26 = (unsigned __int64)*v22 << v23;
        v22 = (unsigned int *)((char *)v22 + *(unsigned __int16 *)(v3 + 12));
        v6 += v26;
        --v24;
      }
      while ( v24 );
    }
    if ( (unsigned int)dword_1C00A30C8 > 5 && tlgKeywordOn((__int64)&dword_1C00A30C8, 0x400000000000LL) )
    {
      v30 = v7;
      v45 = (unsigned __int64 *)&v30;
      v46 = 8LL;
      v47 = (unsigned __int64 *)&v29;
      v29 = v5;
      v49 = &v32;
      v48 = 8LL;
      v51 = &v43;
      v32 = v6;
      v53 = &v31;
      v50 = 8LL;
      v52 = 16LL;
      v31 = 0x1000000LL;
      v54 = 8LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C00A30C8,
        (unsigned __int8 *)dword_1C007A509,
        0LL,
        0LL,
        7u,
        (PEVENT_DATA_DESCRIPTOR)v44);
    }
  }
}
