/*
 * XREFs of TcpTcbSendDatagramsComplete @ 0x1C007B8A0
 * Callers:
 *     <none>
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C001CBF0 (PplpLazyInitializeLookasideList.c)
 *     TcpFreeSendCompletions @ 0x1C0045124 (TcpFreeSendCompletions.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0071C90 (TcpCleanupTcbWorkQueueRoutine.c)
 *     NetioRestoreNetBuffer @ 0x1C007BEC0 (NetioRestoreNetBuffer.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1C0129068 (WPP_SF_.c)
 *     McTemplateK0pzqq_EtwWriteTransfer @ 0x1C0133B6C (McTemplateK0pzqq_EtwWriteTransfer.c)
 *     TcpTcbQueryIpsecMtuAndRetransmit @ 0x1C01344A0 (TcpTcbQueryIpsecMtuAndRetransmit.c)
 */

PSLIST_ENTRY __fastcall TcpTcbSendDatagramsComplete(__int64 *a1, __int64 a2, unsigned __int8 a3)
{
  _SLIST_ENTRY *v3; // r13
  PSLIST_ENTRY *p_ListEntry; // r14
  int v7; // eax
  _QWORD *v8; // rbp
  ULONGLONG *v9; // rbx
  struct _NET_BUFFER *i; // rdi
  unsigned int v11; // ecx
  int v12; // eax
  int v13; // edi
  bool v14; // zf
  int v15; // edi
  ULONGLONG v16; // rax
  struct _MDL **v17; // rdx
  struct _MDL *k; // rax
  __int64 v19; // rcx
  __int64 v20; // rax
  int v21; // edx
  _QWORD *v22; // r8
  _QWORD *v23; // r9
  PSLIST_ENTRY result; // rax
  PSLIST_ENTRY v25; // rdi
  _QWORD *v26; // rbp
  _QWORD *v27; // r12
  _SLIST_ENTRY *v28; // rbx
  _SLIST_ENTRY *Next; // r9
  PSLIST_ENTRY v30; // r15
  PSLIST_ENTRY v31; // rsi
  PSLIST_ENTRY v32; // r14
  _SLIST_ENTRY *v33; // r9
  _SLIST_ENTRY *v34; // rbx
  unsigned __int64 v35; // rdx
  unsigned __int64 v36; // rbx
  _QWORD *v37; // rdi
  __int64 v38; // rbx
  _QWORD *v39; // rsi
  unsigned __int64 v40; // rdx
  unsigned __int64 v41; // rbx
  struct _MDL **p_Next; // rdx
  struct _MDL *j; // rcx
  __int64 v44; // rcx
  __int64 v45; // rax
  PDEVICE_OBJECT v46; // rcx
  __int64 v47; // rdx
  ULONGLONG v48; // rcx
  char v49; // [rsp+28h] [rbp-80h]
  int v50; // [rsp+30h] [rbp-78h]
  _QWORD *v51[2]; // [rsp+40h] [rbp-68h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+50h] [rbp-58h] BYREF
  __int128 v53; // [rsp+58h] [rbp-50h] BYREF

  v3 = 0LL;
  p_ListEntry = &ListEntry;
  ListEntry = 0LL;
  do
  {
    v7 = *((_DWORD *)a1 + 35);
    v8 = a1;
    if ( !v7 )
      goto LABEL_3;
    if ( v7 == -1073741306 )
    {
      v44 = a1[2];
      v45 = *(unsigned __int16 *)(v44 + 10);
      if ( *(_DWORD *)(v45 + v44 + 32) )
      {
        if ( !(unsigned __int8)TcpTcbQueryIpsecMtuAndRetransmit(*(PKSPIN_LOCK *)(*(_QWORD *)(v45 + v44 + 24) + 80LL)) )
        {
          v46 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            v47 = 13LL;
LABEL_75:
            WPP_SF_(*((_QWORD *)v46 + 3), v47, &WPP_3b207f94c0b9371ba404f350fe27280d_Traceguids);
          }
        }
      }
    }
    else
    {
      v46 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        v47 = 14LL;
        goto LABEL_75;
      }
    }
LABEL_3:
    v9 = (ULONGLONG *)a1[1];
    a1 = (__int64 *)*a1;
    if ( v9 )
    {
      for ( i = (struct _NET_BUFFER *)*v9; *v9; i = (struct _NET_BUFFER *)*v9 )
      {
        *v9 = i->Link.Alignment;
        NetioRestoreNetBuffer(i);
        p_Next = &i->MdlChain->Next;
        for ( j = *p_Next; *p_Next; j = *p_Next )
        {
          *p_Next = j->Next;
          if ( !j->Next && (HIDWORD(i->ProtocolReserved[1]) & 0x200) != 0 )
            ((void (*)(void))NetioFreeMdl)();
          else
            IoFreeMdl(j);
          p_Next = &i->MdlChain->Next;
        }
        NetioFreeNetBuffer(i, a3);
        v9 = (ULONGLONG *)v8[1];
      }
      v11 = *((_DWORD *)v9 + 20);
      v12 = *((_DWORD *)v9 + 21);
      v13 = *((_DWORD *)v9 + 6) + *((_DWORD *)v9 + 22) - v11 - v12;
      v14 = *((_DWORD *)v9 + 10) + v13 == 0;
      v15 = *((_DWORD *)v9 + 10) + v13;
      *((_DWORD *)v9 + 22) = 0;
      if ( !v14 )
      {
        do
        {
          v48 = v9[4];
          v9[4] = *(_QWORD *)v48;
          v15 -= *(_DWORD *)(v48 + 40);
          ((void (*)(void))NetioFreeMdl)();
        }
        while ( v15 );
        v12 = *((_DWORD *)v9 + 21);
        v11 = *((_DWORD *)v9 + 20);
      }
      *((_DWORD *)v9 + 6) = v12;
      v16 = v9[4];
      *((_DWORD *)v9 + 10) = v11;
      v17 = (struct _MDL **)v16;
      v9[1] = v16;
      *((_DWORD *)v9 + 4) = v11;
      if ( v16 && v11 > *(_DWORD *)(v16 + 40) )
      {
        NdisAdjustNetBufferCurrentMdl((PNET_BUFFER)v9);
        v17 = (struct _MDL **)v9[4];
      }
      for ( k = *v17; *v17; k = *v17 )
      {
        *v17 = k->Next;
        if ( !k->Next && (*((_DWORD *)v9 + 23) & 0x200) != 0 )
          NetioFreeMdl(k);
        else
          IoFreeMdl(k);
        v17 = (struct _MDL **)v9[4];
      }
    }
    v19 = v8[2];
    v20 = *(unsigned __int16 *)(v19 + 10);
    v21 = *(_DWORD *)(v20 + v19 + 32);
    if ( v21 )
    {
      v22 = *(_QWORD **)(v20 + v19 + 24);
      do
      {
        v23 = v22;
        v22 = (_QWORD *)*v22;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v23 + 10, 0xFFFFFFFF) == 1 )
        {
          *p_ListEntry = (PSLIST_ENTRY)v23;
          p_ListEntry = (PSLIST_ENTRY *)v23;
        }
        --v21;
      }
      while ( v21 );
    }
    v8[14] = 0LL;
    result = (PSLIST_ENTRY)NetioFreeNetBufferList(v8, a3);
    *p_ListEntry = 0LL;
  }
  while ( a1 );
  v25 = ListEntry;
  if ( ListEntry )
  {
    v26 = 0LL;
    v51[0] = 0LL;
    v27 = v51;
    while ( 1 )
    {
      v28 = v25 + 5;
      Next = v25[5].Next;
      v30 = v25;
      v31 = v25;
      v32 = v25;
      v25 = v25->Next;
      if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || SBYTE6(Next[44].Next) < 0) )
      {
        v53 = 0LL;
        if ( (byte_1C0219082 & 0x40) != 0 )
        {
          v50 = *((_DWORD *)&v31[5].Next + 3);
          v49 = LOBYTE(v31[4].Next) - *((_BYTE *)&v31[1].Next + 8);
          v53 = (unsigned __int64)Next;
          McTemplateK0pzqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_SEND_COMPLETE,
            (unsigned int)&v53,
            (_DWORD)Next,
            (__int64)L"normal",
            v49,
            v50);
        }
      }
      v33 = v32[2].Next;
      if ( (*(_DWORD *)(&v31[4].Next + 1) & 8) != 0 )
      {
        if ( v3 != v33 )
        {
          if ( v26 )
          {
            *v27 = 0LL;
            ((void (__fastcall *)(_QWORD *, const wchar_t *))v3)(v51[0], L"normal");
            TcpFreeSendCompletions(v51[0]);
            v33 = v30[2].Next;
            v51[0] = 0LL;
            v27 = v51;
          }
          v3 = v33;
        }
        v31[4].Next = (_SLIST_ENTRY *)((char *)v31[4].Next - *((_QWORD *)&v31[1].Next + 1));
        result = (PSLIST_ENTRY)((char *)v31 + 40);
        *v27 = (char *)v31 + 40;
        v27 = &v31[2].Next + 1;
      }
      else
      {
        ((void (__fastcall *)(_SLIST_ENTRY *, _QWORD, char *))v32[2].Next)(
          v31[3].Next,
          *((unsigned int *)&v31[3].Next + 2),
          (char *)v31[4].Next - *((_QWORD *)&v31[1].Next + 1));
        v34 = v28->Next;
        if ( !*((_DWORD *)&v34[6].Next + 2) )
          goto LABEL_86;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v34[6].Next + 2, 0xFFFFFFFF) == 1 )
        {
          if ( (HIDWORD(v34[7].Next) & 0x20000001) != 0x20000000 && KeGetCurrentIrql() )
          {
            NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, &v34[37].Next + 1);
          }
          else
          {
            *((_QWORD *)&v34[37].Next + 1) = 0LL;
            TcpCleanupTcbWorkQueueRoutine((_QWORD *)&v34[37].Next + 1);
          }
        }
        v35 = (unsigned __int64)(unsigned int)(*((_DWORD *)&v31[6].Next + 2) + 1) << 7;
        v36 = v35 + TcpSendRequestPool + 64;
        if ( !*(_BYTE *)(v36 + 112) )
          PplpLazyInitializeLookasideList(TcpSendRequestPool, v35 + TcpSendRequestPool + 64);
        ++*(_DWORD *)(v36 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v36) >= *(_WORD *)(v36 + 16) )
        {
          ++*(_DWORD *)(v36 + 32);
          result = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(PSLIST_ENTRY, unsigned __int64))(v36 + 56))(v31, v36);
        }
        else
        {
          result = ExpInterlockedPushEntrySList((PSLIST_HEADER)v36, v31);
        }
      }
      if ( !v25 )
        break;
      v26 = v51[0];
    }
    if ( v51[0] )
    {
      *v27 = 0LL;
      v37 = v51[0];
      ((void (__fastcall *)(_QWORD *, const wchar_t *))v3)(v51[0], L"normal");
      while ( 1 )
      {
        v38 = v37[5];
        v39 = v37 - 5;
        v37 = (_QWORD *)*v37;
        if ( !*(_DWORD *)(v38 + 104) )
          break;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v38 + 104), 0xFFFFFFFF) == 1 )
        {
          if ( (*(_DWORD *)(v38 + 116) & 0x20000001) == 0x20000000 || !KeGetCurrentIrql() )
          {
            *(_QWORD *)(v38 + 600) = 0LL;
            TcpCleanupTcbWorkQueueRoutine((_QWORD *)(v38 + 600));
          }
          else
          {
            NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v38 + 600);
          }
        }
        v40 = (unsigned __int64)(unsigned int)(*((_DWORD *)v39 + 26) + 1) << 7;
        v41 = v40 + TcpSendRequestPool + 64;
        if ( !*(_BYTE *)(v41 + 112) )
          PplpLazyInitializeLookasideList(TcpSendRequestPool, v40 + TcpSendRequestPool + 64);
        ++*(_DWORD *)(v41 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v41) >= *(_WORD *)(v41 + 16) )
        {
          ++*(_DWORD *)(v41 + 32);
          result = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD *, unsigned __int64))(v41 + 56))(v39, v41);
        }
        else
        {
          result = ExpInterlockedPushEntrySList((PSLIST_HEADER)v41, (PSLIST_ENTRY)v39);
        }
        if ( !v37 )
          return result;
      }
LABEL_86:
      KeBugCheck(0x1Cu);
    }
  }
  return result;
}
