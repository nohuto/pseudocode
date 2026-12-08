/*
 * XREFs of IppLbIndicatePackets
 * Callers:
 *     IppLbTransmitAdaptiveOrWorkerMode
 *     IppLbTransmitStackCallout
 * Callees:
 *     _guard_dispatch_icall_nop
 *     IppComputeChecksumForLoopbackPacket
 *     IppFreePacket
 *     IppLbIndicatePacketsToIpsServiceChain
 *     IppLbPrevalidateReceive
 *     IppReceiveHeaderBatch
 *     NetioEtwTraceNblOobInfo
 *     NetioRetreatNetBuffer
 */

void __fastcall IppLbIndicatePackets(__int64 a1, __int64 ***a2, __int64 a3)
{
  __int64 **i; // rbx
  unsigned int v6; // ebx
  __int64 *v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // r14
  __int64 v12; // rbx
  __int64 **v13; // rax
  __int64 v14; // r9
  int v15; // ecx
  __int64 v16; // rax
  _QWORD *v17; // rcx
  __int64 *v18; // rdi
  __int64 *v19; // rax
  _QWORD *v20; // rbx
  __int64 v21; // rdx
  __int64 *v22; // [rsp+20h] [rbp-50h] BYREF
  __int64 **v23; // [rsp+28h] [rbp-48h]
  _QWORD *v24; // [rsp+30h] [rbp-40h] BYREF
  __int64 **v25; // [rsp+38h] [rbp-38h]
  PVOID Entry; // [rsp+40h] [rbp-30h] BYREF
  PVOID *p_Entry; // [rsp+48h] [rbp-28h]
  _QWORD v28[4]; // [rsp+50h] [rbp-20h] BYREF
  __int64 v29; // [rsp+90h] [rbp+20h] BYREF

  p_Entry = &Entry;
  LOBYTE(v29) = 0;
  v23 = &v22;
  v25 = &v24;
  Entry = 0LL;
  v22 = 0LL;
  v24 = 0LL;
  if ( (unk_1C0222709 & 0x10) != 0 )
  {
    for ( i = *a2; i; i = (__int64 **)*i )
    {
      NetioEtwTraceNblOobInfo((PNET_BUFFER_LIST)i[1], 1LL, a3);
    }
  }
  if ( !*(_DWORD *)(a1 + 19656) || (IppLbIndicatePacketsToIpsServiceChain((__int64)a2, (__int64)&Entry), *a2) )
  {
    v6 = IppLbPrevalidateReceive(a1, a2, (__int64)&v22, &v29);
    if ( v6 )
    {
      v7 = v22;
      while ( 1 )
      {
        v8 = a1 + 72 * ((unsigned __int8)v29 + 7LL);
        if ( v8 )
        {
          break;
        }
        if ( v7 )
        {
          *v25 = v7;
          v25 = v23;
LABEL_32:
          v7 = v22;
        }
        if ( !v6 )
        {
          goto LABEL_34;
        }
      }
      v9 = *(_QWORD *)(v8 + 56);
      v10 = *(_QWORD *)(v9 + 32);
      v28[2] = v7;
      v28[0] = v10;
      v28[1] = 0LL;
      (*(void (__fastcall **)(_QWORD *, _QWORD))(*(_QWORD *)(v9 + 40) + 24LL))(v28, v6);
      v11 = v6;
      do
      {
        v12 = (__int64)v22;
        if ( v22 )
        {
          v22 = (__int64 *)*v22;
          v13 = &v22;
          *(_QWORD *)v12 = 0LL;
          if ( v23 != (__int64 **)v12 )
          {
            v13 = v23;
          }
          v23 = v13;
        }
        v14 = *(_QWORD *)(v12 + 8);
        *(_QWORD *)v12 = 0LL;
        if ( v14
          && ((v15 = *(_DWORD *)(v14 + 140), (unsigned int)(v15 + 1073741250) <= 1)
           || v15 == 1073741862
           || v15 == -1073700844
           || v15 == -1073741790
           || v15 == -1071513340) )
        {
          NetioRetreatNetBuffer(*(_NET_BUFFER **)(v14 + 8), *(_DWORD *)(v12 + 188), 0);
          v16 = *(_QWORD *)(v12 + 8);
          if ( *(_DWORD *)(v16 + 140) == -1073700844 )
          {
            *(_DWORD *)(v16 + 140) = 0;
            *(_BYTE *)(v12 + 16) &= ~8u;
          }
          else
          {
            IppComputeChecksumForLoopbackPacket(a1, *(_DWORD *)(v12 + 44), v12);
            *(_QWORD *)(*(_QWORD *)(v12 + 8) + 112LL) = 255LL;
          }
          NetioRetreatNetBuffer(
            *(_NET_BUFFER **)(*(_QWORD *)(v12 + 8) + 8LL),
            *(_DWORD *)(v12 + 48) - *(_DWORD *)(v12 + 188),
            0);
          *v25 = (__int64 *)v12;
          v25 = (__int64 **)v12;
        }
        else
        {
          *p_Entry = (PVOID)v12;
          p_Entry = (PVOID *)v12;
        }
        --v11;
      }
      while ( v11 );
      if ( !*a2 )
      {
        goto LABEL_34;
      }
      v6 = IppLbPrevalidateReceive(a1, a2, (__int64)&v22, &v29);
      goto LABEL_32;
    }
  }
LABEL_34:
  if ( *a2 )
  {
    *v25 = (__int64 *)*a2;
    v25 = a2[1];
  }
  if ( v24 )
  {
    IppReceiveHeaderBatch(a1, &v24);
  }
  v17 = Entry;
  if ( Entry )
  {
    v29 = 0LL;
    v18 = &v29;
    do
    {
      v19 = (__int64 *)v17[1];
      v20 = (_QWORD *)*v17;
      if ( v19 )
      {
        *v18 = (__int64)v19;
        v18 = v19;
      }
      IppFreePacket((__int64)v17);
      v17 = v20;
    }
    while ( v20 );
    if ( v29 )
    {
      LOBYTE(v21) = 1;
      NetioDereferenceNetBufferListChain(v29, v21);
    }
  }
}
