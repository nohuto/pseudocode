/*
 * XREFs of TlShimDirectClassify @ 0x1C014D47C
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C0008194 (WfpProcessOutTransportStackIndication.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0009C80 (WfpProcessInTransportStackIndication.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C0080F50 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00CE732 (WfpTlShimInspectSendTcpDatagram.c)
 * Callees:
 *     WfpShimIndicateDiscardGeneral @ 0x1C001C6C0 (WfpShimIndicateDiscardGeneral.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C0063F08 (WfpShimGetStorageForClassifyValues.c)
 *     WfpNamedPoolFree @ 0x1C007E37C (WfpNamedPoolFree.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x1C00CDCAA (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1C00CDE50 (WfpShimReturnStorageForClassifyValues.c)
 *     TlShimMarshalInTransportFields @ 0x1C00CE2A8 (TlShimMarshalInTransportFields.c)
 *     TlShimMarshalOutTransportFields @ 0x1C00CE40C (TlShimMarshalOutTransportFields.c)
 *     TlShimSetDirectClassifyMetadata @ 0x1C014DBC4 (TlShimSetDirectClassifyMetadata.c)
 */

char __fastcall TlShimDirectClassify(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        int a4,
        __int16 a5,
        __int16 a6,
        __int64 a7,
        __int64 a8,
        int a9,
        char a10,
        char a11,
        int *a12)
{
  int *v12; // r14
  int v13; // ebx
  char v14; // di
  _QWORD *v16; // r13
  __int64 v17; // rcx
  bool v18; // zf
  __int128 *v19; // rax
  int v20; // eax
  __int64 v21; // r9
  unsigned __int16 *v22; // r14
  _SLIST_ENTRY *v23; // r14
  __int64 v24; // r9
  KIRQL v26; // [rsp+50h] [rbp-B0h] BYREF
  char v27; // [rsp+51h] [rbp-AFh] BYREF
  unsigned __int16 v28; // [rsp+52h] [rbp-AEh]
  unsigned __int16 v29; // [rsp+54h] [rbp-ACh]
  int v30; // [rsp+58h] [rbp-A8h]
  __int64 v31; // [rsp+60h] [rbp-A0h]
  _SLIST_ENTRY *v32; // [rsp+68h] [rbp-98h] BYREF
  void *v33; // [rsp+70h] [rbp-90h] BYREF
  __int64 v34; // [rsp+78h] [rbp-88h] BYREF
  _SLIST_ENTRY *v35; // [rsp+80h] [rbp-80h]
  __int128 v36; // [rsp+88h] [rbp-78h] BYREF
  __int128 v37; // [rsp+98h] [rbp-68h]
  __int128 v38; // [rsp+A8h] [rbp-58h]
  __int128 v39; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v40; // [rsp+C8h] [rbp-38h]
  __int128 v41; // [rsp+D8h] [rbp-28h]
  __int128 v42; // [rsp+E8h] [rbp-18h] BYREF
  int *v43; // [rsp+F8h] [rbp-8h]
  __int128 v44; // [rsp+100h] [rbp+0h] BYREF
  __int128 v45; // [rsp+110h] [rbp+10h]
  int v46; // [rsp+120h] [rbp+20h]

  v12 = a12;
  v13 = 0;
  v46 = 0;
  v14 = 1;
  v29 = *(_WORD *)(a3 + 48);
  v30 = a4;
  v28 = a2;
  v31 = a1;
  v43 = a12;
  v39 = 0LL;
  v26 = 0;
  v40 = 0LL;
  v32 = 0LL;
  v41 = 0LL;
  v33 = 0LL;
  v36 = 0LL;
  v27 = 0;
  v37 = 0LL;
  v38 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v42 = 0LL;
  if ( *(_QWORD *)(a3 + 16) == a3 + 16 )
  {
    *a12 = 1;
  }
  else if ( WfpShimGetStorageForClassifyValues(&v32, (PSLIST_ENTRY *)&v33, &v27, &v26) )
  {
    v16 = v33;
    memset(v33, 0, 0x290uLL);
    TlShimSetDirectClassifyMetadata(v31, v28, *(unsigned __int16 *)(a3 + 48), a7, a8, a9, a10, a11, (__int64)v16);
    WfpAleCopySecurityRealmIdFromEndpoint(v31, (__int64)&v42);
    v17 = v29;
    if ( ((v29 - 12) & 0xFFFD) != 0 )
    {
      v18 = *(_BYTE *)(a8 + 44) == 0;
      *(_QWORD *)&v36 = v31;
      WORD4(v36) = v28;
      HIDWORD(v36) = v30;
      LOWORD(v37) = a5;
      WORD1(v37) = a6;
      LODWORD(v38) = *(_DWORD *)(a3 + 40);
      *((_QWORD *)&v37 + 1) = a8;
      DWORD1(v38) = !v18;
      *((_QWORD *)&v38 + 1) = &v42;
      v19 = &v36;
    }
    else
    {
      *(_QWORD *)&v39 = v31;
      WORD4(v39) = v28;
      HIDWORD(v39) = v30;
      LOWORD(v40) = a5;
      WORD1(v40) = a6;
      LODWORD(v41) = *(_DWORD *)(a3 + 40);
      v20 = *(_BYTE *)(a7 + 16) & 1;
      *((_QWORD *)&v40 + 1) = a7;
      DWORD1(v41) = v20;
      *((_QWORD *)&v41 + 1) = &v42;
      v19 = &v39;
    }
    v16[1] = v19;
    if ( a7 )
      v21 = *(_QWORD *)(a7 + 8);
    else
      v21 = *(_QWORD *)(a8 + 48);
    if ( (unsigned __int8)KfdDirectClassify(v17, *(_QWORD *)(a3 + 32), v16, v21, a3 + 16, &v44) )
    {
      if ( (_DWORD)v44 == 4097 )
      {
        if ( (BYTE12(v45) & 1) != 0 )
        {
          v13 = 2;
        }
        else
        {
          v22 = *(unsigned __int16 **)(a3 + 32);
          v34 = 0LL;
          LODWORD(v35) = 0;
          WORD2(v35) = 0;
          if ( !v22 )
          {
            v23 = v32;
            if ( ((v29 - 12) & 0xFFFD) != 0 )
            {
              TlShimMarshalOutTransportFields(
                WORD4(v36),
                BYTE12(v36),
                v37,
                WORD1(v37),
                *((__int64 **)&v37 + 1),
                v38,
                DWORD1(v38),
                *((__int64 *)&v38 + 1),
                (__int64)v32);
              HIDWORD(v34) = 16;
            }
            else
            {
              TlShimMarshalInTransportFields(
                WORD4(v39),
                BYTE12(v39),
                v40,
                WORD1(v40),
                *((__int64 *)&v40 + 1),
                v41,
                DWORD1(v41),
                *((__int64 *)&v41 + 1),
                (__int64)v32);
              HIDWORD(v34) = 15;
            }
            v35 = v23;
            v22 = (unsigned __int16 *)&v34;
            LOWORD(v34) = v29;
          }
          memset(v16, 0, 0x290uLL);
          TlShimSetDirectClassifyMetadata(v31, v28, *(unsigned __int16 *)(a3 + 48), a7, a8, a9, a10, a11, (__int64)v16);
          if ( a7 )
            v24 = *(_QWORD *)(a7 + 8);
          else
            v24 = *(_QWORD *)(a8 + 48);
          WfpShimIndicateDiscardGeneral(v29, v22, (__int64)v16, v24, 0, (__int64)&v44);
          v12 = v43;
        }
      }
      else
      {
        v13 = 1;
      }
      WfpShimReturnStorageForClassifyValues(&v32, (_SLIST_ENTRY **)&v33, &v27, &v26);
      *v12 = v13;
    }
    else
    {
      WfpShimReturnStorageForClassifyValues(&v32, (_SLIST_ENTRY **)&v33, &v27, &v26);
      v14 = 0;
    }
    WfpNamedPoolFree(0x52537049u, (PVOID *)&v42 + 1);
  }
  else
  {
    *a12 = 0;
  }
  return v14;
}
