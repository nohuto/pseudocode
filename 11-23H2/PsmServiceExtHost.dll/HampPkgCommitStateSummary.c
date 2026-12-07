/*
 * XREFs of ?HampPkgCommitStateSummary@@YAXPEAU_HAM_PACKAGE@@PEAT_HAM_EXTERNAL_STATE_SUMMARY@@@Z
 * Callers:
 *     ?HampPkgUpdateWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$00@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$00@@4@Z
 *     ?HampClientAcquireLockShared@@YAXPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampClientGetFirst@@YAPEAU_HAM_CLIENT_CONTEXT@@PEAU_CEM_RC_TABLE@@@Z
 *     ?HampClientGetNext@@YAPEAU_HAM_CLIENT_CONTEXT@@PEAU1@@Z
 *     ?HampClientGetPid@@YAKPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampClientReleaseLockShared@@YAXPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampStateSummaryGetUpdateMask@@YAKPEAT_HAM_EXTERNAL_STATE_SUMMARY@@0@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

void __fastcall HampPkgCommitStateSummary(struct _HAM_PACKAGE *a1, union _HAM_EXTERNAL_STATE_SUMMARY *a2)
{
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  char UpdateMask; // al
  int v13; // ecx
  char v14; // r14
  __int128 v15; // xmm0
  int v16; // eax
  __int128 v17; // xmm1
  int v18; // ecx
  __int64 v19; // rax
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int64 v22; // rdx
  struct _HAM_CLIENT_CONTEXT *i; // rbx
  int v24; // ecx
  int v25; // eax
  bool v26; // zf
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // rdx
  __int64 v31; // rdi
  char *Heap; // rax
  _OWORD *v33; // rdx
  __int64 v34; // r8
  int *p_Buffer; // rcx
  __int128 v36; // xmm0
  _QWORD *v37; // rcx
  _TP_WORK *v38; // rcx
  _BYTE v39[4]; // [rsp+50h] [rbp-B0h] BYREF
  int v40; // [rsp+54h] [rbp-ACh] BYREF
  int Pid; // [rsp+58h] [rbp-A8h] BYREF
  int v42; // [rsp+5Ch] [rbp-A4h] BYREF
  const unsigned __int16 *v43; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v44; // [rsp+68h] [rbp-98h] BYREF
  int Buffer; // [rsp+70h] [rbp-90h] BYREF
  int v46; // [rsp+74h] [rbp-8Ch]
  _OWORD v47[8]; // [rsp+78h] [rbp-88h] BYREF
  __int16 v48; // [rsp+F8h] [rbp-8h]
  __int128 v49; // [rsp+248h] [rbp+148h]
  __int128 v50; // [rsp+258h] [rbp+158h]
  __int128 v51; // [rsp+268h] [rbp+168h]
  __int128 v52; // [rsp+278h] [rbp+178h]
  int v53; // [rsp+288h] [rbp+188h]
  int v54; // [rsp+28Ch] [rbp+18Ch]

  memset_0(v47, 0, 0x214uLL);
  v4 = *((_OWORD *)a1 + 6);
  v5 = *((_OWORD *)a1 + 7);
  v48 = *((_WORD *)a1 + 112);
  v47[0] = v4;
  Buffer = 1;
  v6 = *((_OWORD *)a1 + 8);
  v47[1] = v5;
  v7 = *((_OWORD *)a1 + 9);
  v47[2] = v6;
  v8 = *((_OWORD *)a1 + 10);
  v47[3] = v7;
  v9 = *((_OWORD *)a1 + 11);
  v47[4] = v8;
  v10 = *((_OWORD *)a1 + 12);
  v47[5] = v9;
  v11 = *((_OWORD *)a1 + 13);
  v47[6] = v10;
  v47[7] = v11;
  UpdateMask = HampStateSummaryGetUpdateMask((struct _HAM_PACKAGE *)((char *)a1 + 344), a2);
  v13 = *(_DWORD *)a2;
  v14 = UpdateMask;
  v15 = *(_OWORD *)((char *)a1 + 228);
  v16 = *((_DWORD *)a1 + 74);
  v17 = *(_OWORD *)((char *)a1 + 244);
  *((_DWORD *)a1 + 86) = *(_DWORD *)a2;
  v46 = v13;
  v18 = *((_DWORD *)a1 + 73);
  v54 = v16;
  v19 = *((_QWORD *)a1 + 4);
  v53 = v18;
  v49 = v15;
  v20 = *(_OWORD *)((char *)a1 + 260);
  v50 = v17;
  v21 = *(_OWORD *)((char *)a1 + 276);
  v51 = v20;
  v52 = v21;
  for ( i = HampClientGetFirst((_RTL_SRWLOCK *)((*(_QWORD *)(*(_QWORD *)((v19 & 0xFFFFFFFFFFFFFFFCuLL) + 120) + 32LL) & 0xFFFFFFFFFFFFFFFCuLL)
                                              - 88)); i; i = HampClientGetNext(i) )
  {
    if ( v54 )
    {
      v24 = *((_DWORD *)i + 42);
      if ( v24 )
      {
        if ( v54 != v24 )
        {
          continue;
        }
      }
    }
    if ( !Buffer )
    {
      v25 = *((_DWORD *)i + 43);
      v26 = (v25 & 1) == 0;
      goto LABEL_9;
    }
    if ( Buffer == 1 )
    {
      v25 = *((_DWORD *)i + 43);
      v26 = (v25 & 2) == 0;
LABEL_9:
      if ( !v26
        && ((v14 & 1) != 0 && (v25 & 4) != 0 || (v14 & 2) != 0 && (v25 & 8) != 0 || (v14 & 4) != 0 && (v25 & 0x10) != 0) )
      {
        if ( (unsigned int)dword_1800DB218 > 5 )
        {
          v40 = v46;
          v39[0] = Buffer;
          v43 = (const unsigned __int16 *)v47;
          Pid = HampClientGetPid((_RTL_SRWLOCK *)i, v22);
          v44 = *((_QWORD *)i + 19);
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
            v27,
            byte_1800C1C92,
            v28,
            v29,
            (__int64)&v44,
            (__int64)&Pid,
            &v43,
            (__int64)v39,
            (__int64)&v40);
        }
        if ( (*((_BYTE *)i + 144) & 1) != 0 )
        {
          (*((void (__fastcall **)(int *, _QWORD))i + 16))(&Buffer, *((_QWORD *)i + 17));
        }
        else
        {
          HampClientAcquireLockShared((_RTL_SRWLOCK *)i, v22);
          if ( *((_DWORD *)i + 30) || *((_DWORD *)i + 31) )
          {
            v31 = *((_QWORD *)i + 16);
            RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(v31 + 24));
            if ( *(_BYTE *)(v31 + 32)
              || (int)RtlQueryWnfMetaNotification((__int64)&v42, 2LL, *((_QWORD *)i + 15), 0LL) >= 0 && !v42 )
            {
              Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x23CuLL);
              if ( Heap )
              {
                v33 = Heap + 28;
                *((_QWORD *)Heap + 2) = *((_QWORD *)i + 15);
                v34 = 4LL;
                p_Buffer = &Buffer;
                do
                {
                  v33 += 8;
                  v36 = *(_OWORD *)p_Buffer;
                  p_Buffer += 32;
                  *(v33 - 8) = v36;
                  *(v33 - 7) = *((_OWORD *)p_Buffer - 7);
                  *(v33 - 6) = *((_OWORD *)p_Buffer - 6);
                  *(v33 - 5) = *((_OWORD *)p_Buffer - 5);
                  *(v33 - 4) = *((_OWORD *)p_Buffer - 4);
                  *(v33 - 3) = *((_OWORD *)p_Buffer - 3);
                  *(v33 - 2) = *((_OWORD *)p_Buffer - 2);
                  *(v33 - 1) = *((_OWORD *)p_Buffer - 1);
                  --v34;
                }
                while ( v34 );
                *v33 = *(_OWORD *)p_Buffer;
                v33[1] = *((_OWORD *)p_Buffer + 1);
                *((_DWORD *)Heap + 6) = 544;
                v37 = *(_QWORD **)(v31 + 8);
                if ( *v37 != v31 )
                {
                  __fastfail(3u);
                }
                *(_QWORD *)Heap = v31;
                *((_QWORD *)Heap + 1) = v37;
                *v37 = Heap;
                *(_QWORD *)(v31 + 8) = Heap;
                if ( !*(_BYTE *)(v31 + 32) )
                {
                  v38 = *(_TP_WORK **)(v31 + 16);
                  *(_BYTE *)(v31 + 32) = 1;
                  TpPostWork(v38);
                }
              }
            }
            else
            {
              RtlPublishWnfStateData(*(WNF_STATE_NAME *)((char *)i + 120), 0LL, &Buffer, 0x220u, 0LL);
            }
            RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v31 + 24));
          }
          HampClientReleaseLockShared((_RTL_SRWLOCK *)i, v30);
        }
      }
    }
  }
}
