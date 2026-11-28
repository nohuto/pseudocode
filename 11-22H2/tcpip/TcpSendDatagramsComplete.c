/*
 * XREFs of TcpSendDatagramsComplete @ 0x1C007DF90
 * Callers:
 *     <none>
 * Callees:
 *     TcpDereferenceTcb @ 0x1C002B684 (TcpDereferenceTcb.c)
 *     OlmQueryBindingHandleByTcb @ 0x1C0087668 (OlmQueryBindingHandleByTcb.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     McTemplateK0ppq_EtwWriteTransfer @ 0x1C0144ECC (McTemplateK0ppq_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpSendDatagramsComplete(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v4; // bp
  _QWORD *v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // rbx
  int v9; // esi
  bool v10; // zf
  int v11; // esi
  __int64 v12; // rax
  __int64 v13; // rdx
  _QWORD *v14; // rcx
  __int64 result; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rsi
  KIRQL v19; // bl
  __int64 BindingHandleByTcb; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // [rsp+28h] [rbp-40h]
  __int128 v24; // [rsp+30h] [rbp-38h] BYREF

  v4 = a3;
  do
  {
    v6 = a1;
    a1 = (_QWORD *)*a1;
    v7 = *((unsigned int *)v6 + 35);
    if ( (_DWORD)v7 )
    {
      if ( dword_1C021A774 )
      {
        v24 = 0LL;
        if ( byte_1C0221742 < 0 )
        {
          LODWORD(v23) = v7;
          McTemplateK0ppq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_SEND_COMPLETION_FAILURE,
            (unsigned int)&v24,
            *(_QWORD *)(*(unsigned __int16 *)(v6[2] + 10LL) + v6[2] + 16LL),
            (char)v6,
            v23,
            v6,
            0LL);
        }
      }
    }
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v7, a2, a3, a4) )
    {
      v16 = v6[2];
      v17 = *(unsigned __int16 *)(v16 + 10);
      v18 = *(_QWORD *)(v17 + v16 + 16);
      if ( v18 )
      {
        v19 = KeAcquireSpinLockRaiseToDpc(*(PKSPIN_LOCK *)(v17 + v16 + 16));
        BindingHandleByTcb = OlmQueryBindingHandleByTcb(v18);
        LOBYTE(v21) = 1;
        NetioNcmFastActiveReferenceRequest(11LL, v21, BindingHandleByTcb);
        *(_WORD *)(v18 + 814) &= ~0x40u;
        KeReleaseSpinLock((PKSPIN_LOCK)v18, v19);
        TcpDereferenceTcb(v18);
      }
    }
    v8 = v6[1];
    v9 = *(_DWORD *)(v8 + 24) + *(_DWORD *)(v8 + 40) - *(_DWORD *)(v8 + 80) - *(_DWORD *)(v8 + 84);
    v10 = *(_DWORD *)(v8 + 88) + v9 == 0;
    v11 = *(_DWORD *)(v8 + 88) + v9;
    *(_DWORD *)(v8 + 88) = 0;
    if ( !v10 )
    {
      do
      {
        v22 = *(_QWORD *)(v8 + 32);
        *(_QWORD *)(v8 + 32) = *(_QWORD *)v22;
        v11 -= *(_DWORD *)(v22 + 40);
        NetioFreeMdl(v22);
      }
      while ( v11 );
    }
    *(_DWORD *)(v8 + 24) = *(_DWORD *)(v8 + 84);
    v12 = *(_QWORD *)(v8 + 32);
    v13 = *(unsigned int *)(v8 + 80);
    v14 = (_QWORD *)v12;
    *(_DWORD *)(v8 + 40) = v13;
    *(_QWORD *)(v8 + 8) = v12;
    *(_DWORD *)(v8 + 16) = v13;
    if ( v12 && (unsigned int)v13 > *(_DWORD *)(v12 + 40) )
    {
      NdisAdjustNetBufferCurrentMdl((PNET_BUFFER)v8);
      v14 = *(_QWORD **)(v8 + 32);
    }
    if ( (*(_DWORD *)(v8 + 92) & 0x200) != 0 )
    {
      NetioFreeMdl(*v14);
      **(_QWORD **)(v8 + 32) = 0LL;
    }
    LOBYTE(v13) = v4;
    result = NetioFreeNetBufferList(v6, v13);
  }
  while ( a1 );
  return result;
}
