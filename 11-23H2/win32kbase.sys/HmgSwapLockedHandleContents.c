/*
 * XREFs of HmgSwapLockedHandleContents
 * Callers:
 *     bMigrateSurfaceForConversion
 * Callees:
 *     ??0HANDLELOCK@@QEAA@PEAUHOBJ__@@HHH@Z
 *     ?_RetrieveTableAndTableEntryIndex@GdiHandleEntryDirectory@@AEAA_NIPEAPEAVGdiHandleEntryTable@@PEAI@Z
 *     ?DecodeIndex@GdiHandleManager@@QEAAII@Z
 *     ?pObj@HANDLELOCK@@QEAAPEAVOBJECT@@XZ
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 */

__int64 __fastcall HmgSwapLockedHandleContents(
        struct HOBJ__ *a1,
        unsigned __int16 a2,
        struct HOBJ__ *a3,
        unsigned __int16 a4,
        char a5)
{
  unsigned int v8; // r15d
  unsigned int v9; // esi
  int v10; // ebx
  __int64 v11; // r13
  unsigned int v12; // r12d
  unsigned int v13; // r15d
  unsigned int v14; // eax
  __int64 v15; // r14
  unsigned __int64 v16; // rdx
  unsigned int v17; // ebx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rdi
  unsigned int v21; // eax
  unsigned __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rbx
  unsigned int v26; // eax
  __int64 v27; // r14
  GdiHandleEntryDirectory **v28; // rbx
  unsigned int v29; // eax
  GdiHandleEntryDirectory *v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // r15
  unsigned int v33; // eax
  __int64 v34; // r14
  unsigned __int64 v35; // rdx
  unsigned int v36; // edi
  unsigned int v37; // r12d
  __int64 v38; // rcx
  __int64 v39; // r8
  __int128 *v40; // rbx
  unsigned int v41; // eax
  unsigned __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // r8
  __int128 *v45; // r9
  __int64 v46; // rax
  __int128 v47; // xmm3
  __int64 v48; // xmm2_8
  __int64 v49; // rcx
  __int16 v50; // r8
  __int16 v51; // dx
  unsigned int v53; // [rsp+38h] [rbp-31h] BYREF
  unsigned int v54; // [rsp+3Ch] [rbp-2Dh]
  struct GdiHandleEntryTable *v55; // [rsp+40h] [rbp-29h] BYREF
  __int64 v56; // [rsp+48h] [rbp-21h]
  __int64 v57; // [rsp+50h] [rbp-19h] BYREF
  int v58; // [rsp+58h] [rbp-11h]
  __int64 v59; // [rsp+70h] [rbp+7h] BYREF
  int v60; // [rsp+78h] [rbp+Fh]

  v8 = (unsigned int)a1;
  v9 = 0;
  HANDLELOCK::HANDLELOCK((HANDLELOCK *)&v57, a1, 0, 0, 0);
  if ( v58 )
  {
    HANDLELOCK::HANDLELOCK((HANDLELOCK *)&v59, a3, 0, 0, 0);
    v10 = v60;
    if ( v60 )
    {
      if ( *((_DWORD *)HANDLELOCK::pObj((HANDLELOCK *)&v57) + 2) == a2
        && *(_BYTE *)(v57 + 14) == a5
        && *((_DWORD *)HANDLELOCK::pObj((HANDLELOCK *)&v59) + 2) == a4 )
      {
        v11 = v59;
        if ( *(_BYTE *)(v59 + 14) == a5 )
        {
          v12 = (unsigned __int16)v8 | (v8 >> 8) & 0xFF0000;
          v13 = (unsigned __int16)a3 | ((unsigned int)a3 >> 8) & 0xFF0000;
          v54 = v13;
          v56 = *(_QWORD *)(SGDGetSessionState(16711680LL) + 24);
          v55 = *(struct GdiHandleEntryTable **)(v56 + 8008);
          v14 = GdiHandleManager::DecodeIndex((GdiHandleEntryDirectory **)v55, v12);
          v15 = *((_QWORD *)v55 + 2);
          v9 = 1;
          v16 = v14;
          v17 = *(_DWORD *)(v15 + 2056);
          v53 = v17 + ((*(unsigned __int16 *)(v15 + 2) + 0xFFFF) << 16);
          if ( v14 >= v53 )
          {
            goto LABEL_15;
          }
          if ( v14 >= v17 )
          {
            v18 = ((v14 - v17) >> 16) + 1;
          }
          else
          {
            v18 = 0LL;
          }
          v19 = *(_QWORD *)(v15 + 8 * v18 + 8);
          if ( (_DWORD)v18 )
          {
            v16 = ((1 - (_DWORD)v18) << 16) - v17 + v14;
          }
          if ( (unsigned int)v16 >= *(_DWORD *)(v19 + 20) )
          {
LABEL_15:
            v20 = 0LL;
          }
          else
          {
            v20 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v19 + 24) + 8 * (v16 >> 8)) + 16LL * (unsigned __int8)v16 + 8);
          }
          v21 = GdiHandleManager::DecodeIndex((GdiHandleEntryDirectory **)v55, v13);
          v22 = v21;
          if ( v21 >= v53 )
          {
            goto LABEL_24;
          }
          if ( v21 >= v17 )
          {
            v23 = ((v21 - v17) >> 16) + 1;
          }
          else
          {
            v23 = 0LL;
          }
          v24 = *(_QWORD *)(v15 + 8 * v23 + 8);
          if ( (_DWORD)v23 )
          {
            v22 = ((1 - (_DWORD)v23) << 16) - v17 + v21;
          }
          if ( (unsigned int)v22 >= *(_DWORD *)(v24 + 20) )
          {
LABEL_24:
            v25 = 0LL;
          }
          else
          {
            v25 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v24 + 24) + 8 * (v22 >> 8)) + 16LL * (unsigned __int8)v22 + 8);
          }
          v26 = GdiHandleManager::DecodeIndex((GdiHandleEntryDirectory **)v55, v12);
          v55 = 0LL;
          v53 = 0;
          if ( GdiHandleEntryDirectory::_RetrieveTableAndTableEntryIndex(
                 (GdiHandleEntryDirectory *)v15,
                 v26,
                 &v55,
                 &v53)
            && v53 < *((_DWORD *)v55 + 5) )
          {
            *(_QWORD *)(*(_QWORD *)(**((_QWORD **)v55 + 3) + 8 * ((unsigned __int64)v53 >> 8))
                      + 16LL * (unsigned __int8)v53
                      + 8) = v25;
          }
          v27 = v56;
          v28 = *(GdiHandleEntryDirectory ***)(v56 + 8008);
          v29 = GdiHandleManager::DecodeIndex(v28, v13);
          v30 = v28[2];
          v55 = 0LL;
          v53 = 0;
          if ( GdiHandleEntryDirectory::_RetrieveTableAndTableEntryIndex(v30, v29, &v55, &v53)
            && v53 < *((_DWORD *)v55 + 5) )
          {
            *(_QWORD *)(*(_QWORD *)(**((_QWORD **)v55 + 3) + 8 * ((unsigned __int64)v53 >> 8))
                      + 16LL * (unsigned __int8)v53
                      + 8) = v20;
          }
          v31 = *(_QWORD *)(v57 + 16);
          *(_QWORD *)(v57 + 16) = *(_QWORD *)(v11 + 16);
          *(_QWORD *)(v11 + 16) = v31;
          v32 = *(_QWORD *)(v27 + 8008);
          v33 = GdiHandleManager::DecodeIndex((GdiHandleEntryDirectory **)v32, v12);
          v34 = *(_QWORD *)(v32 + 16);
          v35 = v33;
          v36 = *(_DWORD *)(v34 + 2056);
          v37 = v36 + ((*(unsigned __int16 *)(v34 + 2) + 0xFFFF) << 16);
          if ( v33 >= v37 )
          {
            goto LABEL_39;
          }
          if ( v33 >= v36 )
          {
            v38 = ((v33 - v36) >> 16) + 1;
          }
          else
          {
            v38 = 0LL;
          }
          v39 = *(_QWORD *)(v34 + 8 * v38 + 8);
          if ( (_DWORD)v38 )
          {
            v35 = ((1 - (_DWORD)v38) << 16) - v36 + v33;
          }
          if ( (unsigned int)v35 >= *(_DWORD *)(v39 + 20) )
          {
LABEL_39:
            v40 = 0LL;
          }
          else
          {
            v40 = *(__int128 **)(*(_QWORD *)(**(_QWORD **)(v39 + 24) + 8 * (v35 >> 8)) + 16LL * (unsigned __int8)v35 + 8);
          }
          v41 = GdiHandleManager::DecodeIndex((GdiHandleEntryDirectory **)v32, v54);
          v42 = v41;
          if ( v41 >= v37 )
          {
            goto LABEL_48;
          }
          if ( v41 >= v36 )
          {
            v43 = ((v41 - v36) >> 16) + 1;
          }
          else
          {
            v43 = 0LL;
          }
          v44 = *(_QWORD *)(v34 + 8 * v43 + 8);
          if ( (_DWORD)v43 )
          {
            v42 = ((1 - (_DWORD)v43) << 16) - v36 + v41;
          }
          if ( (unsigned int)v42 >= *(_DWORD *)(v44 + 20) )
          {
LABEL_48:
            v45 = 0LL;
          }
          else
          {
            v45 = *(__int128 **)(*(_QWORD *)(**(_QWORD **)(v44 + 24) + 8 * (v42 >> 8)) + 16LL * (unsigned __int8)v42 + 8);
          }
          v46 = v57;
          v47 = *v40;
          v48 = *((_QWORD *)v40 + 2);
          *v40 = *v45;
          *((_QWORD *)v40 + 2) = *((_QWORD *)v45 + 2);
          *v45 = v47;
          *((_QWORD *)v45 + 2) = v48;
          if ( *(_BYTE *)(v46 + 14) == 5 && *(_BYTE *)(v11 + 14) == 5 )
          {
            v49 = *((_QWORD *)v40 + 85);
            *((_QWORD *)v40 + 85) = *((_QWORD *)v45 + 85);
            *((_QWORD *)v45 + 85) = v49;
          }
          v50 = *((_WORD *)v45 + 7);
          v51 = *((_WORD *)v40 + 7);
          *((_WORD *)v40 + 7) = v51 & 0x6000 | v50 & 0x8000;
          *((_WORD *)v45 + 7) = v50 & 0x6000 | v51 & 0x8000;
        }
      }
      HANDLELOCK::vUnlock((HANDLELOCK *)&v59);
      v10 = v60;
    }
    HANDLELOCK::vUnlock((HANDLELOCK *)&v57);
    if ( v10 )
    {
      HANDLELOCK::vUnlock((HANDLELOCK *)&v59);
    }
  }
  if ( v58 )
  {
    HANDLELOCK::vUnlock((HANDLELOCK *)&v57);
  }
  return v9;
}
