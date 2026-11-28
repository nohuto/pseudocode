/*
 * XREFs of TcpSendDatagramsComplete @ 0x1C007E9A0
 * Callers:
 *     <none>
 * Callees:
 *     OlmQueryBindingHandleByTcb @ 0x1C0001F28 (OlmQueryBindingHandleByTcb.c)
 *     TcpDereferenceTcb @ 0x1C00461D8 (TcpDereferenceTcb.c)
 *     WPP_SF_ @ 0x1C0129068 (WPP_SF_.c)
 */

__int64 __fastcall TcpSendDatagramsComplete(PDEVICE_OBJECT a1, __int64 a2, __int64 a3)
{
  unsigned __int8 v3; // r14
  _QWORD *v4; // rdi
  _QWORD *v5; // rsi
  __int64 v6; // rbx
  int v7; // eax
  int v8; // ebp
  bool v9; // zf
  int v10; // ebp
  __int64 v11; // rcx
  unsigned int v12; // eax
  __int64 result; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rbp
  KIRQL v17; // bl
  __int64 BindingHandleByTcb; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx

  v3 = a3;
  v4 = a1;
  do
  {
    v5 = v4;
    v4 = (_QWORD *)*v4;
    if ( *((_DWORD *)v5 + 35) )
    {
      a1 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, &WPP_3b207f94c0b9371ba404f350fe27280d_Traceguids);
      }
    }
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2, a3) )
    {
      v14 = v5[2];
      v15 = *(unsigned __int16 *)(v14 + 10);
      v16 = *(_QWORD *)(v15 + v14 + 16);
      if ( v16 )
      {
        v17 = KeAcquireSpinLockRaiseToDpc(*(PKSPIN_LOCK *)(v15 + v14 + 16));
        BindingHandleByTcb = OlmQueryBindingHandleByTcb(v16);
        LOBYTE(v19) = 1;
        NetioNcmFastActiveReferenceRequest(11LL, v19, BindingHandleByTcb);
        *(_WORD *)(v16 + 710) &= ~0x40u;
        KeReleaseSpinLock((PKSPIN_LOCK)v16, v17);
        TcpDereferenceTcb(v16);
      }
    }
    v6 = v5[1];
    v7 = *(_DWORD *)(v6 + 84);
    v8 = *(_DWORD *)(v6 + 40) + *(_DWORD *)(v6 + 88) - v7 - *(_DWORD *)(v6 + 80);
    v9 = *(_DWORD *)(v6 + 24) + v8 == 0;
    v10 = *(_DWORD *)(v6 + 24) + v8;
    *(_DWORD *)(v6 + 88) = 0;
    if ( !v9 )
    {
      do
      {
        v20 = *(_QWORD *)(v6 + 32);
        *(_QWORD *)(v6 + 32) = *(_QWORD *)v20;
        v10 -= *(_DWORD *)(v20 + 40);
        NetioFreeMdl(v20);
      }
      while ( v10 );
      v7 = *(_DWORD *)(v6 + 84);
    }
    v11 = *(_QWORD *)(v6 + 32);
    *(_DWORD *)(v6 + 24) = v7;
    v12 = *(_DWORD *)(v6 + 80);
    *(_DWORD *)(v6 + 40) = v12;
    *(_QWORD *)(v6 + 8) = v11;
    *(_DWORD *)(v6 + 16) = v12;
    if ( v11 && v12 > *(_DWORD *)(v11 + 40) )
      NdisAdjustNetBufferCurrentMdl((PNET_BUFFER)v6);
    if ( (*(_DWORD *)(v6 + 92) & 0x200) != 0 )
    {
      NetioFreeMdl(**(_QWORD **)(v6 + 32));
      **(_QWORD **)(v6 + 32) = 0LL;
    }
    result = NetioFreeNetBufferList(v5, v3);
  }
  while ( v4 );
  return result;
}
