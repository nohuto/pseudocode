/*
 * XREFs of BLFlushBatchOpContextEx @ 0x1C01D4CA0
 * Callers:
 *     BLFlushBatchOpContextEx @ 0x1C01D4CA0 (BLFlushBatchOpContextEx.c)
 *     SegLibCreateMultiNbNblClone @ 0x1C01D508C (SegLibCreateMultiNbNblClone.c)
 *     SegLibPvtDeferredChecksumIpv4HeaderNetBuffer @ 0x1C01D5FA8 (SegLibPvtDeferredChecksumIpv4HeaderNetBuffer.c)
 *     SegLibPvtDeferredChecksumMdlChain @ 0x1C01D6048 (SegLibPvtDeferredChecksumMdlChain.c)
 *     SegLibPvtDeferredCopyMdlChainData @ 0x1C01D6AE8 (SegLibPvtDeferredCopyMdlChainData.c)
 *     SegLibPvtLsoDeferredFixHeaders @ 0x1C01D6FC4 (SegLibPvtLsoDeferredFixHeaders.c)
 *     SegLibCreateMultiNbNblUsoClone @ 0x1C01D8850 (SegLibCreateMultiNbNblUsoClone.c)
 *     SegLibPvtUsoDeferredFixHeaders @ 0x1C01D9864 (SegLibPvtUsoDeferredFixHeaders.c)
 * Callees:
 *     tcpxsum @ 0x1C00D4C80 (tcpxsum.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D4E40 (memmove.c)
 *     BLFlushBatchOpContextEx @ 0x1C01D4CA0 (BLFlushBatchOpContextEx.c)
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
  __int64 v19; // rdx
  unsigned int v20; // r11d
  __int64 v21; // r9
  __int64 v22; // rax
  __int64 v23; // r9
  __int64 v24; // r10
  unsigned int v25; // eax
  __int64 *v26; // rax
  __int64 v27; // rax
  int v28; // eax
  __int16 v29; // ax
  __int16 v30; // ax
  __int64 v31; // rax
  const char *v32; // rdx
  __int64 v33; // r15
  unsigned int v34; // r8d
  __int16 v35; // ax
  __int16 v36; // ax
  bool v37; // zf
  _BYTE *v38; // rcx
  int v39; // eax
  int v40; // eax
  __int16 v41; // ax
  __int16 v42; // ax
  __int64 *v43; // rsi
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // rax
  __int64 v47; // rdx
  __int64 v48; // rdx
  __int64 v49; // rax
  __int64 v50; // rdx
  int v51; // [rsp+20h] [rbp-58h]
  char v52; // [rsp+80h] [rbp+8h]
  char v54; // [rsp+90h] [rbp+18h]
  int v55; // [rsp+98h] [rbp+20h]

  v54 = a3;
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
        v52 = 1;
        (*(void (**)(void))(v11 + 32))();
      }
      else
      {
        v52 = 0;
      }
      v20 = 0;
      v55 = 0;
      v21 = 0LL;
      v51 = 0;
      if ( *(_DWORD *)(a1 + 20) )
      {
        while ( 1 )
        {
          v22 = (unsigned int)v21;
          v23 = v10[2];
          v24 = 3 * v22;
          v25 = *(_DWORD *)(v23 + 24 * v22 + 16);
          a3 = v25 & 0xF;
          if ( (_DWORD)a3 == 1 )
            break;
          v28 = v25 & 0xF;
          if ( v28 == 2 )
          {
            **(_WORD **)(v23 + 8 * v24) = *(_WORD *)(v23 + 8 * v24 + 8);
          }
          else if ( v28 == 3 )
          {
            **(_DWORD **)(v23 + 8 * v24) = *(_DWORD *)(v23 + 8 * v24 + 8);
          }
          else
          {
            if ( v28 == 4 || (_DWORD)a3 == 5 )
            {
              v19 = *(_DWORD *)(v23 + 8 * v24 + 8) & 7;
              v38 = (_BYTE *)(*(_QWORD *)(v23 + 8 * v24) + ((unsigned __int64)*(unsigned int *)(v23 + 8 * v24 + 8) >> 3));
              v39 = (unsigned __int8)*v38;
              if ( (_DWORD)a3 == 4 )
                v40 = v39 | (1 << (*(_BYTE *)(v23 + 8 * v24 + 8) & 7));
              else
                v40 = v39 & ~(1 << (*(_BYTE *)(v23 + 8 * v24 + 8) & 7));
              *v38 = v40;
              goto LABEL_20;
            }
            if ( (unsigned int)(a3 - 6) <= 1 )
            {
              if ( v15 && *(__int16 **)(v23 + 8 * v24) != v15 )
              {
                v29 = *v15;
                if ( (v16 & 1) != 0 )
                  v29 = __ROR2__(v29, 8);
                v30 = ~v29;
                if ( v18 == 7 && !v30 )
                  v30 = -1;
                *v15 = v30;
                v16 = 0;
              }
              v31 = v10[2];
              v15 = *(__int16 **)(v31 + 8 * v24);
              v18 = *(_DWORD *)(v31 + 8 * v24 + 16) & 0xF;
              v32 = *(const char **)(v31 + 8 * v24 + 8);
              v33 = *(_DWORD *)(v31 + 8 * v24 + 16) >> 4;
              v34 = *(_DWORD *)(v31 + 8 * v24 + 16) >> 4;
              if ( v15 < (__int16 *)v32 || (v35 = 0, v15 >= (__int16 *)&v32[v33]) )
                v35 = *v15;
              v36 = tcpxsum(v35, v32, v34);
              v37 = (v33 & 1) == 0;
              *v15 = v36;
              v8 = (__int64 *)(a1 + 56);
              if ( !v37 )
              {
                *v15 = __ROR2__(v36, 8);
                ++v16;
              }
              goto LABEL_19;
            }
          }
LABEL_20:
          _mm_lfence();
          v21 = (unsigned int)(v51 + 1);
          v51 = v21;
          if ( (_DWORD)v21 == *((_DWORD *)v10 + 3) )
          {
            v26 = v10;
            v51 = 0;
            v10 = (__int64 *)*v10;
            v21 = 0LL;
            if ( v26 != v8 )
            {
              *v26 = (__int64)v9;
              v9 = v26;
            }
          }
          v11 = *(_QWORD *)(a1 + 80);
          if ( *(_BYTE *)(v11 + 1) == 1 )
          {
            a3 = *(unsigned int *)(a1 + 12);
            v27 = 0LL;
            if ( (_DWORD)a3 != -1 )
            {
              v19 = *(_QWORD *)(v11 + 24);
              if ( v19 )
              {
                v11 = 5 * a3;
                v27 = v19 + 20 * a3;
              }
            }
            _InterlockedDecrement16((volatile signed __int16 *)(v27 + 14));
          }
          v55 = ++v20;
          if ( v20 >= *(_DWORD *)(a1 + 20) )
            goto LABEL_29;
        }
        memmove(*(void **)(v23 + 8 * v24), *(const void **)(v23 + 8 * v24 + 8), (unsigned __int64)v25 >> 4);
LABEL_19:
        v20 = v55;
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
          v41 = *v15;
          if ( (v16 & 1) != 0 )
            v41 = __ROR2__(v41, 8);
          v42 = ~v41;
          if ( v18 == 7 && !v42 )
            v42 = -1;
          *v15 = v42;
        }
      }
      if ( v52 )
        (*(void (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)(a1 + 80) + 40LL))(v11, v19, a3, v21);
      _mm_lfence();
      if ( !v10 || v10 == v8 )
      {
        if ( !v9 )
        {
LABEL_74:
          v4 = v54;
          *(_QWORD *)(a1 + 16) = 1LL;
          *(_QWORD *)(a1 + 32) = v8;
          *v8 = 0LL;
          *(_DWORD *)(a1 + 64) = 0;
          goto LABEL_75;
        }
      }
      else
      {
        *v10 = (__int64)v9;
        v9 = v10;
      }
      do
      {
        v43 = (__int64 *)*v9;
        ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(*(_QWORD *)(a1 + 80) + 64LL), v9);
        v44 = *(_QWORD *)(a1 + 80);
        v9 = v43;
        --*(_DWORD *)(a1 + 16);
        if ( *(_BYTE *)(v44 + 1) == 1 )
        {
          v45 = *(unsigned int *)(a1 + 12);
          v46 = 0LL;
          if ( (_DWORD)v45 != -1 )
          {
            v47 = *(_QWORD *)(v44 + 24);
            if ( v47 )
              v46 = v47 + 20 * v45;
          }
          _InterlockedDecrement16((volatile signed __int16 *)(v46 + 12));
        }
      }
      while ( v43 );
      goto LABEL_74;
    }
  }
LABEL_75:
  v48 = *(_QWORD *)(a1 + 80);
  if ( *(_BYTE *)(v48 + 1) == 1 && v4 && *(_BYTE *)(a1 + 4) )
  {
    v49 = *(unsigned int *)(a1 + 12);
    *(_BYTE *)(a1 + 4) = 0;
    if ( (_DWORD)v49 != -1 )
    {
      v50 = *(_QWORD *)(v48 + 24);
      if ( v50 )
        v3 = v50 + 20 * v49;
    }
    _InterlockedDecrement16((volatile signed __int16 *)(v3 + 16));
  }
}
