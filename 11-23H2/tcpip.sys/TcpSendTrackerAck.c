/*
 * XREFs of TcpSendTrackerAck
 * Callers:
 *     TcpDequeueTcbSend
 * Callees:
 *     __security_check_cookie
 *     Bbr2OnDataAckedOrSacked
 *     McTemplateK0pqqq_EtwWriteTransfer
 *     McTemplateK0pqqqqqq_EtwWriteTransfer
 *     McTemplateK0pqqqqqqqq_EtwWriteTransfer
 *     PplpLazyInitializeLookasideList
 */

__int64 __fastcall TcpSendTrackerAck(int *a1, int a2, int a3, unsigned int a4, char a5, char a6, __int64 a7)
{
  __int64 v7; // rax
  unsigned int v8; // r14d
  int v9; // r10d
  __int64 v10; // r8
  int v11; // r11d
  unsigned int v12; // edx
  _RTL_BALANCED_NODE *i; // rbx
  unsigned __int8 v15; // r9
  _RTL_BALANCED_NODE *v16; // rax
  __int64 v17; // rdi
  _RTL_BALANCED_NODE *v18; // r13
  _RTL_BALANCED_NODE *v19; // rcx
  _RTL_BALANCED_NODE *v20; // rcx
  int v21; // r15d
  unsigned __int8 v23; // r12
  char v24; // cl
  int v25; // r11d
  int v26; // r13d
  int v27; // edx
  unsigned int v28; // r8d
  unsigned __int8 v29; // cl
  _DWORD *v30; // rdx
  int v31; // r10d
  int v32; // eax
  __int64 v33; // rcx
  _QWORD *v34; // rax
  _QWORD *v35; // rdx
  char *v36; // r15
  char v37; // r15
  char v38; // cl
  int v39; // r13d
  int v40; // r12d
  int v41; // edx
  unsigned int v42; // edx
  unsigned __int8 v43; // cl
  _DWORD *v44; // r8
  int v45; // r10d
  int v46; // eax
  __int16 v47; // ax
  unsigned int v48; // r8d
  int v49; // r8d
  unsigned int v50; // ecx
  __int128 v51; // xmm1
  __int128 v52; // xmm0
  __int128 v53; // xmm1
  __int128 v54; // xmm0
  unsigned int v55; // ecx
  __int64 v56; // [rsp+20h] [rbp-E0h]
  __int64 v57; // [rsp+28h] [rbp-D8h]
  __int64 v58; // [rsp+30h] [rbp-D0h]
  __int64 v59; // [rsp+38h] [rbp-C8h]
  __int64 v60; // [rsp+40h] [rbp-C0h]
  __int64 v61; // [rsp+48h] [rbp-B8h]
  __int64 v62; // [rsp+50h] [rbp-B0h]
  __int64 v63; // [rsp+58h] [rbp-A8h]
  unsigned __int8 v64; // [rsp+60h] [rbp-A0h]
  unsigned __int8 v65; // [rsp+60h] [rbp-A0h]
  unsigned int v67; // [rsp+68h] [rbp-98h]
  _RTL_BALANCED_NODE *v70; // [rsp+80h] [rbp-80h]
  int v71; // [rsp+88h] [rbp-78h]
  _OWORD v72[5]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int128 v73; // [rsp+E0h] [rbp-20h] BYREF

  v7 = *((_QWORD *)a1 + 7);
  v8 = 0;
  v9 = a3;
  v10 = a7;
  v11 = a2;
  v12 = 0;
  v67 = 0;
  if ( (v7 & 1) != 0 )
  {
    if ( v7 == 1 )
    {
      i = 0LL;
    }
    else
    {
      i = (_RTL_BALANCED_NODE *)(v7 ^ ((unsigned __int64)(a1 + 12) | 1));
    }
  }
  else
  {
    i = (_RTL_BALANCED_NODE *)*((_QWORD *)a1 + 7);
  }
  v15 = 0;
  if ( a5 )
  {
    v47 = *((_WORD *)a1 + 11);
    if ( v47 )
    {
      *((_WORD *)a1 + 11) = v47 - 1;
    }
    else
    {
      *((_WORD *)a1 + 10) = 1;
    }
  }
  if ( i )
  {
    while ( 1 )
    {
      v16 = i->Children[1];
      v17 = (__int64)&i[-1].Children[1];
      v70 = i;
      v18 = i;
      v19 = i;
      if ( v16 )
      {
        v20 = v16->Children[0];
        for ( i = i->Children[1]; v20; v20 = v20->Children[0] )
        {
          i = v20;
        }
      }
      else
      {
        for ( i = (_RTL_BALANCED_NODE *)(i->ParentValue & 0xFFFFFFFFFFFFFFFCuLL);
              i;
              i = (_RTL_BALANCED_NODE *)(i->ParentValue & 0xFFFFFFFFFFFFFFFCuLL) )
        {
          if ( i->Children[0] == v19 )
          {
            break;
          }
          v19 = i;
        }
      }
      v21 = *(_DWORD *)(v17 + 4);
      if ( v21 - v11 <= 0 )
      {
        v23 = *(_BYTE *)(v17 + 8) & 1;
        v64 = v23 | v15;
        if ( !(v23 | v15) )
        {
          v67 = *(_DWORD *)(v17 + 12);
        }
        if ( (*(_DWORD *)(v17 + 8) & 6) != 2 )
        {
          v24 = *((_BYTE *)a1 + 24);
          v25 = v9;
          v26 = *(_DWORD *)(v17 + 12);
          v71 = v9;
          if ( (v24 & 2) != 0 && (v27 = a1[3], v21 - v27 <= 0) )
          {
            if ( v21 - v27 < 0 && !v23 && !a6 )
            {
              v48 = a1[24];
              if ( v48 <= v27 - v21 )
              {
                v48 = v27 - v21;
              }
              *((_BYTE *)a1 + 24) = v24 | 8;
              a1[24] = v48;
              if ( dword_1C021B774 )
              {
                v73 = 0LL;
                if ( (unk_1C0222702 & 0x40) != 0 )
                {
                  LODWORD(v58) = v21;
                  LODWORD(v57) = v27;
                  LODWORD(v56) = v48;
                  v73 = (unsigned __int64)a1;
                  McTemplateK0pqqq_EtwWriteTransfer(
                    MICROSOFT_TCPIP_PROVIDER_Context,
                    &TCP_SEND_TRACKER_SACK_REORDERING_DETECTED,
                    (const GUID *)&v73,
                    a1 - 246,
                    v56,
                    v57,
                    v58);
                  v25 = v71;
                  v9 = a3;
                }
              }
            }
          }
          else
          {
            a1[3] = v21;
            *((_BYTE *)a1 + 24) = v24 | 2;
          }
          if ( v9 - v26 < 0 )
          {
            v25 = v26;
          }
          v28 = v25 - v26;
          if ( !v23 || v28 >= a4 >> 1 )
          {
            v29 = *((_BYTE *)a1 + 24);
            v30 = a1 + 1;
            if ( v28 < 0x3E8 )
            {
              v28 = 1000;
            }
            a1[2] = v28;
            if ( (v29 & 4) == 0 || (v31 = *a1, v26 - *a1 > 0) || v26 == v31 && v21 - *v30 > 0 )
            {
              v29 |= 4u;
              *a1 = v26;
              *((_BYTE *)a1 + 24) = v29;
              v31 = v26;
              *v30 = v21;
            }
            if ( dword_1C021B774 )
            {
              v73 = 0LL;
              if ( (unk_1C0222702 & 0x40) != 0 )
              {
                LODWORD(v61) = v26;
                LODWORD(v60) = v25;
                LODWORD(v59) = v28;
                LODWORD(v58) = *v30;
                LODWORD(v57) = v31;
                LODWORD(v56) = (v29 >> 2) & 1;
                v73 = (unsigned __int64)a1;
                McTemplateK0pqqqqqq_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  &TCP_SEND_TRACKER_RACK_UPDATE,
                  (const GUID *)&v73,
                  a1 - 246,
                  v56,
                  v57,
                  v58,
                  v59,
                  v60,
                  v61);
              }
            }
          }
          v10 = a7;
          v18 = v70;
          v11 = a2;
        }
        a1[20] -= (*(_DWORD *)(v17 + 8) >> 3) * (*(_DWORD *)(v17 + 4) - *(_DWORD *)v17);
        v32 = *(_DWORD *)(v17 + 8) & 6;
        if ( v32 == 2 )
        {
          a1[21] += *(_DWORD *)v17 - *(_DWORD *)(v17 + 4);
          --a1[23];
        }
        else if ( v32 == 6 )
        {
          a1[22] += *(_DWORD *)v17 - *(_DWORD *)(v17 + 4);
        }
        if ( (*(_DWORD *)(v17 + 8) & 6) != 2 )
        {
          *((_QWORD *)a1 + 13) += (unsigned int)(*(_DWORD *)(v17 + 4) - *(_DWORD *)v17);
        }
        if ( (*(_BYTE *)(a1 - 46) & 7) == 6 )
        {
          Bbr2OnDataAckedOrSacked((__int64)(a1 - 246), v17, v10);
          v11 = a2;
        }
        if ( dword_1C021B774 )
        {
          v73 = 0LL;
          if ( (unk_1C0222702 & 0x40) != 0 )
          {
            v50 = *(_DWORD *)(v17 + 8);
            v73 = (unsigned __int64)a1;
            LODWORD(v63) = (v50 >> 1) & 3;
            LODWORD(v62) = a1[20];
            LODWORD(v61) = a1[21];
            LODWORD(v60) = v50 & 1;
            LODWORD(v59) = *(_DWORD *)(v17 + 12);
            LODWORD(v58) = *(_DWORD *)(v17 + 4);
            LODWORD(v57) = *(_DWORD *)v17;
            LODWORD(v56) = v11;
            McTemplateK0pqqqqqqqq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_SEND_TRACKER_ACK_V1,
              (const GUID *)&v73,
              a1 - 246,
              v56,
              v57,
              v58,
              v59,
              v60,
              v61,
              v62,
              v63);
          }
        }
        RtlRbRemoveNode((PRTL_RB_TREE)a1 + 3, v18);
        v33 = *(_QWORD *)(v17 + 40);
        v34 = (_QWORD *)(v17 + 40);
        if ( v33 != v17 + 40 )
        {
          if ( *(_QWORD **)(v33 + 8) != v34 || (v35 = *(_QWORD **)(v17 + 48), (_QWORD *)*v35 != v34) )
          {
            __fastfail(3u);
          }
          *v35 = v33;
          *(_QWORD *)(v33 + 8) = v35;
          *(_QWORD *)(v17 + 48) = v17 + 40;
          *v34 = v34;
        }
        if ( *((_QWORD *)a1 + 4) == v17 )
        {
          *((_QWORD *)a1 + 4) = 0LL;
        }
        if ( *((_QWORD *)a1 + 5) == v17 )
        {
          *((_QWORD *)a1 + 5) = 0LL;
        }
        v36 = (char *)SendTrackerTransmitLookaside
            + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
        if ( !v36[176] )
        {
          PplpLazyInitializeLookasideList((__int64)SendTrackerTransmitLookaside, (__int64)(v36 + 64));
        }
        ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v36 + 64), (PVOID)v17);
        v11 = a2;
        v15 = v64;
      }
      else
      {
        if ( *(_DWORD *)v17 - v11 >= 0 )
        {
          break;
        }
        v37 = *(_BYTE *)(v17 + 8) & 1;
        v15 |= v37;
        v65 = v15;
        if ( !v15 )
        {
          v67 = *(_DWORD *)(v17 + 12);
        }
        if ( (*(_DWORD *)(v17 + 8) & 6) != 2 )
        {
          v38 = *((_BYTE *)a1 + 24);
          v39 = v9;
          v40 = *(_DWORD *)(v17 + 12);
          if ( (v38 & 2) != 0 && (v41 = a1[3], v11 - v41 <= 0) )
          {
            if ( v11 - v41 < 0 && !v37 && !a6 )
            {
              v49 = v41 - v11;
              if ( a1[24] > (unsigned int)(v41 - v11) )
              {
                v49 = a1[24];
              }
              *((_BYTE *)a1 + 24) = v38 | 8;
              a1[24] = v49;
              if ( dword_1C021B774 )
              {
                v73 = 0LL;
                if ( (unk_1C0222702 & 0x40) != 0 )
                {
                  LODWORD(v58) = v11;
                  LODWORD(v57) = v41;
                  LODWORD(v56) = v49;
                  v73 = (unsigned __int64)a1;
                  McTemplateK0pqqq_EtwWriteTransfer(
                    MICROSOFT_TCPIP_PROVIDER_Context,
                    &TCP_SEND_TRACKER_SACK_REORDERING_DETECTED,
                    (const GUID *)&v73,
                    a1 - 246,
                    v56,
                    v57,
                    v58);
                  v11 = a2;
                  v15 = v65;
                  v9 = a3;
                }
              }
            }
          }
          else
          {
            a1[3] = v11;
            *((_BYTE *)a1 + 24) = v38 | 2;
          }
          if ( v9 - v40 < 0 )
          {
            v39 = v40;
          }
          v42 = v39 - v40;
          if ( !v37 || v42 >= a4 >> 1 )
          {
            v43 = *((_BYTE *)a1 + 24);
            v44 = a1 + 1;
            if ( v42 < 0x3E8 )
            {
              v42 = 1000;
            }
            a1[2] = v42;
            if ( (v43 & 4) == 0 || (v45 = *a1, v40 - *a1 > 0) || v40 == v45 && v11 - *v44 > 0 )
            {
              v43 |= 4u;
              *a1 = v40;
              *((_BYTE *)a1 + 24) = v43;
              v45 = v40;
              *v44 = v11;
            }
            if ( dword_1C021B774 )
            {
              v73 = 0LL;
              if ( (unk_1C0222702 & 0x40) != 0 )
              {
                LODWORD(v61) = v40;
                LODWORD(v60) = v39;
                LODWORD(v59) = v42;
                LODWORD(v58) = *v44;
                LODWORD(v57) = v45;
                LODWORD(v56) = (v43 >> 2) & 1;
                v73 = (unsigned __int64)a1;
                McTemplateK0pqqqqqq_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  &TCP_SEND_TRACKER_RACK_UPDATE,
                  (const GUID *)&v73,
                  a1 - 246,
                  v56,
                  v57,
                  v58,
                  v59,
                  v60,
                  v61);
                v11 = a2;
                v15 = v65;
              }
            }
          }
        }
        a1[20] -= (*(_DWORD *)(v17 + 8) >> 3) * (v11 - *(_DWORD *)v17);
        v46 = *(_DWORD *)(v17 + 8) & 6;
        if ( v46 == 2 )
        {
          a1[21] += *(_DWORD *)v17 - v11;
        }
        else if ( v46 == 6 )
        {
          a1[22] += *(_DWORD *)v17 - v11;
        }
        if ( (*(_DWORD *)(v17 + 8) & 6) != 2 )
        {
          *((_QWORD *)a1 + 13) += (unsigned int)(v11 - *(_DWORD *)v17);
        }
        if ( (*(_BYTE *)(a1 - 46) & 7) == 6 )
        {
          v51 = *(_OWORD *)(v17 + 16);
          v72[0] = *(_OWORD *)v17;
          v52 = *(_OWORD *)(v17 + 32);
          DWORD1(v72[0]) = v11;
          v72[1] = v51;
          v53 = *(_OWORD *)(v17 + 48);
          v72[2] = v52;
          v54 = *(_OWORD *)(v17 + 64);
          v72[3] = v53;
          v72[4] = v54;
          Bbr2OnDataAckedOrSacked((__int64)(a1 - 246), (__int64)v72, a7);
          v11 = a2;
          v15 = v65;
        }
        if ( dword_1C021B774 )
        {
          v73 = 0LL;
          if ( (unk_1C0222702 & 0x40) != 0 )
          {
            v55 = *(_DWORD *)(v17 + 8);
            v73 = (unsigned __int64)a1;
            LODWORD(v63) = (v55 >> 1) & 3;
            LODWORD(v62) = a1[20];
            LODWORD(v61) = a1[21];
            LODWORD(v60) = v55 & 1;
            LODWORD(v59) = *(_DWORD *)(v17 + 12);
            LODWORD(v58) = v11;
            LODWORD(v57) = *(_DWORD *)v17;
            LODWORD(v56) = v11;
            McTemplateK0pqqqqqqqq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_SEND_TRACKER_ACK_V1,
              (const GUID *)&v73,
              a1 - 246,
              v56,
              v57,
              v58,
              v59,
              v60,
              v61,
              v62,
              v63);
            v11 = a2;
            v15 = v65;
          }
        }
        *(_DWORD *)v17 = v11;
      }
      if ( !i )
      {
        break;
      }
      v9 = a3;
      v10 = a7;
    }
    v12 = v67;
  }
  if ( !v15 )
  {
    return v12;
  }
  return v8;
}
