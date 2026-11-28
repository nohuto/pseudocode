/*
 * XREFs of TcpTcbSendDatagramsComplete @ 0x1C00799E0
 * Callers:
 *     <none>
 * Callees:
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0013A50 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpFreeSendCompletions @ 0x1C0027B08 (TcpFreeSendCompletions.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0054E9C (PplpLazyInitializeLookasideList.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pzqq_EtwWriteTransfer @ 0x1C00DC1B2 (McTemplateK0pzqq_EtwWriteTransfer.c)
 *     McTemplateK0ppq_EtwWriteTransfer @ 0x1C0144ECC (McTemplateK0ppq_EtwWriteTransfer.c)
 *     TcpTcbQueryIpsecMtuAndRetransmit @ 0x1C0146790 (TcpTcbQueryIpsecMtuAndRetransmit.c)
 */

void __fastcall TcpTcbSendDatagramsComplete(__int64 *a1, __int64 a2, unsigned __int8 a3)
{
  PVOID *p_Entry; // r15
  int v6; // edx
  _QWORD *v7; // rbp
  __int64 *v8; // rbx
  __int64 *i; // rdi
  int v10; // esi
  bool v11; // zf
  int v12; // esi
  __int64 v13; // rcx
  unsigned int v14; // eax
  struct _MDL **v15; // rdx
  struct _MDL *k; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  int v19; // edx
  volatile signed __int32 *v20; // r8
  volatile signed __int32 *v21; // r9
  __int64 v22; // r8
  _QWORD *v23; // rdi
  _QWORD *v24; // r14
  _QWORD *v25; // r12
  void (__fastcall *v26)(_QWORD *, const wchar_t *, __int64, unsigned __int64); // r15
  __int64 *v27; // rbx
  unsigned __int64 v28; // r9
  _QWORD *v29; // rsi
  _QWORD *v30; // rbp
  void (__fastcall *v31)(_QWORD *, const wchar_t *, __int64, unsigned __int64); // rax
  __int64 v32; // rbx
  unsigned __int64 v33; // rbx
  _QWORD *v34; // rbx
  __int64 v35; // rdi
  _DWORD *v36; // rsi
  unsigned __int64 v37; // rdi
  int v38; // esi
  int v39; // esi
  __int64 v40; // rcx
  unsigned int v41; // eax
  struct _MDL **v42; // rdx
  struct _MDL *j; // rcx
  __int64 v44; // rbx
  __int64 v45; // rcx
  __int64 v46; // rcx
  int v47; // [rsp+28h] [rbp-A0h]
  char v48; // [rsp+28h] [rbp-A0h]
  int v49; // [rsp+30h] [rbp-98h]
  _QWORD *v50[2]; // [rsp+40h] [rbp-88h] BYREF
  PVOID Entry; // [rsp+50h] [rbp-78h] BYREF
  __int128 v52; // [rsp+58h] [rbp-70h] BYREF
  __int128 v53; // [rsp+68h] [rbp-60h] BYREF
  __int128 v54; // [rsp+78h] [rbp-50h] BYREF

  p_Entry = &Entry;
  Entry = 0LL;
  do
  {
    v6 = *((_DWORD *)a1 + 35);
    v7 = a1;
    if ( v6 )
    {
      v44 = a1[2] + *(unsigned __int16 *)(a1[2] + 10);
      if ( v6 == -1073741306 )
      {
        if ( *(_DWORD *)(v44 + 32) )
        {
          if ( !(unsigned __int8)TcpTcbQueryIpsecMtuAndRetransmit(*(PKSPIN_LOCK *)(v44 + 16)) )
          {
            if ( dword_1C021A774 )
            {
              v52 = 0LL;
              if ( byte_1C0221742 < 0 )
              {
                v47 = *((_DWORD *)a1 + 35);
                v52 = (unsigned __int64)a1;
                McTemplateK0ppq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_SEND_COMPLETION_FAILURE,
                  (unsigned int)&v52,
                  *(_QWORD *)(v44 + 16),
                  (char)a1,
                  v47);
              }
            }
          }
        }
      }
      else if ( dword_1C021A774 )
      {
        v53 = 0LL;
        if ( byte_1C0221742 < 0 )
        {
          v53 = (unsigned __int64)a1;
          McTemplateK0ppq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_SEND_COMPLETION_FAILURE,
            (unsigned int)&v53,
            *(_QWORD *)(v44 + 16),
            (char)a1,
            v6);
        }
      }
    }
    v8 = (__int64 *)a1[1];
    a1 = (__int64 *)*a1;
    if ( v8 )
    {
      for ( i = (__int64 *)*v8; *v8; i = (__int64 *)*v8 )
      {
        *v8 = *i;
        v38 = *((_DWORD *)i + 10) + *((_DWORD *)i + 22) - *((_DWORD *)i + 21) - *((_DWORD *)i + 20);
        v11 = *((_DWORD *)i + 6) + v38 == 0;
        v39 = *((_DWORD *)i + 6) + v38;
        *((_DWORD *)i + 22) = 0;
        if ( !v11 )
        {
          do
          {
            v45 = i[4];
            i[4] = *(_QWORD *)v45;
            v39 -= *(_DWORD *)(v45 + 40);
            ((void (*)(void))NetioFreeMdl)();
          }
          while ( v39 );
        }
        v40 = i[4];
        *((_DWORD *)i + 6) = *((_DWORD *)i + 21);
        v41 = *((_DWORD *)i + 20);
        *((_DWORD *)i + 10) = v41;
        i[1] = v40;
        *((_DWORD *)i + 4) = v41;
        if ( v40 && v41 > *(_DWORD *)(v40 + 40) )
          NdisAdjustNetBufferCurrentMdl((PNET_BUFFER)i);
        v42 = (struct _MDL **)i[4];
        for ( j = *v42; *v42; j = *v42 )
        {
          *v42 = j->Next;
          if ( !j->Next && (*((_DWORD *)i + 23) & 0x200) != 0 )
            ((void (*)(void))NetioFreeMdl)();
          else
            IoFreeMdl(j);
          v42 = (struct _MDL **)i[4];
        }
        NetioFreeNetBuffer(i, a3);
        v8 = (__int64 *)v7[1];
      }
      v10 = *((_DWORD *)v8 + 6) + *((_DWORD *)v8 + 22) - *((_DWORD *)v8 + 20) - *((_DWORD *)v8 + 21);
      v11 = *((_DWORD *)v8 + 10) + v10 == 0;
      v12 = *((_DWORD *)v8 + 10) + v10;
      *((_DWORD *)v8 + 22) = 0;
      if ( !v11 )
      {
        do
        {
          v46 = v8[4];
          v8[4] = *(_QWORD *)v46;
          v12 -= *(_DWORD *)(v46 + 40);
          ((void (*)(void))NetioFreeMdl)();
        }
        while ( v12 );
      }
      v13 = v8[4];
      *((_DWORD *)v8 + 6) = *((_DWORD *)v8 + 21);
      v14 = *((_DWORD *)v8 + 20);
      *((_DWORD *)v8 + 10) = v14;
      v8[1] = v13;
      *((_DWORD *)v8 + 4) = v14;
      if ( v13 && v14 > *(_DWORD *)(v13 + 40) )
        NdisAdjustNetBufferCurrentMdl((PNET_BUFFER)v8);
      v15 = (struct _MDL **)v8[4];
      for ( k = *v15; *v15; k = *v15 )
      {
        *v15 = k->Next;
        if ( k->Next || (*((_DWORD *)v8 + 23) & 0x200) == 0 )
          IoFreeMdl(k);
        else
          NetioFreeMdl(k);
        v15 = (struct _MDL **)v8[4];
      }
    }
    v17 = v7[2];
    v18 = *(unsigned __int16 *)(v17 + 10);
    v19 = *(_DWORD *)(v18 + v17 + 32);
    if ( v19 )
    {
      v20 = *(volatile signed __int32 **)(v18 + v17 + 24);
      do
      {
        v21 = v20;
        v20 = *(volatile signed __int32 **)v20;
        if ( _InterlockedExchangeAdd(v21 + 10, 0xFFFFFFFF) == 1 )
        {
          *p_Entry = (PVOID)v21;
          p_Entry = (PVOID *)v21;
        }
        --v19;
      }
      while ( v19 );
    }
    v7[14] = 0LL;
    NetioFreeNetBufferList(v7, a3);
    *p_Entry = 0LL;
  }
  while ( a1 );
  v23 = Entry;
  if ( Entry )
  {
    v24 = 0LL;
    v50[0] = 0LL;
    v25 = v50;
    v26 = 0LL;
    while ( 1 )
    {
      v27 = v23 + 10;
      v28 = v23[10];
      v29 = v23;
      v30 = v23;
      v23 = (_QWORD *)*v23;
      if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *(char *)(v28 + 814) < 0) )
      {
        v54 = 0LL;
        if ( (byte_1C0221742 & 0x40) != 0 )
        {
          v49 = *((_DWORD *)v29 + 23);
          v48 = *((_BYTE *)v29 + 64) - *((_BYTE *)v29 + 24);
          v54 = v28;
          McTemplateK0pzqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_SEND_COMPLETE,
            (unsigned int)&v54,
            v28,
            (__int64)L"normal",
            v48,
            v49);
        }
      }
      v31 = (void (__fastcall *)(_QWORD *, const wchar_t *, __int64, unsigned __int64))v30[4];
      if ( (v29[9] & 8) != 0 )
      {
        if ( v26 != v31 )
        {
          if ( v24 )
          {
            *v25 = 0LL;
            v26(v50[0], L"normal", v22, v28);
            TcpFreeSendCompletions(v50[0]);
            v50[0] = 0LL;
            v25 = v50;
          }
          v26 = (void (__fastcall *)(_QWORD *, const wchar_t *, __int64, unsigned __int64))v30[4];
        }
        v29[8] -= v29[3];
        *v25 = v29 + 5;
        v25 = v29 + 5;
      }
      else
      {
        v31((_QWORD *)v29[6], (const wchar_t *)*((unsigned int *)v29 + 14), v29[8] - v29[3], v28);
        v32 = *v27;
        if ( !*(_DWORD *)(v32 + 104) )
          goto LABEL_84;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v32 + 104), 0xFFFFFFFF) == 1 )
        {
          if ( (*(_DWORD *)(v32 + 116) & 0x20000001) != 0x20000000 && KeGetCurrentIrql() )
          {
            NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v32 + 704);
          }
          else
          {
            *(_QWORD *)(v32 + 704) = 0LL;
            TcpCleanupTcbWorkQueueRoutine((_QWORD *)(v32 + 704));
          }
        }
        v33 = TcpSendRequestPool + ((unsigned __int64)(unsigned int)(*((_DWORD *)v29 + 26) + 1) << 7);
        if ( !*(_BYTE *)(v33 + 176) )
          PplpLazyInitializeLookasideList(TcpSendRequestPool, v33 + 64);
        ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v33 + 64), v29);
      }
      if ( !v23 )
        break;
      v24 = v50[0];
    }
    if ( v50[0] )
    {
      *v25 = 0LL;
      v34 = v50[0];
      ((void (__fastcall *)(_QWORD *, const wchar_t *))v26)(v50[0], L"normal");
      while ( 1 )
      {
        v35 = v34[5];
        v36 = v34 - 5;
        v34 = (_QWORD *)*v34;
        if ( !*(_DWORD *)(v35 + 104) )
          break;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v35 + 104), 0xFFFFFFFF) == 1 )
        {
          if ( (*(_DWORD *)(v35 + 116) & 0x20000001) == 0x20000000 || !KeGetCurrentIrql() )
          {
            *(_QWORD *)(v35 + 704) = 0LL;
            TcpCleanupTcbWorkQueueRoutine((_QWORD *)(v35 + 704));
          }
          else
          {
            NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v35 + 704);
          }
        }
        v37 = TcpSendRequestPool + ((unsigned __int64)(unsigned int)(v36[26] + 1) << 7);
        if ( !*(_BYTE *)(v37 + 176) )
          PplpLazyInitializeLookasideList(TcpSendRequestPool, v37 + 64);
        ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v37 + 64), v36);
        if ( !v34 )
          return;
      }
LABEL_84:
      KeBugCheck(0x1Cu);
    }
  }
}
