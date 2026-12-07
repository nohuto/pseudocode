/*
 * XREFs of SegLibPvtDeferredChecksumMdlChain
 * Callers:
 *     SegLibPvtDeferredChecksumIpv4HeaderNetBuffer
 *     SegLibPvtDeferredChecksumTransport
 * Callees:
 *     _guard_dispatch_icall_nop
 *     BLFlushBatchOpContextEx
 *     memmove
 *     tcpxsum
 */

__int64 __fastcall SegLibPvtDeferredChecksumMdlChain(
        __int64 a1,
        char a2,
        _MDL *a3,
        unsigned int a4,
        unsigned int a5,
        __int64 a6,
        __int16 *a7)
{
  unsigned int v7; // ebx
  __int64 v8; // rsi
  _MDL *v9; // r13
  char *MappedSystemVa; // r12
  unsigned int ByteCount; // ecx
  unsigned int v13; // ecx
  unsigned int v14; // edx
  const char *v15; // r12
  __int64 v16; // r14
  __int64 v17; // rsi
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rdx
  unsigned int v22; // eax
  char v23; // bp
  __int16 *v24; // rdx
  __int16 *v25; // r8
  __int16 v26; // cx
  __int16 v27; // cx
  __int16 v28; // cx
  __int16 v29; // cx
  __int16 v30; // ax
  __int16 v31; // ax
  __int16 v32; // ax
  __int16 v33; // ax
  _DWORD *v34; // rdx
  unsigned int v35; // ebp
  _DWORD *v36; // rax
  int v37; // ecx
  __int64 v38; // r8
  __int64 v39; // rcx
  __int64 v40; // rax
  __int64 v41; // r8
  __int64 v42; // r9
  volatile signed __int32 *v43; // rcx
  __int64 v44; // r8
  __int64 v45; // rcx
  __int64 v46; // rax
  __int64 v47; // r8
  __int64 v48; // r9
  __int64 v49; // rcx
  __int64 v50; // r8
  __int64 v51; // r9
  int v52; // ecx
  char v53; // cl
  bool v54; // zf
  const char *v55; // rax
  unsigned int v58; // [rsp+98h] [rbp+30h]

  v7 = 0;
  v8 = a4;
  v9 = a3;
  if ( a5 )
  {
    if ( !a3 )
    {
      v7 = -1073741811;
LABEL_83:
      BLFlushBatchOpContextEx(a1, 0, 1LL);
      return v7;
    }
    if ( (a3->MdlFlags & 5) != 0 )
    {
      MappedSystemVa = (char *)a3->MappedSystemVa;
    }
    else
    {
      MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(a3, 0, MmCached, 0LL, 0, 0x40000000u);
    }
    if ( !MappedSystemVa || (ByteCount = v9->ByteCount, ByteCount <= (unsigned int)v8) )
    {
LABEL_82:
      v7 = -1073741670;
      goto LABEL_83;
    }
    v13 = ByteCount - v8;
    v14 = a5;
    v15 = &MappedSystemVa[v8];
    v58 = a5;
    while ( 1 )
    {
      v16 = v14;
      if ( v13 <= v14 )
      {
        v16 = v13;
      }
      v17 = a1 + 80;
      v18 = *(_QWORD *)(a1 + 80);
      if ( *(_BYTE *)(v18 + 1) == 1 && !*(_BYTE *)(a1 + 4) )
      {
        v19 = *(unsigned int *)(a1 + 12);
        v20 = 0LL;
        *(_BYTE *)(a1 + 4) = 1;
        if ( (_DWORD)v19 != -1 )
        {
          v21 = *(_QWORD *)(v18 + 24);
          if ( v21 )
          {
            v20 = v21 + 20 * v19;
          }
        }
        _InterlockedAdd16((volatile signed __int16 *)(v20 + 16), 1u);
      }
      v22 = *(_DWORD *)(*(_QWORD *)v17 + 4LL);
      if ( v22 )
      {
        v34 = *(_DWORD **)(a1 + 32);
        v35 = v34[2];
        if ( v35 >= v34[3] )
        {
          v35 = 0;
          if ( *(_DWORD *)(a1 + 16) < v22
            && (v36 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(*(_QWORD *)v17 + 64LL)),
                (v34 = v36) != 0LL) )
          {
            *(_QWORD *)v36 = 0LL;
            v36[2] = 0;
            v37 = *(_DWORD *)(*(_QWORD *)v17 + 8LL);
            *((_QWORD *)v36 + 2) = v36 + 6;
            v36[3] = v37;
            **(_QWORD **)(a1 + 32) = v36;
            v38 = *(_QWORD *)v17;
            ++*(_DWORD *)(a1 + 16);
            *(_QWORD *)(a1 + 32) = v36;
            if ( *(_BYTE *)(v38 + 1) == 1 )
            {
              v39 = *(unsigned int *)(a1 + 12);
              v40 = 0LL;
              if ( (_DWORD)v39 != -1 )
              {
                v41 = *(_QWORD *)(v38 + 24);
                if ( v41 )
                {
                  v40 = v41 + 20 * v39;
                }
              }
              _InterlockedAdd16((volatile signed __int16 *)(v40 + 12), 1u);
              v42 = *(unsigned int *)(a1 + 12);
              v43 = 0LL;
              if ( (_DWORD)v42 != -1 )
              {
                v44 = *(_QWORD *)(*(_QWORD *)v17 + 24LL);
                if ( v44 )
                {
                  v43 = (volatile signed __int32 *)(v44 + 20 * v42);
                }
              }
              _InterlockedAdd(v43, 1u);
            }
          }
          else
          {
            BLFlushBatchOpContextEx(a1, 1, 0LL);
            v34 = (_DWORD *)(a1 + 56);
          }
        }
        ++*(_DWORD *)(a1 + 20);
        ++v34[2];
        if ( *(_BYTE *)(*(_QWORD *)v17 + 1LL) == 1 )
        {
          v45 = *(unsigned int *)(a1 + 12);
          v46 = 0LL;
          if ( (_DWORD)v45 != -1 )
          {
            v47 = *(_QWORD *)(*(_QWORD *)v17 + 24LL);
            if ( v47 )
            {
              v46 = v47 + 20 * v45;
            }
          }
          _InterlockedAdd16((volatile signed __int16 *)(v46 + 14), 1u);
          v48 = *(unsigned int *)(a1 + 12);
          v49 = 0LL;
          if ( (_DWORD)v48 != -1 )
          {
            v50 = *(_QWORD *)(*(_QWORD *)v17 + 24LL);
            if ( v50 )
            {
              v49 = v50 + 20 * v48;
            }
          }
          _InterlockedAdd((volatile signed __int32 *)(v49 + 4), 1u);
        }
        v51 = *((_QWORD *)v34 + 2);
        v52 = *(_DWORD *)(v51 + 24LL * v35 + 16);
        v53 = a2 ? v52 & 0xF0 | 7 : v52 & 0xF0 | 6;
        *(_QWORD *)(v51 + 24LL * v35 + 8) = v15;
        *(_QWORD *)(v51 + 24LL * v35) = a7;
        *(_DWORD *)(v51 + 24LL * v35 + 16) = (16 * v16) | v53 & 0xF;
      }
      else
      {
        if ( *(_DWORD *)(a1 + 20) )
        {
          BLFlushBatchOpContextEx(a1, 1, 0LL);
        }
        if ( (*(_BYTE *)(a1 + 8) & 5) == 5 || (v23 = 0, (*(_DWORD *)(a1 + 8) & 6) == 6) )
        {
          v23 = 1;
        }
        v24 = *(__int16 **)(a1 + 48);
        if ( v24 && v24 != a7 )
        {
          if ( v23 )
          {
            (*(void (**)(void))(*(_QWORD *)v17 + 32LL))();
            v25 = *(__int16 **)(a1 + 48);
            v26 = *v25;
            if ( (*(_DWORD *)(a1 + 44) & 1) != 0 )
            {
              v26 = __ROR2__(v26, 8);
            }
            v27 = ~v26;
            if ( *(_BYTE *)(a1 + 40) && !v27 )
            {
              v27 = -1;
            }
            *v25 = v27;
            *(_QWORD *)(a1 + 48) = 0LL;
            *(_DWORD *)(a1 + 44) = 0;
            (*(void (**)(void))(*(_QWORD *)v17 + 40LL))();
          }
          else
          {
            v28 = *v24;
            if ( (*(_DWORD *)(a1 + 44) & 1) != 0 )
            {
              v28 = __ROR2__(v28, 8);
            }
            v29 = ~v28;
            if ( *(_BYTE *)(a1 + 40) && !v29 )
            {
              v29 = -1;
            }
            *v24 = v29;
            *(_DWORD *)(a1 + 44) = 0;
          }
        }
        *(_QWORD *)(a1 + 48) = a7;
        *(_BYTE *)(a1 + 40) = a2 != 0;
        if ( v23 )
        {
          (*(void (**)(void))(*(_QWORD *)v17 + 32LL))();
          if ( a7 < (__int16 *)v15 || (v30 = 0, a7 >= (__int16 *)&v15[v16]) )
          {
            v30 = *a7;
          }
          v31 = tcpxsum(v30, v15, v16);
          *a7 = v31;
          if ( (v16 & 1) != 0 )
          {
            *a7 = __ROR2__(v31, 8);
            ++*(_DWORD *)(a1 + 44);
          }
          (*(void (**)(void))(*(_QWORD *)v17 + 40LL))();
        }
        else
        {
          if ( a7 < (__int16 *)v15 || (v32 = 0, a7 >= (__int16 *)&v15[v16]) )
          {
            v32 = *a7;
          }
          v33 = tcpxsum(v32, v15, v16);
          *a7 = v33;
          if ( (v16 & 1) != 0 )
          {
            *a7 = __ROR2__(v33, 8);
            ++*(_DWORD *)(a1 + 44);
          }
        }
      }
      v54 = v58 == (_DWORD)v16;
      v14 = v58 - v16;
      v58 -= v16;
      if ( v54 )
      {
        break;
      }
      v9 = v9->Next;
      if ( v9 )
      {
        if ( (v9->MdlFlags & 5) != 0 )
        {
          v15 = (const char *)v9->MappedSystemVa;
        }
        else
        {
          v55 = (const char *)MmMapLockedPagesSpecifyCache(v9, 0, MmCached, 0LL, 0, 0x40000000u);
          v14 = v58;
          v15 = v55;
        }
        v13 = v9->ByteCount;
        if ( v15 )
        {
          continue;
        }
      }
      goto LABEL_82;
    }
  }
  return v7;
}
