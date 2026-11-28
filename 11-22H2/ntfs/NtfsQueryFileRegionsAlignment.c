/*
 * XREFs of NtfsQueryFileRegionsAlignment @ 0x1C0237C38
 * Callers:
 *     NtfsQueryFileRegions @ 0x1C0166654 (NtfsQueryFileRegions.c)
 * Callees:
 *     NtfsGetNextNtfsMcbEntry @ 0x1C000E0F0 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C001A970 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F6998 (NtfsPreloadAllocationInternal.c)
 *     NtfsGetStorageAtomicityMode @ 0x1C0220A60 (NtfsGetStorageAtomicityMode.c)
 *     NtfsQueryFileRegionsGetAlignmentArray @ 0x1C0238154 (NtfsQueryFileRegionsGetAlignmentArray.c)
 */

__int64 __fastcall NtfsQueryFileRegionsAlignment(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4,
        _QWORD *a5,
        unsigned int a6,
        _DWORD *a7)
{
  __int64 v10; // rdx
  __int64 *v11; // r15
  bool v12; // zf
  __int64 v14; // rsi
  __int64 v15; // r12
  __int64 *v16; // rdi
  __int64 v17; // rcx
  char v18; // cl
  __int64 v19; // r14
  __int64 v20; // r14
  int StorageAtomicityMode; // eax
  unsigned int v22; // ebx
  unsigned int v23; // r8d
  __int64 v24; // rax
  LONGLONG v25; // rax
  __int64 v26; // r14
  char v27; // al
  __int64 v28; // r11
  LONGLONG v29; // r9
  ULONG v30; // r14d
  char i; // cl
  LONGLONG v32; // rdx
  __int64 v33; // r8
  __int64 v34; // r10
  ULONG v35; // r14d
  __int64 v36; // r12
  _BYTE *v37; // rdx
  __int64 v38; // r11
  int v39; // r10d
  int v40; // r8d
  __int64 v41; // r9
  __int64 v42; // r9
  __int64 v43; // rsi
  __int64 v44; // rcx
  int v45; // eax
  __int64 *v46; // rcx
  ULONG v47; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v48; // [rsp+54h] [rbp-ACh] BYREF
  int v49[2]; // [rsp+58h] [rbp-A8h] BYREF
  int v50[2]; // [rsp+60h] [rbp-A0h] BYREF
  int v51; // [rsp+68h] [rbp-98h] BYREF
  int v52; // [rsp+6Ch] [rbp-94h]
  int v53; // [rsp+70h] [rbp-90h]
  int v54[2]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v55; // [rsp+80h] [rbp-80h] BYREF
  LONGLONG v56; // [rsp+88h] [rbp-78h]
  LONGLONG v57; // [rsp+90h] [rbp-70h]
  __int64 v58; // [rsp+98h] [rbp-68h]
  __int64 v59; // [rsp+A0h] [rbp-60h]
  __int64 v60; // [rsp+A8h] [rbp-58h]
  __int64 v61; // [rsp+B0h] [rbp-50h]
  __int64 v62; // [rsp+B8h] [rbp-48h]
  __int64 *v63; // [rsp+C0h] [rbp-40h]
  __int64 v64; // [rsp+C8h] [rbp-38h]
  __int64 v65; // [rsp+D0h] [rbp-30h]
  _QWORD *v66; // [rsp+D8h] [rbp-28h]
  _BYTE v67[128]; // [rsp+E0h] [rbp-20h] BYREF

  v63 = a3;
  v59 = a2;
  v10 = *(_QWORD *)(a2 + 184);
  v11 = 0LL;
  *(_QWORD *)v54 = 0LL;
  *(_QWORD *)v50 = 0LL;
  v47 = 0;
  v12 = (*(_DWORD *)(v10 + 24) & 0x40000) == 0;
  v58 = a4;
  v62 = a1;
  v66 = a5;
  v55 = 0LL;
  v60 = 0LL;
  v61 = 0LL;
  v52 = 0;
  v53 = 0;
  v48 = 0;
  v51 = 0;
  if ( !v12 )
  {
    if ( (*(_DWORD *)(a2 + 192) & 8) != 0 )
      return 0LL;
    v14 = *a3;
    v15 = *(_QWORD *)(a2 + 24);
    v16 = (__int64 *)(a4 + 16);
    v17 = *a3 + a3[1];
    v65 = a2 + 384;
    if ( v15 >= v17 )
      v15 = v17;
    *(_QWORD *)v49 = v14 >> *(_BYTE *)(v10 + 488);
    v18 = *(_BYTE *)(v10 + 488);
    v19 = *(unsigned int *)(v10 + 480);
    v64 = v15;
    v20 = (v15 + v19) >> v18;
    v56 = v20;
    v57 = *(_QWORD *)v49;
    StorageAtomicityMode = NtfsGetStorageAtomicityMode(a1, &v51);
    v22 = StorageAtomicityMode;
    if ( StorageAtomicityMode >= 0 )
    {
      if ( v51 == 1 )
      {
        v25 = v20 - 1;
        v26 = v59;
        NtfsPreloadAllocationInternal(v62, v59, 0, *(LONGLONG *)v49, v25, 0LL);
        v27 = NtfsLookupNtfsMcbEntryWithSyncFlag(
                v26 + 384,
                *(__int64 *)v49,
                (LONGLONG *)v54,
                (LONGLONG *)v50,
                0LL,
                0LL,
                &v55,
                &v47);
        v28 = *(_QWORD *)(v26 + 184);
        v29 = *(_QWORD *)v49;
        v30 = v47;
        for ( i = *(_BYTE *)(v28 + 488); ; v14 = *(_QWORD *)v49 << i )
        {
          v32 = *(_QWORD *)v50;
          v33 = *(_QWORD *)v50 << i;
          if ( v27 )
          {
            v34 = *(_QWORD *)v54;
          }
          else
          {
            v34 = -1LL;
            *(_QWORD *)v49 = v57;
            v32 = v56 - v57;
            v29 = v57;
            v14 = v57 << *(_BYTE *)(v28 + 488);
            *(_QWORD *)v54 = -1LL;
            v30 = -2;
            *(_QWORD *)v50 = v56 - v57;
            LODWORD(v33) = v15 - (v57 << *(_BYTE *)(v28 + 488));
          }
          v35 = v30 + 1;
          v47 = v35;
          if ( v29 >= v56 )
            break;
          if ( v32 + v29 > v56 )
          {
            v32 = v56 - v29;
            *(_QWORD *)v50 = v56 - v29;
            LODWORD(v33) = v15 - v14;
          }
          v57 = v32 + v29;
          if ( v34 != -1 )
          {
            NtfsQueryFileRegionsGetAlignmentArray(v28, v14, v33, v34, *((_DWORD *)v63 + 4), (__int64)v67, (__int64)&v48);
            if ( v48 )
            {
              v36 = v58;
              v37 = v67;
              v38 = v48;
              do
              {
                v39 = *((_DWORD *)v37 + 4);
                v40 = *((_DWORD *)v16 + 4);
                if ( (v40 & v39) != 0 && (v41 = v16[1], v41 + *v16 == *(_QWORD *)v37) )
                {
                  v16[1] = v41 + *((_QWORD *)v37 + 1);
                }
                else
                {
                  if ( v40 )
                  {
                    if ( !v11 )
                    {
                      v42 = (unsigned int)*a7;
                      if ( v42 + 24 <= (unsigned __int64)a6 )
                      {
                        v16 += 3;
                        *a7 = v42 + 24;
                      }
                      else
                      {
                        v11 = v16;
                        v60 = *v16;
                        v22 = -2147483643;
                        v61 = v16[1];
                        v53 = *((_DWORD *)v16 + 5);
                        v52 = v40;
                      }
                    }
                  }
                  else
                  {
                    *a7 += 24;
                  }
                  *v16 = *(_QWORD *)v37;
                  v16[1] = *((_QWORD *)v37 + 1);
                  *((_DWORD *)v16 + 4) = v39;
                  *((_DWORD *)v16 + 5) = 0;
                  ++*(_DWORD *)(v36 + 4);
                }
                v37 += 24;
                --v38;
              }
              while ( v38 );
              v35 = v47;
              LODWORD(v15) = v64;
            }
          }
          v43 = v65;
          if ( (unsigned __int8)NtfsGetNextNtfsMcbEntry(
                                  v65,
                                  &v55,
                                  v35,
                                  (LONGLONG *)v49,
                                  (LONGLONG *)v54,
                                  (PLONGLONG)v50)
            || (v47 = 0,
                v30 = -1,
                (unsigned __int8)NtfsGetNextNtfsMcbEntry(
                                   v43,
                                   &v55,
                                   0xFFFFFFFF,
                                   (LONGLONG *)v49,
                                   (LONGLONG *)v54,
                                   (PLONGLONG)v50)) )
          {
            v30 = v47;
            v27 = 1;
          }
          else
          {
            v47 = -1;
            v27 = 0;
          }
          v29 = *(_QWORD *)v49;
          v28 = *(_QWORD *)(v59 + 184);
          i = *(_BYTE *)(v28 + 488);
        }
        if ( v11 )
        {
          v44 = v61;
          *v11 = v60;
          v45 = v52;
          v11[1] = v44;
          LODWORD(v44) = v53;
          *((_DWORD *)v11 + 4) = v45;
          *((_DWORD *)v11 + 5) = v44;
        }
      }
      else
      {
        *a7 += 24;
        v24 = v58;
        *v16 = v14;
        v16[1] = v15 - v14;
        v16[2] = 4LL;
        ++*(_DWORD *)(v24 + 4);
      }
      v46 = v16 + 3;
      if ( !*((_DWORD *)v16 + 4) )
        v46 = v16;
      *v66 = v46;
      if ( !NtfsStatusDebugFlags
        || v22 == 294
        || !v22
        || v22 - 298 <= 1
        || v22 >= 0xFFFFFFED
        || v22 == -1073741608
        || v22 == -1073741802
        || v22 == -1073741807
        || v22 + 2147483643 <= 1
        || v22 == 259 )
      {
        return v22;
      }
      v23 = 1218698;
    }
    else
    {
      if ( !NtfsStatusDebugFlags
        || (unsigned int)StorageAtomicityMode >= 0xFFFFFFED
        || StorageAtomicityMode == -1073741802
        || StorageAtomicityMode == -1073741807
        || (unsigned int)(StorageAtomicityMode + 2147483643) <= 1
        || StorageAtomicityMode == -1073741608 )
      {
        return v22;
      }
      v23 = 1218477;
    }
    NtfsStatusTraceAndDebugInternal(0LL, v22, v23);
    return v22;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC00004B1, 0x129789u);
  return 3221226673LL;
}
