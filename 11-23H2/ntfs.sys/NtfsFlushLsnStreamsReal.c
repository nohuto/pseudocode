/*
 * XREFs of NtfsFlushLsnStreamsReal
 * Callers:
 *     NtfsFlushLsnStreams
 *     NtfsFlushLsnStreamsWorker
 * Callees:
 *     ClearFlagInterlocked
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireFcbTableExclusive
 *     NtfsAcquireFcbTableShared
 *     NtfsDecrementScbCloseCount
 *     NtfsFreeAttributeEntry
 *     NtfsGetFirstRestartTable
 *     NtfsGetNextRestartTable
 *     NtfsReleaseFcbEx
 *     NtfsReleaseFcbTable
 *     NtfsTeardownStructures
 *     SetFlagInterlocked
 */

__int64 __fastcall NtfsFlushLsnStreamsReal(__int64 a1, __int64 a2, char a3, char a4, char a5, __int64 a6)
{
  __int64 v8; // r14
  _ERESOURCE *v9; // r15
  char v10; // bl
  _DWORD *FirstRestartTable; // rax
  __int64 v12; // rcx
  __int64 v13; // r11
  char v14; // r10
  unsigned __int16 *v15; // rdx
  __int64 v16; // rsi
  _WORD *v17; // rdi
  __int64 v18; // r12
  int v19; // eax
  int v20; // r15d
  unsigned __int64 v21; // rcx
  unsigned int v22; // r9d
  char v23; // bl
  BOOLEAN v24; // r15
  __int64 v25; // rcx
  char v26; // bl
  __int64 v27; // rcx
  unsigned __int16 *v28; // r8
  __int16 v29; // r9
  int v30; // eax
  char *v31; // rax
  _WORD *v32; // r14
  char v33; // bl
  int v34; // r10d
  __int64 v35; // r14
  unsigned __int16 *v36; // r9
  __int16 v37; // r8
  unsigned __int64 v38; // rcx
  int v39; // eax
  _DWORD *v40; // r8
  __int64 v41; // rcx
  char v42; // bl
  __int64 v43; // rcx
  char v44; // si
  __int64 v45; // rdi
  _WORD *v46; // rdx
  char v47; // bl
  unsigned int v48; // ecx
  unsigned __int16 *v49; // rdx
  __int64 v50; // rcx
  unsigned int j; // eax
  __int64 v52; // r14
  unsigned int i; // eax
  __int64 v54; // rcx
  char v56; // [rsp+30h] [rbp-88h]
  char v57; // [rsp+34h] [rbp-84h] BYREF
  BOOLEAN v58; // [rsp+35h] [rbp-83h]
  int v59; // [rsp+38h] [rbp-80h]
  unsigned int v60; // [rsp+3Ch] [rbp-7Ch]
  _DWORD *v61; // [rsp+40h] [rbp-78h]
  int v62; // [rsp+48h] [rbp-70h]
  unsigned int v63; // [rsp+4Ch] [rbp-6Ch]
  _WORD *v64; // [rsp+50h] [rbp-68h]
  unsigned int v65; // [rsp+58h] [rbp-60h]
  unsigned int v66; // [rsp+5Ch] [rbp-5Ch]
  _WORD *v67; // [rsp+60h] [rbp-58h]
  _OWORD v68[5]; // [rsp+68h] [rbp-50h] BYREF

  v8 = a1;
  v63 = 0;
  v68[0] = 0LL;
  v59 = 0;
  v57 = 0;
  v56 = 48;
  NtfsAcquireFcbTableExclusive(a1, a2);
  v9 = (_ERESOURCE *)(a2 + 832);
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
  v10 = 48;
  if ( a4 )
  {
    v59 = *(unsigned __int16 *)(*(_QWORD *)(a2 + 1040) + 4LL) >> 1;
  }
  FirstRestartTable = NtfsGetFirstRestartTable(a2 + 832);
  v13 = (__int64)FirstRestartTable;
  v61 = FirstRestartTable;
  v14 = a4;
LABEL_4:
  while ( 2 )
  {
    if ( FirstRestartTable && (!v14 || v59) )
    {
      v15 = *(unsigned __int16 **)(a2 + 1040);
      if ( (v15[3] & 1) != 0 )
      {
        v12 = *v15;
        LODWORD(v16) = ((int)v13 - (int)v15 - 24) / (unsigned int)v12 + 1;
      }
      else
      {
        LODWORD(v16) = v13 - (_DWORD)v15;
      }
      v60 = v16;
      v17 = *(_WORD **)(*(_QWORD *)(v13 + 32) + 24LL);
      v64 = v17;
      if ( !v17 )
      {
        if ( !v14 )
        {
          NtfsFreeAttributeEntry(v8, a2, v13);
          goto LABEL_61;
        }
        goto LABEL_72;
      }
      v18 = *((_QWORD *)v17 + 22);
      v67 = (_WORD *)v18;
      if ( a5 && (*(_DWORD *)(v18 + 4) & 0x100) != 0
        || (v19 = *((_DWORD *)v17 + 48), (v19 & 0x1000) != 0)
        || v14 && (v19 & 0x800) != 0 )
      {
        FirstRestartTable = NtfsGetNextRestartTable((__int64)v9, v13);
        v61 = FirstRestartTable;
        v13 = (__int64)FirstRestartTable;
        if ( !v14 )
        {
          continue;
        }
        goto LABEL_76;
      }
      v20 = v14 != 0 ? 2048 : 4096;
      v62 = v20;
      SetFlagInterlocked((unsigned int *)v17 + 48, v20);
      if ( v18 == *(_QWORD *)(*(_QWORD *)(a2 + 48) + 176LL) )
      {
        goto LABEL_31;
      }
      _InterlockedAdd((volatile signed __int32 *)(v18 + 28), v22);
      v17 = v64;
      v23 = v56 & 0xF5 | 8 | (*((_QWORD *)v64 + 2) != 0LL ? 2 : 0);
      v16 = v60;
      v18 = (__int64)v67;
      v24 = 0;
LABEL_17:
      ExReleaseResourceLite((PERESOURCE)(a2 + 832));
      v61 = 0LL;
      NtfsReleaseFcbTable(v25, a2);
      v26 = v23 & 0xCF;
      if ( (v26 & 2) == 0 )
      {
        goto LABEL_18;
      }
      v52 = 0LL;
      v58 = 0;
      if ( *(_WORD *)v18 == 1794 )
      {
        v52 = v18;
      }
      else if ( *(_QWORD *)(v18 + 16) )
      {
        v52 = *(_QWORD *)(v18 + 176);
      }
      while ( 1 )
      {
        if ( (*(_DWORD *)(v52 + 16) & 0x200) == 0
          || a1
          && (_bittest((const signed __int32 *)(a1 + 16), 0x1Eu)
           || _bittest((const signed __int32 *)(*(_QWORD *)(a1 + 136) + 16LL), 0x1Eu))
          || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v52 + 96) + 2160LL)) )
        {
          if ( v24 )
          {
            v24 = 0;
            v65 = 0;
            for ( i = 0; ; ++i )
            {
              v65 = i;
              if ( i >= 2 )
              {
                break;
              }
              v54 = *(_QWORD *)(a1 + 8LL * i + 40);
              if ( !v54 || v54 == v18 )
              {
                *(_QWORD *)(a1 + 8LL * i + 40) = v18;
                break;
              }
            }
LABEL_98:
            v26 |= 1u;
            v8 = a1;
LABEL_18:
            NtfsAcquireExclusiveFcb(v8, v18, 0LL, 9);
            NtfsAcquireFcbTableExclusive(v27, a2);
            ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
            v10 = v26 | 0x30;
            v28 = *(unsigned __int16 **)(a2 + 1040);
            v29 = v28[3] & 1;
            if ( v29 )
            {
              if ( !(_DWORD)v16 || (unsigned int)v16 > v28[1] )
              {
                goto LABEL_117;
              }
LABEL_22:
              v30 = 1;
            }
            else
            {
              if ( (unsigned int)v16 >= 0x18 )
              {
                v21 = *v28;
                if ( (unsigned int)v16 < (unsigned int)v21 * v28[1] + 24 && !((v16 - 24) % v21) )
                {
                  goto LABEL_22;
                }
              }
LABEL_117:
              v30 = 0;
            }
            if ( v30 )
            {
              if ( v29 )
              {
                v21 = (unsigned int)(v16 - 1);
                v31 = (char *)v28 + (unsigned int)v21 * *v28 + 24;
              }
              else
              {
                v31 = (char *)v28 + v16;
              }
              v61 = v31;
              if ( *(_DWORD *)v31 == -1 && *(_WORD **)(*((_QWORD *)v31 + 4) + 24LL) == v17 )
              {
                if ( (v10 & 2) == 0 && *((_QWORD *)v17 + 2) )
                {
                  NtfsReleaseFcbEx(v8, v18, 0);
                  v23 = v10 | 2;
                  goto LABEL_17;
                }
LABEL_30:
                v20 = v62;
LABEL_31:
                v32 = v17;
                NtfsReleaseFcbTable(v21, a2);
                v33 = v10 & 0xEF;
                LODWORD(v68[0]) = 0;
                if ( v17 )
                {
                  if ( v17 != *(_WORD **)(a2 + 56)
                    && (*((_DWORD *)v17 + 124) & 0x1000040) == 0
                    && (*((_DWORD *)v17 + 48) & 0x20) != 0
                    && ((*(_DWORD *)(*((_QWORD *)v17 + 22) + 4LL) & 0x100) != 0 || !*((_QWORD *)v17 + 2)) )
                  {
                    ExReleaseResourceLite((PERESOURCE)(a2 + 832));
                    v47 = v33 & 0xDF;
                    v61 = 0LL;
                    if ( v18 != *(_QWORD *)(*(_QWORD *)(a2 + 48) + 176LL) )
                    {
                      _InterlockedAdd((volatile signed __int32 *)v17 + 51, 1u);
                      v47 |= 4u;
                      LODWORD(v16) = v60;
                      v17 = v64;
                      v18 = (__int64)v67;
                    }
                    CcFlushCacheToLsn(*((_QWORD *)v17 + 35) + 16LL, a6, (__int64)v68);
                    v48 = v63;
                    if ( SLODWORD(v68[0]) < 0 )
                    {
                      v48 = v68[0];
                    }
                    v63 = v48;
                    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
                    v33 = v47 | 0x20;
                  }
                  ClearFlagInterlocked((_DWORD *)v32 + 48, v20);
                  if ( a4 == (_BYTE)v34 && (SLODWORD(v68[0]) >= v34 || a3 != (_BYTE)v34) )
                  {
                    if ( v18 == *(_QWORD *)(*(_QWORD *)(a2 + 48) + 176LL) )
                    {
                      ExReleaseResourceLite((PERESOURCE)(a2 + 832));
                      v35 = a1;
                      NtfsAcquireExclusiveFcb(a1, *((_QWORD *)v17 + 22), (__int64)v17, 1);
                      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
                      v33 = v33 & 0xDF | 0x20;
                      v34 = 0;
                    }
                    else
                    {
                      v35 = a1;
                    }
                    v36 = *(unsigned __int16 **)(a2 + 1040);
                    v37 = v36[3] & 1;
                    if ( v37 )
                    {
                      if ( !(_DWORD)v16 || (unsigned int)v16 > v36[1] )
                      {
                        goto LABEL_127;
                      }
LABEL_43:
                      v39 = 1;
                    }
                    else
                    {
                      if ( (unsigned int)v16 >= 0x18 )
                      {
                        v38 = *v36;
                        if ( (unsigned int)v16 < (unsigned int)v38 * v36[1] + 24
                          && !(((unsigned __int64)(unsigned int)v16 - 24) % v38) )
                        {
                          goto LABEL_43;
                        }
                      }
LABEL_127:
                      v39 = v34;
                    }
                    if ( v39 )
                    {
                      if ( v37 )
                      {
                        v40 = (_DWORD *)((char *)v36 + ((_DWORD)v16 - 1) * (unsigned int)*v36 + 24);
                      }
                      else
                      {
                        v40 = (_DWORD *)((char *)v36 + (unsigned int)v16);
                      }
                      v61 = v40;
                      if ( *v40 == -1 )
                      {
                        NtfsFreeAttributeEntry(v35, a2, (__int64)v40);
                      }
                      if ( v18 == *(_QWORD *)(*(_QWORD *)(a2 + 48) + 176LL) )
                      {
                        NtfsReleaseFcbEx(v35, *((_QWORD *)v17 + 22), 0);
                      }
                    }
                  }
                }
                v9 = (_ERESOURCE *)(a2 + 832);
                ExReleaseResourceLite((PERESOURCE)(a2 + 832));
                v42 = v33 & 0xDF;
                v61 = 0LL;
                if ( v18 == *(_QWORD *)(*(_QWORD *)(a2 + 48) + 176LL) )
                {
                  v8 = a1;
                }
                else
                {
                  NtfsAcquireFcbTableShared(v41, a2);
                  _InterlockedDecrement((volatile signed __int32 *)(v18 + 28));
                  NtfsReleaseFcbTable(v43, a2);
                  v42 &= ~8u;
                  v44 = v42;
                  if ( (v42 & 4) != 0 )
                  {
                    NtfsDecrementScbCloseCount(v64);
                    v42 &= ~4u;
                    v44 = v42;
                  }
                  v57 = 0;
                  v45 = (__int64)v67;
                  v46 = v67;
                  if ( v64 )
                  {
                    v46 = v64;
                  }
                  v8 = a1;
                  NtfsTeardownStructures(a1, (__int64)v46, 0LL, 0, &v57);
                  if ( !v57 )
                  {
                    if ( (v44 & 1) != 0 )
                    {
                      v50 = v45;
                      if ( *(_WORD *)v45 != 1794 )
                      {
                        v50 = *(_QWORD *)(v45 + 176);
                      }
                      ExReleaseResourceLite(*(PERESOURCE *)(v50 + 112));
                      if ( a1 )
                      {
                        v66 = 0;
                        for ( j = 0; ; ++j )
                        {
                          v66 = j;
                          if ( j >= 2 )
                          {
                            break;
                          }
                          if ( *(_QWORD *)(a1 + 8LL * j + 40) == v45 )
                          {
                            *(_QWORD *)(a1 + 8LL * j + 40) = 0LL;
                          }
                        }
                      }
                      v42 &= ~1u;
                    }
                    NtfsReleaseFcbEx(a1, v45, 0);
                  }
                  LODWORD(v16) = v60;
                }
                NtfsAcquireFcbTableExclusive(v41, a2);
                ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
                v10 = v42 | 0x30;
                v56 = v10;
LABEL_61:
                v14 = a4;
                if ( !a4 )
                {
                  FirstRestartTable = NtfsGetFirstRestartTable((__int64)v9);
                  v13 = (__int64)FirstRestartTable;
                  v61 = FirstRestartTable;
                  v14 = 0;
                  goto LABEL_4;
                }
LABEL_72:
                v49 = *(unsigned __int16 **)(a2 + 1040);
                if ( (v49[3] & 1) != 0 )
                {
                  v12 = (unsigned int)(v16 - 1);
                  v13 = (__int64)v49 + (unsigned int)v12 * *v49 + 24;
                }
                else
                {
                  v13 = (__int64)v49 + (unsigned int)v16;
                }
                FirstRestartTable = (_DWORD *)v13;
                v61 = (_DWORD *)v13;
                if ( v13 )
                {
                  FirstRestartTable = NtfsGetNextRestartTable((__int64)v9, v13);
                  v13 = (__int64)FirstRestartTable;
                  v61 = FirstRestartTable;
                }
LABEL_76:
                --v59;
                goto LABEL_4;
              }
              v64 = 0LL;
              v61 = 0LL;
            }
            else
            {
              v64 = 0LL;
            }
            v17 = 0LL;
            goto LABEL_30;
          }
        }
        else
        {
          if ( v24 )
          {
            ExReleaseResourceLite(*(PERESOURCE *)(v52 + 112));
            v58 = 0;
          }
          KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v52 + 96) + 10752LL), Executive, 0, 0, 0LL);
        }
        v24 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v52 + 112), 1u);
        v58 = v24;
        if ( !v24 )
        {
          v24 = 0;
          goto LABEL_98;
        }
      }
    }
    break;
  }
  if ( (v10 & 0x20) != 0 )
  {
    ExReleaseResourceLite(v9);
  }
  if ( (v10 & 0x10) != 0 )
  {
    NtfsReleaseFcbTable(v12, a2);
  }
  return v63;
}
