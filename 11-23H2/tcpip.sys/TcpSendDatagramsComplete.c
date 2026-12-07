/*
 * XREFs of TcpSendDatagramsComplete
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0ppq_EtwWriteTransfer
 *     OlmQueryBindingHandleByTcb
 *     TcpDereferenceTcb
 */

__int64 __fastcall TcpSendDatagramsComplete(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v4; // bp
  __int64 v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // rbx
  int v9; // esi
  bool v10; // zf
  int v11; // esi
  __int64 v12; // rax
  __int64 v13; // rdx
  _QWORD *v14; // rcx
  __int64 result; // rax
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rsi
  KIRQL v20; // bl
  __int64 BindingHandleByTcb; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // [rsp+28h] [rbp-40h]
  unsigned __int128 v25; // [rsp+30h] [rbp-38h] BYREF

  v4 = a3;
  do
  {
    v6 = (__int64)a1;
    a1 = (_QWORD *)*a1;
    v7 = *(unsigned int *)(v6 + 140);
    if ( (_DWORD)v7 )
    {
      if ( dword_1C021B774 )
      {
        v25 = 0LL;
        if ( unk_1C0222702 < 0 )
        {
          v16 = *(_QWORD *)(v6 + 16);
          v25 = (unsigned __int64)v6;
          LODWORD(v24) = v7;
          McTemplateK0ppq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_SEND_COMPLETION_FAILURE,
            (const GUID *)&v25,
            *(_QWORD *)(*(unsigned __int16 *)(v16 + 10) + v16 + 16),
            v6,
            v24);
        }
      }
    }
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v7, a2, a3, a4) )
    {
      v17 = *(_QWORD *)(v6 + 16);
      v18 = *(unsigned __int16 *)(v17 + 10);
      v19 = *(_QWORD *)(v18 + v17 + 16);
      if ( v19 )
      {
        v20 = KeAcquireSpinLockRaiseToDpc(*(PKSPIN_LOCK *)(v18 + v17 + 16));
        BindingHandleByTcb = OlmQueryBindingHandleByTcb(v19);
        LOBYTE(v22) = 1;
        NetioNcmFastActiveReferenceRequest(11LL, v22, BindingHandleByTcb);
        *(_WORD *)(v19 + 814) &= ~0x40u;
        KeReleaseSpinLock((PKSPIN_LOCK)v19, v20);
        TcpDereferenceTcb(v19);
      }
    }
    v8 = *(_QWORD *)(v6 + 8);
    v9 = *(_DWORD *)(v8 + 24) + *(_DWORD *)(v8 + 40) - *(_DWORD *)(v8 + 80) - *(_DWORD *)(v8 + 84);
    v10 = *(_DWORD *)(v8 + 88) + v9 == 0;
    v11 = *(_DWORD *)(v8 + 88) + v9;
    *(_DWORD *)(v8 + 88) = 0;
    if ( !v10 )
    {
      do
      {
        v23 = *(_QWORD *)(v8 + 32);
        *(_QWORD *)(v8 + 32) = *(_QWORD *)v23;
        v11 -= *(_DWORD *)(v23 + 40);
        NetioFreeMdl();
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
