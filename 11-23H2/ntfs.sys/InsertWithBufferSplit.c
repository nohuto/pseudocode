/*
 * XREFs of InsertWithBufferSplit
 * Callers:
 *     AddToIndex
 * Callees:
 *     __security_check_cookie
 *     FindMoveableIndexRoot
 *     GetIndexBuffer
 *     InsertSimpleAllocation
 *     memmove
 *     memset
 *     NtfsAttachCorruption_IndexAttribute
 *     NtfsAttachRepairInfo_IndexOffset
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsPinMappedData
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteFileSizes
 *     NtfsWriteLog
 */

unsigned __int64 *__fastcall InsertWithBufferSplit(
        _LIST_ENTRY *a1,
        __int64 a2,
        const void **a3,
        __int64 a4,
        __int64 a5)
{
  char v8; // r14
  LARGE_INTEGER *v9; // r15
  unsigned __int64 *p_QuadPart; // r13
  __int64 *v11; // rbx
  unsigned __int64 *IndexBuffer; // rax
  __int64 v13; // rdx
  unsigned __int64 *v14; // r14
  __int64 v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // r8
  unsigned __int64 v20; // rdx
  unsigned __int16 *PoolWithTag; // rbx
  unsigned __int16 v22; // ax
  unsigned int v23; // ebx
  unsigned int *v24; // rdx
  unsigned int v25; // ecx
  LARGE_INTEGER *v26; // rbx
  signed __int64 v27; // rcx
  int v28; // r9d
  LARGE_INTEGER *v29; // rbx
  unsigned int v30; // edx
  PVOID *v31; // rax
  unsigned __int64 *v32; // r13
  LARGE_INTEGER *v33; // r15
  LARGE_INTEGER *v34; // rbx
  unsigned __int64 *v35; // r12
  const void **MoveableIndexRoot; // rax
  __int16 v37; // bx
  __int64 v38; // rax
  __int64 v39; // rdx
  _QWORD *v40; // r13
  char v41; // cl
  __int64 v42; // r8
  __int64 v43; // r8
  __int64 v44; // rax
  __int64 v45; // rdx
  LARGE_INTEGER v46; // rax
  int v47; // edx
  signed __int64 v48; // r8
  int v50; // [rsp+20h] [rbp-188h]
  unsigned __int64 *v51; // [rsp+78h] [rbp-130h]
  signed __int64 v52; // [rsp+80h] [rbp-128h] BYREF
  unsigned __int64 *v53; // [rsp+88h] [rbp-120h]
  LARGE_INTEGER *v54; // [rsp+90h] [rbp-118h]
  LARGE_INTEGER *v55; // [rsp+98h] [rbp-110h]
  const void **v56; // [rsp+A0h] [rbp-108h]
  void *Src; // [rsp+A8h] [rbp-100h]
  unsigned __int64 *v58; // [rsp+B0h] [rbp-F8h]
  unsigned int *v59; // [rsp+B8h] [rbp-F0h]
  unsigned __int16 *v60; // [rsp+C0h] [rbp-E8h]
  LARGE_INTEGER *QuadPart; // [rsp+C8h] [rbp-E0h]
  LARGE_INTEGER *v62; // [rsp+D0h] [rbp-D8h]
  __int64 v63; // [rsp+D8h] [rbp-D0h]
  LARGE_INTEGER *v64; // [rsp+E0h] [rbp-C8h]
  LARGE_INTEGER v65; // [rsp+E8h] [rbp-C0h]
  unsigned __int16 *v66; // [rsp+F0h] [rbp-B8h]
  _QWORD *v67; // [rsp+F8h] [rbp-B0h]
  __int64 v68; // [rsp+100h] [rbp-A8h]
  PVOID Bcb[8]; // [rsp+110h] [rbp-98h] BYREF
  __int128 v70; // [rsp+150h] [rbp-58h] BYREF
  __int64 v71; // [rsp+160h] [rbp-48h]

  v56 = a3;
  v63 = a5;
  v8 = 0;
  Src = 0LL;
  v60 = 0LL;
  memset(Bcb, 0, sizeof(Bcb));
  v52 = 0LL;
  v70 = 0LL;
  v71 = 0LL;
  v64 = *(LARGE_INTEGER **)(a2 + 184);
  v9 = *(LARGE_INTEGER **)(a4 + 304);
  v54 = v9;
  v62 = v9;
  QuadPart = (LARGE_INTEGER *)v9[1].QuadPart;
  p_QuadPart = (unsigned __int64 *)&QuadPart[3].QuadPart;
  v53 = (unsigned __int64 *)&QuadPart[3].QuadPart;
  v65 = v9[3];
  NtfsPinMappedData(
    (__int64)a1,
    a2,
    (LARGE_INTEGER)(QuadPart[2].QuadPart << *(_BYTE *)(a2 + 725)),
    *(unsigned int *)(a2 + 720),
    (PVOID *)v9);
  v11 = (__int64 *)(a4 + 48);
  v67 = (_QWORD *)(a4 + 48);
  if ( !*(_QWORD *)(a4 + 40) || *(_BYTE *)(*v11 + 8) )
  {
    v67 = (_QWORD *)(a4 + 48);
  }
  else
  {
    v8 = 1;
  }
  IndexBuffer = (unsigned __int64 *)GetIndexBuffer((__int64)a1, a2, (__int64)Bcb, &v52);
  v55 = (LARGE_INTEGER *)IndexBuffer;
  if ( v8 && *(_QWORD *)(a4 + 40) && *(_BYTE *)(*v11 + 8) == 1 )
  {
    NtfsCleanupAttributeContext(*v11, (_QWORD *)a4);
    memset((void *)a4, 0, 0x58uLL);
    IndexBuffer = (unsigned __int64 *)&v55->QuadPart;
  }
  v59 = (unsigned int *)(IndexBuffer + 3);
  v14 = (unsigned __int64 *)((char *)p_QuadPart + *(unsigned int *)p_QuadPart);
  v51 = v14;
  if ( v14 >= p_QuadPart && v14 + 2 <= (unsigned __int64 *)((char *)p_QuadPart + *((unsigned int *)p_QuadPart + 2)) )
  {
    v15 = 0LL;
    if ( !*((_WORD *)v14 + 4) )
    {
      NtfsAttachRepairInfo_IndexOffset(
        (__int64)a1,
        v13,
        (_LIST_ENTRY *)0x1300014222ELL,
        0,
        v50,
        a2,
        a4,
        v9,
        0LL,
        (unsigned __int64)v14);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x14222Eu);
      }
      NtfsRaiseStatusInternal((_DWORD)a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1319470LL);
LABEL_45:
      NtfsAttachRepairInfo_IndexOffset(
        (__int64)a1,
        v16,
        (_LIST_ENTRY *)0x13100142247LL,
        0,
        v50,
        a2,
        a4,
        v9,
        0LL,
        (unsigned __int64)v14);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x142247u);
      }
      NtfsRaiseStatusInternal((_DWORD)a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1319495LL);
LABEL_48:
      v15 = 0x1230014223BLL;
      NtfsAttachCorruption_IndexAttribute(
        (__int64)a1,
        *(_QWORD *)(a2 + 176) + 8LL,
        0x1230014223BLL,
        0,
        (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
        *(_QWORD *)(a2 + 176),
        *(_DWORD *)(a2 + 248),
        *(_WORD *)(a2 + 256) >> 1,
        *(void **)(a2 + 264));
      NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x1230014223BLL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x14223Bu);
      }
      NtfsRaiseStatusInternal((_DWORD)a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1319483LL);
      goto LABEL_51;
    }
    v16 = (__int64)p_QuadPart + *(unsigned int *)p_QuadPart;
    while ( 1 )
    {
      v17 = *(unsigned __int16 *)(v16 + 8);
      v18 = *((unsigned int *)p_QuadPart + 2);
      if ( (unsigned int)v14 + *(unsigned __int16 *)(v16 + 8) - (_DWORD)p_QuadPart >= *((_DWORD *)p_QuadPart + 2) >> 1 )
      {
        break;
      }
      Src = v14;
      v58 = v14;
      v14 = (unsigned __int64 *)((char *)v14 + v17);
      v16 = (__int64)v14;
      v51 = v14;
      if ( v14 < p_QuadPart || v14 + 2 > (unsigned __int64 *)((char *)p_QuadPart + v18) )
      {
        goto LABEL_48;
      }
      if ( !*((_WORD *)v14 + 4) )
      {
        goto LABEL_45;
      }
    }
    if ( (*((_BYTE *)v14 + v17 + 12) & 2) != 0 )
    {
      v14 = (unsigned __int64 *)Src;
    }
    v51 = v14;
    v19 = *((unsigned __int16 *)v14 + 4);
    v68 = v19;
    v20 = (unsigned __int64)v14 + v19;
    v58 = (unsigned __int64 *)((char *)v14 + v19);
    if ( (unsigned __int64 *)((char *)v14 + v19) >= p_QuadPart && v20 + 16 <= (unsigned __int64)p_QuadPart + v18 )
    {
      if ( *(_WORD *)(v20 + 8) )
      {
        PoolWithTag = (unsigned __int16 *)ExAllocatePoolWithTag((POOL_TYPE)528, v19 + 8, 'IFtN');
        v60 = PoolWithTag;
        memmove(PoolWithTag, v14, *((unsigned __int16 *)v14 + 4));
        v22 = PoolWithTag[6];
        v66 = PoolWithTag + 4;
        if ( (v22 & 1) != 0 )
        {
          v66 = PoolWithTag + 4;
        }
        else
        {
          PoolWithTag[6] = v22 | 1;
          PoolWithTag[4] += 8;
        }
        v23 = (_DWORD)p_QuadPart + *((_DWORD *)p_QuadPart + 1) - (_DWORD)v58;
        LODWORD(Src) = v23;
        memmove((char *)v59 + *v59, (char *)v14 + v68, v23);
        v24 = v59;
        v25 = v23 + v59[1];
        v59[1] = v25;
        *((_BYTE *)v24 + 12) = *((_BYTE *)p_QuadPart + 12);
        v26 = v55;
        v55 += 2;
        v26[1] = NtfsWriteLog(
                   (__int64)a1,
                   a2,
                   Bcb[0],
                   8,
                   (unsigned __int64 *)&v26->QuadPart,
                   v25 + 24,
                   0,
                   0LL,
                   0,
                   v55->QuadPart << *(_BYTE *)(a2 + 725),
                   0,
                   0,
                   *(_DWORD *)(a2 + 720));
        v27 = v52;
        if ( v52 <= *(_QWORD *)(a2 + 40) )
        {
          goto LABEL_21;
        }
LABEL_54:
        if ( _bittest((const signed __int32 *)(a2 + 192), 9u) )
        {
          p_QuadPart = v53;
          v14 = v51;
          v9 = v54;
          v27 = v52;
        }
        v47 = *(_DWORD *)(a2 + 192);
        if ( (v47 & 0x20000) == 0 )
        {
          goto LABEL_71;
        }
        v48 = *(_QWORD *)(a2 + 448);
        if ( v48 >= v27 )
        {
          if ( *(_QWORD *)(a2 + 40) <= v27 )
          {
LABEL_71:
            *(_QWORD *)(a2 + 40) = v27;
            NtfsWriteFileSizes((__int64)a1, a2, 0LL, 1, 1, 1);
LABEL_21:
            v70 = 0LL;
            WORD4(v70) = 16;
            WORD6(v70) = 2;
            v28 = 16;
            if ( (*((_BYTE *)v14 + 12) & 1) != 0 )
            {
              v28 = 24;
              WORD4(v70) = 24;
              WORD6(v70) = 3;
              v71 = *(unsigned __int64 *)((char *)v14 + *((unsigned __int16 *)v14 + 4) - 8);
            }
            v29 = QuadPart;
            QuadPart += 2;
            v29[1] = NtfsWriteLog(
                       (__int64)a1,
                       a2,
                       (void *)v9->QuadPart,
                       16,
                       (unsigned __int64 *)&v70,
                       v28,
                       16,
                       v14,
                       (unsigned int)Src + *((unsigned __int16 *)v14 + 4),
                       QuadPart->QuadPart << *(_BYTE *)(a2 + 725),
                       0,
                       (unsigned __int16)v14 - (unsigned __int16)v29,
                       *(_DWORD *)(a2 + 720));
            v30 = WORD4(v70);
            *((_DWORD *)p_QuadPart + 1) = WORD4(v70) + (_DWORD)v14 - (_DWORD)p_QuadPart;
            memmove(v14, &v70, v30);
            if ( v65.QuadPart >= (unsigned __int64)v58 )
            {
              Bcb[3] = (char *)v59 + v65.QuadPart + *v59 - (_QWORD)v58;
              v31 = Bcb;
            }
            else
            {
              v31 = (PVOID *)v62;
            }
            InsertSimpleAllocation((__int64)a1, a2, v56, (__int64)v31, v63);
            v32 = (unsigned __int64 *)&v29[2].QuadPart;
            v14 = (unsigned __int64 *)v60;
            *(LARGE_INTEGER *)((char *)v60 + *v66 - 8) = v29[2];
            v33 = v9 - 8;
            if ( v33 == *(LARGE_INTEGER **)(a4 + 96) )
            {
              v63 = 0LL;
              v56 = 0LL;
              MoveableIndexRoot = (const void **)FindMoveableIndexRoot((__int64)a1, a2, (_QWORD *)a4);
              v37 = (__int16)MoveableIndexRoot;
              v56 = MoveableIndexRoot;
              v38 = *(_QWORD *)(a2 + 176);
              v39 = *(_QWORD *)(v38 + 96);
              v40 = v67;
              v41 = *(_BYTE *)(v39 + 492);
              if ( *v67 )
              {
                v42 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
              }
              else
              {
                v42 = *(unsigned int *)(v38 + 8);
              }
              v56 = (const void **)(a4 + 16);
              NtfsPinMappedData(
                (__int64)a1,
                *(_QWORD *)(v39 + 48),
                (LARGE_INTEGER)(v42 << v41),
                *(unsigned int *)(v39 + 360),
                (PVOID *)(a4 + 16));
              v43 = *(_QWORD *)(a4 + 8);
              v62 = (LARGE_INTEGER *)v43;
              v63 = v43;
              v44 = *(_QWORD *)(a2 + 176);
              if ( *v40 )
              {
                v45 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
              }
              else
              {
                v45 = *(unsigned int *)(v44 + 8);
              }
              v35 = (unsigned __int64 *)&v55->QuadPart;
              v46 = NtfsWriteLog(
                      (__int64)a1,
                      v64[6].QuadPart,
                      (void *)*v56,
                      17,
                      (unsigned __int64 *)&v55->QuadPart,
                      8,
                      17,
                      (unsigned __int64 *)&QuadPart->QuadPart,
                      8,
                      v45 << *(_BYTE *)(*(_QWORD *)(v44 + 96) + 492LL),
                      v37 - (unsigned __int16)v43,
                      LOWORD(v33[3].LowPart) - v37,
                      v64[45].LowPart);
              v62[1] = v46;
            }
            else
            {
              v64 = 0LL;
              v34 = (LARGE_INTEGER *)v33[1].QuadPart;
              v64 = v34;
              NtfsPinMappedData(
                (__int64)a1,
                a2,
                (LARGE_INTEGER)(v34[2].QuadPart << *(_BYTE *)(a2 + 725)),
                *(unsigned int *)(a2 + 720),
                (PVOID *)v33);
              v35 = (unsigned __int64 *)&v55->QuadPart;
              v34[1] = NtfsWriteLog(
                         (__int64)a1,
                         a2,
                         (void *)v33->QuadPart,
                         18,
                         (unsigned __int64 *)&v55->QuadPart,
                         8,
                         18,
                         v32,
                         8,
                         v34[2].QuadPart << *(_BYTE *)(a2 + 725),
                         0,
                         LOWORD(v33[3].LowPart) - (unsigned __int16)v34,
                         *(_DWORD *)(a2 + 720));
            }
            *(_QWORD *)(*(unsigned __int16 *)(v33[3].QuadPart + 8) + v33[3].QuadPart - 8) = *v35;
            goto LABEL_78;
          }
          if ( *(_QWORD *)(*(_QWORD *)(a2 + 280) + 16LL) && v27 != 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (__int64)((v27 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v48 )
            {
              if ( (v47 & 0x200) != 0 )
              {
                p_QuadPart = v53;
                v14 = v51;
                v9 = v54;
                v27 = v52;
              }
              *(_QWORD *)(a2 + 448) = (v27 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            }
            goto LABEL_71;
          }
          if ( (v47 & 0x200) == 0 || v48 == v27 )
          {
LABEL_70:
            *(_QWORD *)(a2 + 448) = v27;
            goto LABEL_71;
          }
        }
        else if ( (v47 & 0x200) == 0 )
        {
          goto LABEL_70;
        }
        p_QuadPart = v53;
        v14 = v51;
        v9 = v54;
        v27 = v52;
        goto LABEL_70;
      }
LABEL_51:
      NtfsAttachRepairInfo_IndexOffset(
        (__int64)a1,
        v20,
        (_LIST_ENTRY *)0x13200142267LL,
        0,
        v50,
        a2,
        a4,
        v9,
        (_QWORD *)v15,
        v20);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x142267u);
      }
      NtfsRaiseStatusInternal((_DWORD)a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1319527LL);
      goto LABEL_54;
    }
    NtfsAttachCorruption_IndexAttribute(
      (__int64)a1,
      *(_QWORD *)(a2 + 176) + 8LL,
      0x1240014225BLL,
      0,
      (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
      *(_QWORD *)(a2 + 176),
      *(_DWORD *)(a2 + 248),
      *(_WORD *)(a2 + 256) >> 1,
      *(void **)(a2 + 264));
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x1240014225BLL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x14225Bu);
    }
    NtfsRaiseStatusInternal((_DWORD)a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1319515LL);
  }
  NtfsAttachCorruption_IndexAttribute(
    (__int64)a1,
    *(_QWORD *)(a2 + 176) + 8LL,
    0x12200142222LL,
    0,
    (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
    *(_QWORD *)(a2 + 176),
    *(_DWORD *)(a2 + 248),
    *(_WORD *)(a2 + 256) >> 1,
    *(void **)(a2 + 264));
  NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x12200142222LL);
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x142222u);
  }
  NtfsRaiseStatusInternal((_DWORD)a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1319458LL);
LABEL_78:
  if ( Bcb[0] )
  {
    CcUnpinData(Bcb[0]);
  }
  return v14;
}
