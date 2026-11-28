/*
 * XREFs of AleNotifyEndpointDeactivate @ 0x1C0076034
 * Callers:
 *     WfpAleEndpointDeactivationHandler @ 0x1C00694A0 (WfpAleEndpointDeactivationHandler.c)
 *     UdpCloseEndpoint @ 0x1C0069CB8 (UdpCloseEndpoint.c)
 *     TcpShutdownTcb @ 0x1C0074510 (TcpShutdownTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C0076140 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C0011C00 (InitializeEndpointContextFromParentContext.c)
 *     WfpAleFreeMarshaledFqbnValue @ 0x1C008BE38 (WfpAleFreeMarshaledFqbnValue.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     AlepSetEndpointClosureLayerMetadata @ 0x1C00CF340 (AlepSetEndpointClosureLayerMetadata.c)
 *     WfpAleMarshalFqbnValue @ 0x1C00CF522 (WfpAleMarshalFqbnValue.c)
 *     WfpMarshalIncomingValues @ 0x1C014E08C (WfpMarshalIncomingValues.c)
 */

__int64 __fastcall AleNotifyEndpointDeactivate(int *SpinLock, __int64 a2, int a3)
{
  __int64 v6; // rdi
  int v7; // esi
  KSPIN_LOCK v8; // r14
  bool v9; // zf
  unsigned __int16 v10; // r15
  KSPIN_LOCK v12; // rdx
  int v13; // r12d
  int v14; // r12d
  void *v15; // r13
  KSPIN_LOCK v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rcx
  int v22; // r8d
  __int64 v23; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE *v24; // [rsp+38h] [rbp-C8h]
  __int64 v25; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v26; // [rsp+48h] [rbp-B8h]
  __int64 v27; // [rsp+50h] [rbp-B0h] BYREF
  KSPIN_LOCK v28; // [rsp+58h] [rbp-A8h]
  __int128 v29; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v30; // [rsp+70h] [rbp-90h] BYREF
  __int128 v31; // [rsp+80h] [rbp-80h]
  _QWORD v32[16]; // [rsp+90h] [rbp-70h] BYREF
  _OWORD v33[2]; // [rsp+110h] [rbp+10h] BYREF
  __int64 v34; // [rsp+130h] [rbp+30h]
  _BYTE v35[656]; // [rsp+140h] [rbp+40h] BYREF
  int v36; // [rsp+3D0h] [rbp+2D0h] BYREF
  __int64 *v37; // [rsp+3D8h] [rbp+2D8h]
  int v38; // [rsp+3E0h] [rbp+2E0h]
  __int64 *v39; // [rsp+3E8h] [rbp+2E8h]
  int v40; // [rsp+3F0h] [rbp+2F0h]
  __int64 v41; // [rsp+3F8h] [rbp+2F8h]
  int v42; // [rsp+400h] [rbp+300h]
  __int64 v43; // [rsp+408h] [rbp+308h]
  int v44; // [rsp+410h] [rbp+310h]
  __int64 v45; // [rsp+418h] [rbp+318h]
  int v46; // [rsp+420h] [rbp+320h]
  __int64 v47; // [rsp+428h] [rbp+328h]
  int v48; // [rsp+430h] [rbp+330h]
  KSPIN_LOCK v49; // [rsp+438h] [rbp+338h]
  int v50; // [rsp+440h] [rbp+340h]
  __int64 v51; // [rsp+448h] [rbp+348h]
  int v52; // [rsp+450h] [rbp+350h]
  __int64 v53; // [rsp+458h] [rbp+358h]
  int v54; // [rsp+460h] [rbp+360h]
  __int64 v55; // [rsp+468h] [rbp+368h]
  int v56; // [rsp+470h] [rbp+370h]
  void *v57; // [rsp+478h] [rbp+378h]
  int v58; // [rsp+480h] [rbp+380h]
  __int128 *v59; // [rsp+488h] [rbp+388h]
  int v60; // [rsp+490h] [rbp+390h]
  __int64 v61; // [rsp+498h] [rbp+398h]
  _BYTE v62[208]; // [rsp+4A0h] [rbp+3A0h] BYREF

  v6 = 0LL;
  v7 = 0;
  if ( SpinLock[10] == 6 && (SpinLock[12] & 0x10) == 0 || (v8 = 0LL, (SpinLock[13] & 0x10) != 0) )
    v8 = *((_QWORD *)SpinLock + 59);
  v25 = 0LL;
  LODWORD(v26) = 0;
  v27 = 0LL;
  LODWORD(v28) = 0;
  v23 = 0LL;
  LODWORD(v24) = 0;
  WORD2(v24) = 0;
  *(_WORD *)((char *)&v30 + 1) = 0;
  BYTE3(v30) = 0;
  DWORD1(v33[0]) = 0;
  v9 = *((_WORD *)SpinLock + 30) == 2;
  v29 = 0LL;
  v10 = !v9 + 64;
  if ( (unsigned int)KfdIsLayerEmpty(v10) || !*((_QWORD *)SpinLock + 67) )
    return 0LL;
  memset(v35, 0, sizeof(v35));
  v30 = 0LL;
  v31 = 0LL;
  memset(v32, 0, 0x78uLL);
  v9 = (SpinLock[12] & 0x200) == 0;
  memset(v33, 0, sizeof(v33));
  v34 = 0LL;
  if ( !v9 || (v6 = InitializeEndpointContextFromParentContext((char *)SpinLock)) == 0 )
  {
    v12 = *((_QWORD *)SpinLock + 60);
    *(_QWORD *)&v31 = a2;
    v13 = SpinLock[12];
    DWORD2(v31) = a3;
    v14 = v13 & 0x10;
    *((_QWORD *)&v30 + 1) = SpinLock;
    v15 = &gAleNullSid;
    v26 = *(_QWORD *)(v12 + 16);
    LODWORD(v25) = *(unsigned __int16 *)(v12 + 10);
    v16 = *((_QWORD *)SpinLock + 61);
    v28 = v16 + 184;
    LODWORD(v27) = *(_DWORD *)(v16 + 72);
    if ( *(_QWORD *)(v16 + 240) )
      v15 = *(void **)(v16 + 240);
    v17 = *(_QWORD *)(v16 + 120);
    if ( !v17 || (v6 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v17 + 8) + 32LL), &v29)) == 0 )
    {
      v36 = 37;
      v37 = &v25;
      v39 = &v27;
      v38 = 38;
      v40 = 0;
      v42 = 7;
      if ( v8 )
      {
        v18 = **(_QWORD **)(v8 + 16);
        v43 = *(int *)(v8 + 24);
        v41 = v18;
      }
      else
      {
        v41 = 0LL;
        v43 = 0LL;
      }
      v19 = SpinLock[10];
      v20 = *((unsigned __int16 *)SpinLock + 31);
      v44 = 3;
      v45 = v20;
      v46 = 2;
      v47 = v19;
      v48 = 1;
      if ( (_DWORD)v19 == 6 && (SpinLock[12] & 0x10) == 0 && *((_QWORD *)SpinLock + 4) )
      {
        v49 = *((_QWORD *)SpinLock + 4);
        v50 = 4;
      }
      else
      {
        v49 = 0LL;
        v50 = 4;
        if ( (_DWORD)v19 != 6 )
        {
LABEL_25:
          v51 = 0LL;
LABEL_26:
          v52 = 18;
          if ( v8 )
            v53 = *(_QWORD *)(v8 + 8) + 16LL;
          else
            v53 = 0LL;
          v21 = *((unsigned __int16 *)SpinLock + 30);
          v54 = 35;
          v56 = 44;
          v57 = v15;
          v58 = 45;
          v55 = v14 != 0 ? 0x10 : 0;
          v60 = 47;
          v59 = &v29;
          v61 = (unsigned int)SpinLock[153];
          WfpMarshalIncomingValues(v21, &v36, 13LL, v62);
          LOWORD(v23) = v10;
          v24 = v62;
          HIDWORD(v23) = v22;
          AlepSetEndpointClosureLayerMetadata(SpinLock, v35);
          LOBYTE(v32[9]) = 1;
          v32[0] = AleDuplicateDeactivateNotifyContext;
          v32[4] = AleNotifyEndpointDeactivateComplete;
          v32[11] = &v30;
          v7 = KfdClassify(v10, &v23, v35, 0LL, v32, v33);
          if ( v7 >= 0 && LOBYTE(v32[12]) )
            v7 = 259;
          goto LABEL_32;
        }
      }
      if ( (SpinLock[12] & 0x10) == 0 )
      {
        v51 = *((unsigned __int16 *)SpinLock + 32);
        if ( (_WORD)v51 )
          goto LABEL_26;
      }
      goto LABEL_25;
    }
  }
LABEL_32:
  WfpAleFreeMarshaledFqbnValue(&v29);
  if ( !v6 )
    LODWORD(v6) = v7;
  return (unsigned int)v6;
}
