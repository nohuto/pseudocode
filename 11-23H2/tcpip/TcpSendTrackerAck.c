/*
 * XREFs of TcpSendTrackerAck @ 0x1C000E820
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C000CE70 (TcpDequeueTcbSend.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C005562C (PplpLazyInitializeLookasideList.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     McTemplateK0pqqqqqq_EtwWriteTransfer @ 0x1C0145CC8 (McTemplateK0pqqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqq_EtwWriteTransfer @ 0x1C0147960 (McTemplateK0pqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqqqqq_EtwWriteTransfer @ 0x1C0153608 (McTemplateK0pqqqqqqqq_EtwWriteTransfer.c)
 *     Bbr2OnDataAckedOrSacked @ 0x1C0155764 (Bbr2OnDataAckedOrSacked.c)
 */

__int64 __fastcall TcpSendTrackerAck(int *a1, int a2, int a3, unsigned int a4, char a5, char a6)
{
  __int64 v6; // rax
  unsigned int v7; // r14d
  int v8; // r10d
  int v9; // r11d
  unsigned int v10; // edx
  _RTL_BALANCED_NODE *i; // rbx
  unsigned __int8 v13; // r9
  _RTL_BALANCED_NODE *v14; // rax
  _RTL_BALANCED_NODE **v15; // rdi
  _RTL_BALANCED_NODE *v16; // r13
  _RTL_BALANCED_NODE *v17; // rcx
  _RTL_BALANCED_NODE *v18; // rcx
  int v19; // r15d
  unsigned __int8 v21; // r12
  char v22; // cl
  int v23; // r11d
  int v24; // r13d
  int v25; // edx
  unsigned int v26; // r8d
  char v27; // cl
  int *v28; // rdx
  int v29; // r10d
  int v30; // eax
  _RTL_BALANCED_NODE *v31; // rcx
  _RTL_BALANCED_NODE *v32; // rax
  _RTL_BALANCED_NODE *v33; // rdx
  char *v34; // r15
  char v35; // r15
  char v36; // cl
  int v37; // r13d
  int v38; // r12d
  int v39; // edx
  unsigned int v40; // edx
  char v41; // cl
  int *v42; // r8
  int v43; // r10d
  int v44; // eax
  __int16 v45; // ax
  unsigned int v46; // r8d
  int v47; // r8d
  int v48; // eax
  unsigned int v49; // ecx
  int v50; // eax
  __int128 v51; // xmm1
  __int128 v52; // xmm0
  __int128 v53; // xmm1
  __int128 v54; // xmm0
  unsigned int v55; // ecx
  unsigned __int8 v56; // [rsp+60h] [rbp-A0h]
  unsigned __int8 v57; // [rsp+60h] [rbp-A0h]
  unsigned int v59; // [rsp+68h] [rbp-98h]
  _RTL_BALANCED_NODE *v62; // [rsp+80h] [rbp-80h]
  int v63; // [rsp+88h] [rbp-78h]
  _OWORD v64[5]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v65; // [rsp+E0h] [rbp-20h] BYREF

  v6 = *((_QWORD *)a1 + 7);
  v7 = 0;
  v8 = a3;
  v9 = a2;
  v10 = 0;
  v59 = 0;
  if ( (v6 & 1) != 0 )
  {
    if ( v6 == 1 )
      i = 0LL;
    else
      i = (_RTL_BALANCED_NODE *)(v6 ^ ((unsigned __int64)(a1 + 12) | 1));
  }
  else
  {
    i = (_RTL_BALANCED_NODE *)*((_QWORD *)a1 + 7);
  }
  v13 = 0;
  if ( a5 )
  {
    v45 = *((_WORD *)a1 + 11);
    if ( v45 )
      *((_WORD *)a1 + 11) = v45 - 1;
    else
      *((_WORD *)a1 + 10) = 1;
  }
  if ( i )
  {
    while ( 1 )
    {
      v14 = i->Children[1];
      v15 = &i[-1].Children[1];
      v62 = i;
      v16 = i;
      v17 = i;
      if ( v14 )
      {
        v18 = v14->Children[0];
        for ( i = i->Children[1]; v18; v18 = v18->Children[0] )
          i = v18;
      }
      else
      {
        for ( i = (_RTL_BALANCED_NODE *)(i->ParentValue & 0xFFFFFFFFFFFFFFFCuLL);
              i;
              i = (_RTL_BALANCED_NODE *)(i->ParentValue & 0xFFFFFFFFFFFFFFFCuLL) )
        {
          if ( i->Children[0] == v17 )
            break;
          v17 = i;
        }
      }
      v19 = *((_DWORD *)v15 + 1);
      if ( v19 - v9 <= 0 )
      {
        v21 = (_BYTE)v15[1] & 1;
        v56 = v21 | v13;
        if ( !(v21 | v13) )
          v59 = *((_DWORD *)v15 + 3);
        if ( ((_DWORD)v15[1] & 6) != 2 )
        {
          v22 = *((_BYTE *)a1 + 24);
          v23 = v8;
          v24 = *((_DWORD *)v15 + 3);
          v63 = v8;
          if ( (v22 & 2) != 0 && (v25 = a1[3], v19 - v25 <= 0) )
          {
            if ( v19 - v25 < 0 && !v21 && !a6 )
            {
              v46 = a1[24];
              if ( v46 <= v25 - v19 )
                v46 = v25 - v19;
              *((_BYTE *)a1 + 24) = v22 | 8;
              a1[24] = v46;
              if ( dword_1C021B774 )
              {
                v65 = 0LL;
                if ( (byte_1C0222702 & 0x40) != 0 )
                {
                  v65 = (unsigned __int64)a1;
                  McTemplateK0pqqq_EtwWriteTransfer(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    (unsigned int)&TCP_SEND_TRACKER_SACK_REORDERING_DETECTED,
                    (unsigned int)&v65,
                    (_DWORD)a1 - 984,
                    v46,
                    v25,
                    v19);
                  v23 = v63;
                  v8 = a3;
                }
              }
            }
          }
          else
          {
            a1[3] = v19;
            *((_BYTE *)a1 + 24) = v22 | 2;
          }
          if ( v8 - v24 < 0 )
            v23 = v24;
          v26 = v23 - v24;
          if ( !v21 || v26 >= a4 >> 1 )
          {
            v27 = *((_BYTE *)a1 + 24);
            v28 = a1 + 1;
            if ( v26 < 0x3E8 )
              v26 = 1000;
            a1[2] = v26;
            if ( (v27 & 4) == 0 || (v29 = *a1, v24 - *a1 > 0) || v24 == v29 && v19 - *v28 > 0 )
            {
              v27 |= 4u;
              *a1 = v24;
              *((_BYTE *)a1 + 24) = v27;
              LOBYTE(v29) = v24;
              *v28 = v19;
            }
            if ( dword_1C021B774 )
            {
              v65 = 0LL;
              if ( (byte_1C0222702 & 0x40) != 0 )
              {
                v48 = *v28;
                v65 = (unsigned __int64)a1;
                McTemplateK0pqqqqqq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_SEND_TRACKER_RACK_UPDATE,
                  (unsigned int)&v65,
                  (_DWORD)a1 - 984,
                  (v27 & 4) != 0,
                  v29,
                  v48,
                  v26,
                  v23,
                  v24);
              }
            }
          }
          v16 = v62;
          LOBYTE(v9) = a2;
        }
        a1[20] -= (*((_DWORD *)v15 + 2) >> 3) * (*((_DWORD *)v15 + 1) - *(_DWORD *)v15);
        v30 = (_DWORD)v15[1] & 6;
        if ( v30 == 2 )
        {
          a1[21] += *(_DWORD *)v15 - *((_DWORD *)v15 + 1);
          --a1[23];
        }
        else if ( v30 == 6 )
        {
          a1[22] += *(_DWORD *)v15 - *((_DWORD *)v15 + 1);
        }
        if ( ((_DWORD)v15[1] & 6) != 2 )
          *((_QWORD *)a1 + 13) += (unsigned int)(*((_DWORD *)v15 + 1) - *(_DWORD *)v15);
        if ( (*(_BYTE *)(a1 - 46) & 7) == 6 )
        {
          Bbr2OnDataAckedOrSacked(a1 - 246, v15);
          LOBYTE(v9) = a2;
        }
        if ( dword_1C021B774 )
        {
          v65 = 0LL;
          if ( (byte_1C0222702 & 0x40) != 0 )
          {
            v49 = *((_DWORD *)v15 + 2);
            v65 = (unsigned __int64)a1;
            McTemplateK0pqqqqqqqq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_SEND_TRACKER_ACK_V1,
              (unsigned int)&v65,
              (_DWORD)a1 - 984,
              v9,
              *(_DWORD *)v15,
              *((_DWORD *)v15 + 1),
              *((_DWORD *)v15 + 3),
              v49 & 1,
              a1[21],
              a1[20],
              (v49 >> 1) & 3);
          }
        }
        RtlRbRemoveNode((PRTL_RB_TREE)a1 + 3, v16);
        v31 = v15[5];
        v32 = (_RTL_BALANCED_NODE *)(v15 + 5);
        if ( v31 != (_RTL_BALANCED_NODE *)(v15 + 5) )
        {
          if ( v31->Children[1] != v32 || (v33 = v15[6], v33->Children[0] != v32) )
            __fastfail(3u);
          v33->Children[0] = v31;
          v31->Children[1] = v33;
          v15[6] = (_RTL_BALANCED_NODE *)(v15 + 5);
          v32->Children[0] = v32;
        }
        if ( *((_RTL_BALANCED_NODE ***)a1 + 4) == v15 )
          *((_QWORD *)a1 + 4) = 0LL;
        if ( *((_RTL_BALANCED_NODE ***)a1 + 5) == v15 )
          *((_QWORD *)a1 + 5) = 0LL;
        v34 = (char *)SendTrackerTransmitLookaside
            + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
        if ( !v34[176] )
          PplpLazyInitializeLookasideList(SendTrackerTransmitLookaside, v34 + 64);
        ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v34 + 64), v15);
        v9 = a2;
        v13 = v56;
      }
      else
      {
        if ( *(_DWORD *)v15 - v9 >= 0 )
          break;
        v35 = (_BYTE)v15[1] & 1;
        v13 |= v35;
        v57 = v13;
        if ( !v13 )
          v59 = *((_DWORD *)v15 + 3);
        if ( ((_DWORD)v15[1] & 6) != 2 )
        {
          v36 = *((_BYTE *)a1 + 24);
          v37 = v8;
          v38 = *((_DWORD *)v15 + 3);
          if ( (v36 & 2) != 0 && (v39 = a1[3], v9 - v39 <= 0) )
          {
            if ( v9 - v39 < 0 && !v35 && !a6 )
            {
              v47 = v39 - v9;
              if ( a1[24] > (unsigned int)(v39 - v9) )
                v47 = a1[24];
              *((_BYTE *)a1 + 24) = v36 | 8;
              a1[24] = v47;
              if ( dword_1C021B774 )
              {
                v65 = 0LL;
                if ( (byte_1C0222702 & 0x40) != 0 )
                {
                  v65 = (unsigned __int64)a1;
                  McTemplateK0pqqq_EtwWriteTransfer(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    (unsigned int)&TCP_SEND_TRACKER_SACK_REORDERING_DETECTED,
                    (unsigned int)&v65,
                    (_DWORD)a1 - 984,
                    v47,
                    v39,
                    v9);
                  v9 = a2;
                  v13 = v57;
                  v8 = a3;
                }
              }
            }
          }
          else
          {
            a1[3] = v9;
            *((_BYTE *)a1 + 24) = v36 | 2;
          }
          if ( v8 - v38 < 0 )
            v37 = v38;
          v40 = v37 - v38;
          if ( !v35 || v40 >= a4 >> 1 )
          {
            v41 = *((_BYTE *)a1 + 24);
            v42 = a1 + 1;
            if ( v40 < 0x3E8 )
              v40 = 1000;
            a1[2] = v40;
            if ( (v41 & 4) == 0 || (v43 = *a1, v38 - *a1 > 0) || v38 == v43 && v9 - *v42 > 0 )
            {
              v41 |= 4u;
              *a1 = v38;
              *((_BYTE *)a1 + 24) = v41;
              LOBYTE(v43) = v38;
              *v42 = v9;
            }
            if ( dword_1C021B774 )
            {
              v65 = 0LL;
              if ( (byte_1C0222702 & 0x40) != 0 )
              {
                v50 = *v42;
                v65 = (unsigned __int64)a1;
                McTemplateK0pqqqqqq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_SEND_TRACKER_RACK_UPDATE,
                  (unsigned int)&v65,
                  (_DWORD)a1 - 984,
                  (v41 & 4) != 0,
                  v43,
                  v50,
                  v40,
                  v37,
                  v38);
                v9 = a2;
                v13 = v57;
              }
            }
          }
        }
        a1[20] -= (*((_DWORD *)v15 + 2) >> 3) * (v9 - *(_DWORD *)v15);
        v44 = (_DWORD)v15[1] & 6;
        if ( v44 == 2 )
        {
          a1[21] += *(_DWORD *)v15 - v9;
        }
        else if ( v44 == 6 )
        {
          a1[22] += *(_DWORD *)v15 - v9;
        }
        if ( ((_DWORD)v15[1] & 6) != 2 )
          *((_QWORD *)a1 + 13) += (unsigned int)(v9 - *(_DWORD *)v15);
        if ( (*(_BYTE *)(a1 - 46) & 7) == 6 )
        {
          v51 = *((_OWORD *)v15 + 1);
          v64[0] = *(_OWORD *)v15;
          v52 = *((_OWORD *)v15 + 2);
          DWORD1(v64[0]) = v9;
          v64[1] = v51;
          v53 = *((_OWORD *)v15 + 3);
          v64[2] = v52;
          v54 = *((_OWORD *)v15 + 4);
          v64[3] = v53;
          v64[4] = v54;
          Bbr2OnDataAckedOrSacked(a1 - 246, v64);
          v9 = a2;
          v13 = v57;
        }
        if ( dword_1C021B774 )
        {
          v65 = 0LL;
          if ( (byte_1C0222702 & 0x40) != 0 )
          {
            v55 = *((_DWORD *)v15 + 2);
            v65 = (unsigned __int64)a1;
            McTemplateK0pqqqqqqqq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_SEND_TRACKER_ACK_V1,
              (unsigned int)&v65,
              (_DWORD)a1 - 984,
              v9,
              *(_DWORD *)v15,
              v9,
              *((_DWORD *)v15 + 3),
              v55 & 1,
              a1[21],
              a1[20],
              (v55 >> 1) & 3);
            v9 = a2;
            v13 = v57;
          }
        }
        *(_DWORD *)v15 = v9;
      }
      if ( !i )
        break;
      v8 = a3;
    }
    v10 = v59;
  }
  if ( !v13 )
    return v10;
  return v7;
}
