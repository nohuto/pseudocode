/*
 * XREFs of TcpSendTrackerAck @ 0x1C0025540
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C0025B40 (TcpDequeueTcbSend.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C001CBF0 (PplpLazyInitializeLookasideList.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqqq_EtwWriteTransfer @ 0x1C012DEB4 (McTemplateK0pqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqqqq_EtwWriteTransfer @ 0x1C012E150 (McTemplateK0pqqqqqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpSendTrackerAck(unsigned __int64 a1, int a2, int a3, unsigned int a4, char a5, char a6)
{
  __int64 v6; // rax
  _RTL_RB_TREE *v7; // r15
  unsigned int v8; // edi
  int v9; // r11d
  unsigned int v10; // r10d
  unsigned int v12; // r8d
  _RTL_BALANCED_NODE *i; // rbx
  unsigned __int8 v14; // r9
  _RTL_BALANCED_NODE *v15; // rax
  _RTL_BALANCED_NODE **v16; // rsi
  _RTL_BALANCED_NODE *v17; // r13
  _RTL_BALANCED_NODE *v18; // rcx
  _RTL_BALANCED_NODE *v19; // rcx
  int v20; // ebp
  unsigned __int8 v22; // r12
  char v23; // cl
  int v24; // r15d
  int v25; // r13d
  int v26; // r8d
  unsigned int v27; // r15d
  char v28; // cl
  int v29; // r8d
  int v30; // eax
  _RTL_BALANCED_NODE *v31; // rcx
  _RTL_BALANCED_NODE *v32; // rax
  _RTL_BALANCED_NODE *v33; // rdx
  unsigned __int64 v34; // rdx
  char *v35; // rbp
  char v36; // r15
  char v37; // cl
  int v38; // ebp
  int v39; // r12d
  int v40; // r8d
  unsigned int v41; // ebp
  char v42; // cl
  int v43; // eax
  __int16 v44; // ax
  unsigned int v45; // r10d
  unsigned int v46; // r10d
  int v47; // [rsp+28h] [rbp-A0h]
  int v48; // [rsp+30h] [rbp-98h]
  int v49; // [rsp+30h] [rbp-98h]
  char v50; // [rsp+38h] [rbp-90h]
  char v51; // [rsp+38h] [rbp-90h]
  char v52; // [rsp+40h] [rbp-88h]
  char v53; // [rsp+40h] [rbp-88h]
  char v54; // [rsp+48h] [rbp-80h]
  int v55; // [rsp+48h] [rbp-80h]
  int v56; // [rsp+50h] [rbp-78h]
  unsigned __int8 v57; // [rsp+60h] [rbp-68h]
  unsigned __int8 v58; // [rsp+60h] [rbp-68h]
  int v60; // [rsp+68h] [rbp-60h]
  unsigned int v62; // [rsp+70h] [rbp-58h]
  _RTL_BALANCED_NODE *v63; // [rsp+78h] [rbp-50h]
  __int128 v64; // [rsp+80h] [rbp-48h] BYREF

  v6 = *(_QWORD *)(a1 + 56);
  v7 = (_RTL_RB_TREE *)(a1 + 48);
  v8 = 0;
  v9 = a3;
  v60 = a2;
  v10 = a4;
  v62 = 0;
  v12 = 0;
  if ( (v6 & 1) != 0 )
  {
    if ( v6 == 1 )
      i = 0LL;
    else
      i = (_RTL_BALANCED_NODE *)(v6 ^ ((unsigned __int64)v7 | 1));
  }
  else
  {
    i = *(_RTL_BALANCED_NODE **)(a1 + 56);
  }
  v14 = 0;
  if ( a5 )
  {
    v44 = *(_WORD *)(a1 + 22);
    if ( v44 )
      *(_WORD *)(a1 + 22) = v44 - 1;
    else
      *(_WORD *)(a1 + 20) = 1;
  }
  if ( i )
  {
    while ( 1 )
    {
      v15 = i->Children[1];
      v16 = &i[-1].Children[1];
      v63 = i;
      v17 = i;
      v18 = i;
      if ( v15 )
      {
        v19 = v15->Children[0];
        for ( i = i->Children[1]; v19; v19 = v19->Children[0] )
          i = v19;
      }
      else
      {
        for ( i = (_RTL_BALANCED_NODE *)(i->ParentValue & 0xFFFFFFFFFFFFFFFCuLL);
              i;
              i = (_RTL_BALANCED_NODE *)(i->ParentValue & 0xFFFFFFFFFFFFFFFCuLL) )
        {
          if ( i->Children[0] == v18 )
            break;
          v18 = i;
        }
      }
      v20 = *((_DWORD *)v16 + 1);
      if ( v20 - a2 <= 0 )
      {
        v22 = (_BYTE)v16[1] & 1;
        v57 = v22 | v14;
        if ( !(v22 | v14) )
          v62 = *((_DWORD *)v16 + 3);
        if ( ((_DWORD)v16[1] & 6) != 2 )
        {
          v23 = *(_BYTE *)(a1 + 24);
          v24 = v9;
          v25 = *((_DWORD *)v16 + 3);
          if ( (v23 & 2) != 0 && (v26 = *(_DWORD *)(a1 + 12), v20 - v26 <= 0) )
          {
            if ( v20 - v26 < 0 && !v22 && !a6 )
            {
              v45 = *(_DWORD *)(a1 + 96);
              if ( v45 <= v26 - v20 )
                v45 = v26 - v20;
              *(_BYTE *)(a1 + 24) = v23 | 8;
              *(_DWORD *)(a1 + 96) = v45;
              if ( dword_1C02117B4 )
              {
                v64 = 0LL;
                if ( (byte_1C0219082 & 0x40) != 0 )
                {
                  v64 = a1;
                  McTemplateK0pqqq_EtwWriteTransfer(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    (unsigned int)&TCP_SEND_TRACKER_SACK_REORDERING_DETECTED,
                    (unsigned int)&v64,
                    a1 - 920,
                    v45,
                    v26,
                    v20);
                  LOBYTE(a2) = v60;
                  v9 = a3;
                }
              }
              v10 = a4;
            }
          }
          else
          {
            *(_DWORD *)(a1 + 12) = v20;
            *(_BYTE *)(a1 + 24) = v23 | 2;
          }
          if ( v9 - v25 < 0 )
            v24 = v25;
          v27 = v24 - v25;
          if ( !v22 || v27 >= v10 >> 1 )
          {
            v28 = *(_BYTE *)(a1 + 24);
            if ( v27 < 0x3E8 )
              v27 = 1000;
            *(_DWORD *)(a1 + 8) = v27;
            if ( (v28 & 4) == 0 || v25 - *(_DWORD *)a1 > 0 || v25 == *(_DWORD *)a1 && v20 - *(_DWORD *)(a1 + 4) > 0 )
            {
              *(_DWORD *)a1 = v25;
              *(_BYTE *)(a1 + 24) = v28 | 4;
              *(_DWORD *)(a1 + 4) = v20;
            }
          }
          v17 = v63;
          v7 = (_RTL_RB_TREE *)(a1 + 48);
        }
        v29 = *(_DWORD *)(a1 + 80) - (*((_DWORD *)v16 + 2) >> 3) * (*((_DWORD *)v16 + 1) - *(_DWORD *)v16);
        *(_DWORD *)(a1 + 80) = v29;
        v30 = (_DWORD)v16[1] & 6;
        if ( v30 == 2 )
        {
          *(_DWORD *)(a1 + 84) += *(_DWORD *)v16 - *((_DWORD *)v16 + 1);
          --*(_DWORD *)(a1 + 92);
        }
        else if ( v30 == 6 )
        {
          *(_DWORD *)(a1 + 88) += *(_DWORD *)v16 - *((_DWORD *)v16 + 1);
        }
        if ( dword_1C02117B4 )
        {
          v64 = 0LL;
          if ( (byte_1C0219082 & 0x40) != 0 )
          {
            v54 = *(_DWORD *)(a1 + 84);
            v52 = (_BYTE)v16[1] & 1;
            v50 = *((_DWORD *)v16 + 3);
            v48 = *((_DWORD *)v16 + 1);
            v47 = *(_DWORD *)v16;
            v64 = a1;
            McTemplateK0pqqqqqqq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_SEND_TRACKER_ACK,
              (unsigned int)&v64,
              a1 - 920,
              a2,
              v47,
              v48,
              v50,
              v52,
              v54,
              v29);
          }
        }
        RtlRbRemoveNode(v7, v17);
        v31 = v16[5];
        v32 = (_RTL_BALANCED_NODE *)(v16 + 5);
        if ( v31 != (_RTL_BALANCED_NODE *)(v16 + 5) )
        {
          if ( v31->Children[1] != v32 || (v33 = v16[6], v33->Children[0] != v32) )
            __fastfail(3u);
          v33->Children[0] = v31;
          v31->Children[1] = v33;
          v16[6] = (_RTL_BALANCED_NODE *)(v16 + 5);
          v32->Children[0] = v32;
        }
        if ( *(_RTL_BALANCED_NODE ***)(a1 + 32) == v16 )
          *(_QWORD *)(a1 + 32) = 0LL;
        if ( *(_RTL_BALANCED_NODE ***)(a1 + 40) == v16 )
          *(_QWORD *)(a1 + 40) = 0LL;
        v34 = (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7;
        v35 = (char *)SendTrackerTransmitLookaside + v34 + 64;
        if ( !v35[112] )
          PplpLazyInitializeLookasideList(
            (__int64)SendTrackerTransmitLookaside,
            (__int64)SendTrackerTransmitLookaside + v34 + 64);
        ++*((_DWORD *)v35 + 7);
        if ( ExQueryDepthSList((PSLIST_HEADER)v35) < *((_WORD *)v35 + 8) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v35, (PSLIST_ENTRY)v16);
        }
        else
        {
          ++*((_DWORD *)v35 + 8);
          (*((void (__fastcall **)(_RTL_BALANCED_NODE **, char *))v35 + 7))(v16, v35);
        }
        a2 = v60;
        v14 = v57;
        v9 = a3;
      }
      else
      {
        if ( *(_DWORD *)v16 - a2 >= 0 )
          break;
        v36 = (_BYTE)v16[1] & 1;
        v14 |= v36;
        v58 = v14;
        if ( !v14 )
          v62 = *((_DWORD *)v16 + 3);
        if ( ((_DWORD)v16[1] & 6) != 2 )
        {
          v37 = *(_BYTE *)(a1 + 24);
          v38 = v9;
          v39 = *((_DWORD *)v16 + 3);
          if ( (v37 & 2) != 0 && (v40 = *(_DWORD *)(a1 + 12), a2 - v40 <= 0) )
          {
            if ( a2 - v40 < 0 && !v36 && !a6 )
            {
              v46 = *(_DWORD *)(a1 + 96);
              if ( v46 <= v40 - a2 )
                v46 = v40 - a2;
              *(_BYTE *)(a1 + 24) = v37 | 8;
              *(_DWORD *)(a1 + 96) = v46;
              if ( dword_1C02117B4 )
              {
                v64 = 0LL;
                if ( (byte_1C0219082 & 0x40) != 0 )
                {
                  v64 = a1;
                  McTemplateK0pqqq_EtwWriteTransfer(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    (unsigned int)&TCP_SEND_TRACKER_SACK_REORDERING_DETECTED,
                    (unsigned int)&v64,
                    a1 - 920,
                    v46,
                    v40,
                    a2);
                  a2 = v60;
                  v14 = v58;
                  v9 = a3;
                }
              }
              v10 = a4;
            }
          }
          else
          {
            *(_DWORD *)(a1 + 12) = a2;
            *(_BYTE *)(a1 + 24) = v37 | 2;
          }
          if ( v9 - v39 < 0 )
            v38 = v39;
          v41 = v38 - v39;
          if ( !v36 || v41 >= v10 >> 1 )
          {
            v42 = *(_BYTE *)(a1 + 24);
            if ( v41 < 0x3E8 )
              v41 = 1000;
            *(_DWORD *)(a1 + 8) = v41;
            if ( (v42 & 4) == 0 || v39 - *(_DWORD *)a1 > 0 || v39 == *(_DWORD *)a1 && a2 - *(_DWORD *)(a1 + 4) > 0 )
            {
              *(_DWORD *)a1 = v39;
              *(_BYTE *)(a1 + 24) = v42 | 4;
              *(_DWORD *)(a1 + 4) = a2;
            }
          }
        }
        *(_DWORD *)(a1 + 80) -= (*((_DWORD *)v16 + 2) >> 3) * (a2 - *(_DWORD *)v16);
        v43 = (_DWORD)v16[1] & 6;
        if ( v43 == 2 )
        {
          *(_DWORD *)(a1 + 84) += *(_DWORD *)v16 - a2;
        }
        else if ( v43 == 6 )
        {
          *(_DWORD *)(a1 + 88) += *(_DWORD *)v16 - a2;
        }
        *(_DWORD *)v16 = a2;
        if ( dword_1C02117B4 )
        {
          v64 = 0LL;
          if ( (byte_1C0219082 & 0x40) != 0 )
          {
            v56 = *(_DWORD *)(a1 + 80);
            v55 = *(_DWORD *)(a1 + 84);
            v53 = (_DWORD)v16[1] & 1;
            v51 = *((_DWORD *)v16 + 3);
            v49 = *((_DWORD *)v16 + 1);
            v64 = a1;
            McTemplateK0pqqqqqqq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_SEND_TRACKER_ACK,
              (unsigned int)&v64,
              a1 - 920,
              a2,
              a2,
              v49,
              v51,
              v53,
              v55,
              v56);
            a2 = v60;
            v14 = v58;
            v9 = a3;
          }
        }
        v7 = (_RTL_RB_TREE *)(a1 + 48);
      }
      if ( !i )
        break;
      v10 = a4;
    }
    v12 = v62;
  }
  if ( !v14 )
    return v12;
  return v8;
}
