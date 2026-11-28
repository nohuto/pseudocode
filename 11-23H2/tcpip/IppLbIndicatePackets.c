/*
 * XREFs of IppLbIndicatePackets @ 0x1C00474A4
 * Callers:
 *     IppLbTransmitStackCallout @ 0x1C0047300 (IppLbTransmitStackCallout.c)
 *     IppLbTransmitAdaptiveOrWorkerMode @ 0x1C0192C08 (IppLbTransmitAdaptiveOrWorkerMode.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0017D10 (NetioRetreatNetBuffer.c)
 *     IppReceiveHeaderBatch @ 0x1C0042BA0 (IppReceiveHeaderBatch.c)
 *     IppFreePacket @ 0x1C00434B0 (IppFreePacket.c)
 *     IppLbPrevalidateReceive @ 0x1C0047758 (IppLbPrevalidateReceive.c)
 *     IppComputeChecksumForLoopbackPacket @ 0x1C00883D8 (IppComputeChecksumForLoopbackPacket.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     IppLbIndicatePacketsToIpsServiceChain @ 0x1C00E0A78 (IppLbIndicatePacketsToIpsServiceChain.c)
 *     NetioEtwTraceNblOobInfo @ 0x1C00E0D00 (NetioEtwTraceNblOobInfo.c)
 */

void __fastcall IppLbIndicatePackets(__int64 a1, __int64 a2)
{
  _QWORD *i; // rbx
  unsigned int v5; // ebx
  _QWORD *v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // r14
  _QWORD *v11; // rbx
  _QWORD **v12; // rax
  __int64 v13; // r9
  int v14; // ecx
  __int64 v15; // rax
  _QWORD *v16; // rcx
  __int64 *v17; // rdi
  __int64 *v18; // rax
  _QWORD *v19; // rbx
  __int64 v20; // rdx
  _QWORD *v21; // [rsp+20h] [rbp-50h] BYREF
  _QWORD **v22; // [rsp+28h] [rbp-48h]
  _QWORD *v23; // [rsp+30h] [rbp-40h] BYREF
  _QWORD *v24; // [rsp+38h] [rbp-38h]
  PVOID Entry; // [rsp+40h] [rbp-30h] BYREF
  PVOID *p_Entry; // [rsp+48h] [rbp-28h]
  _QWORD v27[4]; // [rsp+50h] [rbp-20h] BYREF
  __int64 v28; // [rsp+90h] [rbp+20h] BYREF

  p_Entry = &Entry;
  LOBYTE(v28) = 0;
  v22 = &v21;
  v24 = &v23;
  Entry = 0LL;
  v21 = 0LL;
  v23 = 0LL;
  if ( (byte_1C0222709 & 0x10) != 0 )
  {
    for ( i = *(_QWORD **)a2; i; i = (_QWORD *)*i )
      NetioEtwTraceNblOobInfo(i[1], 1LL);
  }
  if ( !*(_DWORD *)(a1 + 19656) || (IppLbIndicatePacketsToIpsServiceChain(a2, &Entry), *(_QWORD *)a2) )
  {
    v5 = IppLbPrevalidateReceive(a1, a2, &v21, &v28);
    if ( v5 )
    {
      v6 = v21;
      while ( 1 )
      {
        v7 = a1 + 72 * ((unsigned __int8)v28 + 7LL);
        if ( v7 )
          break;
        if ( v6 )
        {
          *v24 = v6;
          v24 = v22;
LABEL_32:
          v6 = v21;
        }
        if ( !v5 )
          goto LABEL_34;
      }
      v8 = *(_QWORD *)(v7 + 56);
      v9 = *(_QWORD *)(v8 + 32);
      v27[2] = v6;
      v27[0] = v9;
      v27[1] = 0LL;
      (*(void (__fastcall **)(_QWORD *, _QWORD))(*(_QWORD *)(v8 + 40) + 24LL))(v27, v5);
      v10 = v5;
      do
      {
        v11 = v21;
        if ( v21 )
        {
          v21 = (_QWORD *)*v21;
          v12 = &v21;
          *v11 = 0LL;
          if ( v22 != v11 )
            v12 = v22;
          v22 = v12;
        }
        v13 = v11[1];
        *v11 = 0LL;
        if ( v13
          && ((v14 = *(_DWORD *)(v13 + 140), (unsigned int)(v14 + 1073741250) <= 1)
           || v14 == 1073741862
           || v14 == -1073700844
           || v14 == -1073741790
           || v14 == -1071513340) )
        {
          NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(v13 + 8), *((_DWORD *)v11 + 47), 0);
          v15 = v11[1];
          if ( *(_DWORD *)(v15 + 140) == -1073700844 )
          {
            *(_DWORD *)(v15 + 140) = 0;
            *((_BYTE *)v11 + 16) &= ~8u;
          }
          else
          {
            IppComputeChecksumForLoopbackPacket(a1, *((unsigned int *)v11 + 11), v11);
            *(_QWORD *)(v11[1] + 112LL) = 255LL;
          }
          NetioRetreatNetBuffer(
            *(struct _NET_BUFFER **)(v11[1] + 8LL),
            *((_DWORD *)v11 + 12) - *((_DWORD *)v11 + 47),
            0);
          *v24 = v11;
          v24 = v11;
        }
        else
        {
          *p_Entry = v11;
          p_Entry = (PVOID *)v11;
        }
        --v10;
      }
      while ( v10 );
      if ( !*(_QWORD *)a2 )
        goto LABEL_34;
      v5 = IppLbPrevalidateReceive(a1, a2, &v21, &v28);
      goto LABEL_32;
    }
  }
LABEL_34:
  if ( *(_QWORD *)a2 )
  {
    *v24 = *(_QWORD *)a2;
    v24 = *(_QWORD **)(a2 + 8);
  }
  if ( v23 )
    IppReceiveHeaderBatch(a1, &v23);
  v16 = Entry;
  if ( Entry )
  {
    v28 = 0LL;
    v17 = &v28;
    do
    {
      v18 = (__int64 *)v16[1];
      v19 = (_QWORD *)*v16;
      if ( v18 )
      {
        *v17 = (__int64)v18;
        v17 = v18;
      }
      IppFreePacket(v16);
      v16 = v19;
    }
    while ( v19 );
    if ( v28 )
    {
      LOBYTE(v20) = 1;
      NetioDereferenceNetBufferListChain(v28, v20);
    }
  }
}
