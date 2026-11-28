/*
 * XREFs of BLFlushBatchOpContextEx @ 0x1C01CB71C
 * Callers:
 *     BLFlushBatchOpContextEx @ 0x1C01CB71C (BLFlushBatchOpContextEx.c)
 *     SegLibCreateMultiNbNblClone @ 0x1C01CBAF0 (SegLibCreateMultiNbNblClone.c)
 *     SegLibPvtDeferredChecksumIpv4HeaderNetBuffer @ 0x1C01CCA10 (SegLibPvtDeferredChecksumIpv4HeaderNetBuffer.c)
 *     SegLibPvtDeferredChecksumMdlChain @ 0x1C01CCAB0 (SegLibPvtDeferredChecksumMdlChain.c)
 *     SegLibPvtDeferredCopyMdlChainData @ 0x1C01CD520 (SegLibPvtDeferredCopyMdlChainData.c)
 *     SegLibPvtLsoDeferredFixHeaders @ 0x1C01CD9EC (SegLibPvtLsoDeferredFixHeaders.c)
 *     SegLibCreateMultiNbNblUsoClone @ 0x1C01CF01C (SegLibCreateMultiNbNblUsoClone.c)
 *     SegLibPvtUsoDeferredFixHeaders @ 0x1C01CFFAC (SegLibPvtUsoDeferredFixHeaders.c)
 * Callees:
 *     tcpxsum @ 0x1C00C90C0 (tcpxsum.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     ExFreeToNPagedLookasideList @ 0x1C016C500 (ExFreeToNPagedLookasideList.c)
 *     BLFlushBatchOpContextEx @ 0x1C01CB71C (BLFlushBatchOpContextEx.c)
 */

void __fastcall BLFlushBatchOpContextEx(__int64 a1, char a2, __int64 a3)
{
  __int64 v3; // rbx
  char v4; // si
  char v5; // al
  __int64 v7; // rcx
  __int64 *v8; // r15
  __int64 *v9; // r12
  __int64 *v10; // r14
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdx
  int v14; // edx
  __int16 *v15; // rsi
  int v16; // r13d
  BOOL v17; // ebp
  int v18; // ebp
  unsigned __int64 v19; // rdx
  unsigned int v20; // r10d
  __int64 v21; // r9
  unsigned __int64 v22; // r9
  int v23; // ecx
  __int64 *v24; // rax
  unsigned __int64 v25; // rax
  __int16 v26; // ax
  __int16 v27; // ax
  unsigned int v28; // r15d
  const char *v29; // rdx
  __int64 v30; // r15
  __int16 v31; // ax
  __int16 v32; // ax
  bool v33; // zf
  int v34; // eax
  int v35; // eax
  __int16 v36; // ax
  __int16 v37; // ax
  __int64 *v38; // rsi
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rdx
  __int64 v43; // rdx
  __int64 v44; // rax
  __int64 v45; // rdx
  int v46; // [rsp+20h] [rbp-58h]
  char v47; // [rsp+80h] [rbp+8h]
  char v49; // [rsp+90h] [rbp+18h]
  int v50; // [rsp+98h] [rbp+20h]

  v49 = a3;
  v3 = 0LL;
  v4 = a3;
  v5 = a2;
  if ( a1 )
  {
    v7 = *(_QWORD *)(a1 + 24);
    if ( v7 )
    {
      BLFlushBatchOpContextEx(v7, 0LL);
      v5 = a2;
    }
    v8 = (__int64 *)(a1 + 56);
    v9 = 0LL;
    v10 = (__int64 *)(a1 + 56);
    if ( *(_DWORD *)(a1 + 20) || *(_QWORD *)(a1 + 48) && !v5 )
    {
      v11 = *(_QWORD *)(a1 + 80);
      if ( *(_BYTE *)(v11 + 1) == 1 )
      {
        a3 = *(unsigned int *)(a1 + 12);
        v12 = 0LL;
        if ( (_DWORD)a3 != -1 )
        {
          v13 = *(_QWORD *)(v11 + 24);
          if ( v13 )
            v12 = v13 + 20 * a3;
        }
        _InterlockedIncrement((volatile signed __int32 *)(v12 + 8));
        v11 = *(_QWORD *)(a1 + 80);
      }
      v14 = *(_DWORD *)(a1 + 8);
      v15 = *(__int16 **)(a1 + 48);
      v16 = *(_DWORD *)(a1 + 44);
      v17 = *(_BYTE *)(a1 + 40) != 0;
      *(_QWORD *)(a1 + 48) = 0LL;
      v18 = v17 + 6;
      *(_DWORD *)(a1 + 44) = 0;
      if ( (v14 & 5) == 5 || (v19 = v14 & 6, (_BYTE)v19 == 6) )
      {
        v47 = 1;
        (*(void (**)(void))(v11 + 32))();
      }
      else
      {
        v47 = 0;
      }
      v20 = 0;
      v50 = 0;
      v21 = 0LL;
      v46 = 0;
      if ( *(_DWORD *)(a1 + 20) )
      {
        while ( 1 )
        {
          v19 = v10[2];
          a3 = 3LL * (unsigned int)v21;
          v22 = v19 + 24LL * (unsigned int)v21;
          v23 = *(_DWORD *)(v22 + 16) & 0xF;
          if ( v23 == 1 )
            break;
          if ( v23 == 2 )
          {
            **(_WORD **)v22 = *(_WORD *)(v22 + 8);
          }
          else if ( v23 == 3 )
          {
            **(_DWORD **)v22 = *(_DWORD *)(v22 + 8);
          }
          else
          {
            if ( (unsigned int)(v23 - 4) <= 1 )
            {
              a3 = *(_DWORD *)(v22 + 8) & 7;
              v19 = *(_QWORD *)v22 + ((unsigned __int64)*(unsigned int *)(v22 + 8) >> 3);
              v34 = *(unsigned __int8 *)v19;
              if ( v23 == 4 )
                v35 = v34 | (1 << (*(_BYTE *)(v22 + 8) & 7));
              else
                v35 = v34 & ~(1 << (*(_BYTE *)(v22 + 8) & 7));
              *(_BYTE *)v19 = v35;
              goto LABEL_20;
            }
            if ( (unsigned int)(v23 - 6) <= 1 )
            {
              if ( v15 && *(__int16 **)v22 != v15 )
              {
                v26 = *v15;
                if ( (v16 & 1) != 0 )
                  v26 = __ROR2__(v26, 8);
                v27 = ~v26;
                if ( v18 == 7 && !v27 )
                  v27 = -1;
                *v15 = v27;
                v16 = 0;
                v19 = v10[2];
              }
              v28 = *(_DWORD *)(v19 + 8 * a3 + 16);
              v15 = *(__int16 **)(v19 + 8 * a3);
              v18 = v28 & 0xF;
              v29 = *(const char **)(v19 + 8 * a3 + 8);
              v30 = v28 >> 4;
              if ( v15 < (__int16 *)v29 || (v31 = 0, v15 >= (__int16 *)&v29[v30]) )
                v31 = *v15;
              v32 = tcpxsum(v31, v29, v30);
              v33 = (v30 & 1) == 0;
              *v15 = v32;
              v8 = (__int64 *)(a1 + 56);
              if ( !v33 )
              {
                *v15 = __ROR2__(v32, 8);
                ++v16;
              }
              goto LABEL_19;
            }
          }
LABEL_20:
          _mm_lfence();
          v21 = (unsigned int)(v46 + 1);
          v46 = v21;
          if ( (_DWORD)v21 == *((_DWORD *)v10 + 3) )
          {
            v24 = v10;
            v46 = 0;
            v10 = (__int64 *)*v10;
            v21 = 0LL;
            if ( v24 != v8 )
            {
              *v24 = (__int64)v9;
              v9 = v24;
            }
          }
          v11 = *(_QWORD *)(a1 + 80);
          if ( *(_BYTE *)(v11 + 1) == 1 )
          {
            a3 = *(unsigned int *)(a1 + 12);
            v25 = 0LL;
            if ( (_DWORD)a3 != -1 )
            {
              v19 = *(_QWORD *)(v11 + 24);
              if ( v19 )
              {
                v11 = 5 * a3;
                v25 = v19 + 20 * a3;
              }
            }
            _InterlockedDecrement16((volatile signed __int16 *)(v25 + 14));
          }
          v50 = ++v20;
          if ( v20 >= *(_DWORD *)(a1 + 20) )
            goto LABEL_29;
        }
        memmove(*(void **)v22, *(const void **)(v22 + 8), (unsigned __int64)*(unsigned int *)(v22 + 16) >> 4);
LABEL_19:
        v20 = v50;
        goto LABEL_20;
      }
LABEL_29:
      if ( v15 )
      {
        if ( a2 )
        {
          *(_QWORD *)(a1 + 48) = v15;
          *(_DWORD *)(a1 + 44) = v16;
          *(_BYTE *)(a1 + 40) = v18 == 7;
        }
        else
        {
          v36 = *v15;
          if ( (v16 & 1) != 0 )
            v36 = __ROR2__(v36, 8);
          v37 = ~v36;
          if ( v18 == 7 && !v37 )
            v37 = -1;
          *v15 = v37;
        }
      }
      if ( v47 )
        (*(void (__fastcall **)(__int64, unsigned __int64, __int64, __int64))(*(_QWORD *)(a1 + 80) + 40LL))(
          v11,
          v19,
          a3,
          v21);
      _mm_lfence();
      if ( !v10 || v10 == v8 )
      {
        if ( !v9 )
        {
LABEL_73:
          v4 = v49;
          *(_QWORD *)(a1 + 16) = 1LL;
          *(_QWORD *)(a1 + 32) = v8;
          *v8 = 0LL;
          *(_DWORD *)(a1 + 64) = 0;
          goto LABEL_74;
        }
      }
      else
      {
        *v10 = (__int64)v9;
        v9 = v10;
      }
      do
      {
        v38 = (__int64 *)*v9;
        ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(*(_QWORD *)(a1 + 80) + 64LL), v9);
        v39 = *(_QWORD *)(a1 + 80);
        v9 = v38;
        --*(_DWORD *)(a1 + 16);
        if ( *(_BYTE *)(v39 + 1) == 1 )
        {
          v40 = *(unsigned int *)(a1 + 12);
          v41 = 0LL;
          if ( (_DWORD)v40 != -1 )
          {
            v42 = *(_QWORD *)(v39 + 24);
            if ( v42 )
              v41 = v42 + 20 * v40;
          }
          _InterlockedDecrement16((volatile signed __int16 *)(v41 + 12));
        }
      }
      while ( v38 );
      goto LABEL_73;
    }
  }
LABEL_74:
  v43 = *(_QWORD *)(a1 + 80);
  if ( *(_BYTE *)(v43 + 1) == 1 && v4 && *(_BYTE *)(a1 + 4) )
  {
    v44 = *(unsigned int *)(a1 + 12);
    *(_BYTE *)(a1 + 4) = 0;
    if ( (_DWORD)v44 != -1 )
    {
      v45 = *(_QWORD *)(v43 + 24);
      if ( v45 )
        v3 = v45 + 20 * v44;
    }
    _InterlockedDecrement16((volatile signed __int16 *)(v3 + 16));
  }
}
