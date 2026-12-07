/*
 * XREFs of Ipv4FlcReceiveNeighborSolicitation
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     CarReleaseCacheAwareReference
 *     IppArpToPktMonDropReason
 *     IppCleanupLocalAddress
 *     IppDereferenceLocalMulticastAddress
 *     IppHandleNeighborSolicitation
 *     IppIndicateArpPacketsToIpsServiceChain
 *     McTemplateK0qqbr1qqq_EtwWriteTransfer
 *     PktMonClientNblDrop
 */

void __fastcall Ipv4FlcReceiveNeighborSolicitation(
        _LIST_ENTRY *a1,
        int a2,
        const UCHAR *a3,
        const IN6_ADDR *a4,
        _DWORD *a5,
        NET_BUFFER_LIST **a6)
{
  _LIST_ENTRY *Blink; // rbp
  NET_BUFFER_LIST **v7; // rsi
  _DWORD *v9; // r12
  _LIST_ENTRY *Flink; // rcx
  bool v13; // zf
  const IN_ADDR *v14; // rdx
  const UCHAR *v15; // r13
  char *v16; // rax
  __int64 v17; // r8
  char *v18; // rdi
  __int64 v19; // rcx
  NET_BUFFER_LIST *v20; // rdi
  int v21; // ebx
  int v22; // eax
  __int64 v23; // rcx
  _LIST_ENTRY *v24; // rax
  _QWORD v25[11]; // [rsp+50h] [rbp-58h] BYREF
  int v26; // [rsp+B0h] [rbp+8h] BYREF
  int v27; // [rsp+B8h] [rbp+10h]
  const IN_ADDR *v28; // [rsp+C0h] [rbp+18h]

  v27 = a2;
  Blink = a1->Blink;
  v7 = a6;
  v9 = a5;
  v26 = 0;
  Flink = Blink[6].Flink;
  if ( Flink )
  {
    if ( !LOBYTE(Flink[2].Blink) )
    {
      if ( ExAcquireRundownProtectionCacheAwareEx((PEX_RUNDOWN_REF_CACHE_AWARE)Flink[1].Flink, 1u) )
      {
        IppIndicateArpPacketsToIpsServiceChain((__int64)a1, 1, (__int64)a3, a4->u.Byte, v9, 0, v7);
        ExReleaseRundownProtectionCacheAwareEx((PEX_RUNDOWN_REF_CACHE_AWARE)Blink[6].Flink[1].Flink, 1u);
        if ( !*v7 )
        {
          return;
        }
      }
    }
  }
  v13 = *(_DWORD *)a4->u.Byte == *v9;
  v14 = &in4addr_any;
  v15 = 0LL;
  if ( *(_DWORD *)a4->u.Byte != *v9 )
  {
    v14 = (const IN_ADDR *)a4;
  }
  v28 = v14;
  if ( !v13 )
  {
    v15 = a3;
  }
  v16 = IppHandleNeighborSolicitation(a1, a3, a4, v9, &v26);
  v18 = v16;
  if ( !v16 )
  {
    v19 = (unsigned int)(v26 - 961);
    if ( v26 == 961 )
    {
      v21 = 0;
    }
    else
    {
      v19 = (unsigned int)(v26 - 983);
      if ( v26 == 983 )
      {
        v21 = 1;
      }
      else
      {
        v19 = (unsigned int)(v26 - 985);
        if ( v26 != 985 )
        {
          v20 = *v7;
          if ( v26 == 991 )
          {
            v21 = 3;
            if ( (unk_1C022270F & 1) != 0 )
            {
              McTemplateK0qqbr1qqq_EtwWriteTransfer(
                v27 & (unsigned int)-(a3 != 0LL),
                &NOISY_ARP_REQUEST_DROP,
                v17,
                (int)Blink->Blink,
                a3 != 0LL ? v27 : 0,
                (__int64)a3,
                *(_DWORD *)a4->u.Byte,
                *v9,
                3);
            }
            goto LABEL_23;
          }
          v21 = 267;
LABEL_21:
          if ( (unk_1C0222706 & 4) != 0 )
          {
            McTemplateK0qqbr1qqq_EtwWriteTransfer(
              v19,
              &ARP_REQUEST_DROP,
              v17,
              (int)Blink->Blink,
              a3 != 0LL ? v27 : 0,
              (__int64)a3,
              *(_DWORD *)a4->u.Byte,
              *v9,
              v21);
          }
LABEL_23:
          if ( byte_1C0222880 )
          {
            if ( ((__int64)Blink[68].Blink & 2) != 0 )
            {
              v22 = IppArpToPktMonDropReason(v21);
              PktMonClientNblDrop((__int64)&Blink[65], (__int64)v20, 7, 0LL, 1, 1, v22, -536853951);
            }
          }
          return;
        }
        v21 = 2;
      }
    }
    v20 = *v7;
    goto LABEL_21;
  }
  v25[0] = a1[2].Flink;
  v23 = **((_QWORD **)v16 + 2);
  v25[2] = v28;
  v24 = a1->Blink;
  v25[1] = v23;
  v25[3] = v15;
  ((void (__fastcall *)(_QWORD *))v24[7].Blink[1].Blink[5].Blink)(v25);
  if ( *((_DWORD *)v18 + 6) == 3 )
  {
    IppDereferenceLocalMulticastAddress(v18);
  }
  else if ( CarReleaseCacheAwareReference(*((_QWORD *)v18 + 4)) )
  {
    IppCleanupLocalAddress(v18);
  }
}
