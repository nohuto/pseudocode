/*
 * XREFs of AleNotifyEndpointDeactivate @ 0x1C0012FC8
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C000EE60 (TcpTcbCarefulDatagram.c)
 *     TcpShutdownTcb @ 0x1C0011580 (TcpShutdownTcb.c)
 *     WfpAleEndpointDeactivationHandler @ 0x1C0014310 (WfpAleEndpointDeactivationHandler.c)
 * Callees:
 *     WfpAleFreeMarshaledFqbnValue @ 0x1C0056508 (WfpAleFreeMarshaledFqbnValue.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C00598E0 (InitializeEndpointContextFromParentContext.c)
 *     WfpMarshalIncomingValues @ 0x1C00B0838 (WfpMarshalIncomingValues.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     AlepSetEndpointClosureLayerMetadata @ 0x1C00DEDC4 (AlepSetEndpointClosureLayerMetadata.c)
 *     WfpAleMarshalFqbnValue @ 0x1C00DF01E (WfpAleMarshalFqbnValue.c)
 */

__int64 __fastcall AleNotifyEndpointDeactivate(int *SpinLock, __int64 a2, int a3)
{
  __int64 v6; // rdi
  int v7; // esi
  KSPIN_LOCK v8; // r14
  bool v9; // zf
  unsigned __int16 v10; // r15
  __int64 v12; // rdx
  KSPIN_LOCK v13; // rdx
  int v14; // r12d
  int v15; // r12d
  void *v16; // r13
  KSPIN_LOCK v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rcx
  int v24; // r8d
  __int64 v25; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE *v26; // [rsp+38h] [rbp-C8h]
  __int64 v27; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v28; // [rsp+48h] [rbp-B8h]
  __int64 v29; // [rsp+50h] [rbp-B0h] BYREF
  KSPIN_LOCK v30; // [rsp+58h] [rbp-A8h]
  __int128 v31; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v32; // [rsp+70h] [rbp-90h] BYREF
  __int128 v33; // [rsp+80h] [rbp-80h]
  _QWORD v34[16]; // [rsp+90h] [rbp-70h] BYREF
  _OWORD v35[2]; // [rsp+110h] [rbp+10h] BYREF
  __int64 v36; // [rsp+130h] [rbp+30h]
  _BYTE v37[656]; // [rsp+140h] [rbp+40h] BYREF
  int v38; // [rsp+3D0h] [rbp+2D0h] BYREF
  __int64 *v39; // [rsp+3D8h] [rbp+2D8h]
  int v40; // [rsp+3E0h] [rbp+2E0h]
  __int64 *v41; // [rsp+3E8h] [rbp+2E8h]
  int v42; // [rsp+3F0h] [rbp+2F0h]
  __int64 v43; // [rsp+3F8h] [rbp+2F8h]
  int v44; // [rsp+400h] [rbp+300h]
  __int64 v45; // [rsp+408h] [rbp+308h]
  int v46; // [rsp+410h] [rbp+310h]
  __int64 v47; // [rsp+418h] [rbp+318h]
  int v48; // [rsp+420h] [rbp+320h]
  __int64 v49; // [rsp+428h] [rbp+328h]
  int v50; // [rsp+430h] [rbp+330h]
  KSPIN_LOCK v51; // [rsp+438h] [rbp+338h]
  int v52; // [rsp+440h] [rbp+340h]
  __int64 v53; // [rsp+448h] [rbp+348h]
  int v54; // [rsp+450h] [rbp+350h]
  __int64 v55; // [rsp+458h] [rbp+358h]
  int v56; // [rsp+460h] [rbp+360h]
  __int64 v57; // [rsp+468h] [rbp+368h]
  int v58; // [rsp+470h] [rbp+370h]
  void *v59; // [rsp+478h] [rbp+378h]
  int v60; // [rsp+480h] [rbp+380h]
  __int128 *v61; // [rsp+488h] [rbp+388h]
  int v62; // [rsp+490h] [rbp+390h]
  __int64 v63; // [rsp+498h] [rbp+398h]
  _BYTE v64[208]; // [rsp+4A0h] [rbp+3A0h] BYREF

  v6 = 0LL;
  v7 = 0;
  if ( SpinLock[10] == 6 && (SpinLock[12] & 0x10) == 0 || (v8 = 0LL, (SpinLock[13] & 0x10) != 0) )
    v8 = *((_QWORD *)SpinLock + 59);
  v27 = 0LL;
  LODWORD(v28) = 0;
  v29 = 0LL;
  LODWORD(v30) = 0;
  v25 = 0LL;
  LODWORD(v26) = 0;
  WORD2(v26) = 0;
  *(_WORD *)((char *)&v32 + 1) = 0;
  BYTE3(v32) = 0;
  DWORD1(v35[0]) = 0;
  v9 = *((_WORD *)SpinLock + 30) == 2;
  v31 = 0LL;
  v10 = !v9 + 64;
  if ( (unsigned int)KfdIsLayerEmpty(v10) || !*((_QWORD *)SpinLock + 67) )
    return 0LL;
  memset(v37, 0, sizeof(v37));
  v32 = 0LL;
  v33 = 0LL;
  memset(v34, 0, 0x78uLL);
  v9 = (SpinLock[12] & 0x200) == 0;
  memset(v35, 0, sizeof(v35));
  v36 = 0LL;
  if ( !v9 || (v6 = InitializeEndpointContextFromParentContext((PKSPIN_LOCK)SpinLock)) == 0 )
  {
    v13 = *((_QWORD *)SpinLock + 60);
    *(_QWORD *)&v33 = a2;
    v14 = SpinLock[12];
    DWORD2(v33) = a3;
    v15 = v14 & 0x10;
    *((_QWORD *)&v32 + 1) = SpinLock;
    v16 = &gAleNullSid;
    v28 = *(_QWORD *)(v13 + 16);
    LODWORD(v27) = *(unsigned __int16 *)(v13 + 10);
    v17 = *((_QWORD *)SpinLock + 61);
    v30 = v17 + 208;
    LODWORD(v29) = *(_DWORD *)(v17 + 72);
    if ( *(_QWORD *)(v17 + 264) )
      v16 = *(void **)(v17 + 264);
    v18 = *(_QWORD *)(v17 + 144);
    if ( !v18
      || (v19 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v18 + 8) + 32LL), &v31), v12 = 0LL, (v6 = v19) == 0) )
    {
      v38 = 37;
      v39 = &v27;
      v41 = &v29;
      v40 = 38;
      v42 = 0;
      v44 = 7;
      if ( v8 )
      {
        v20 = **(_QWORD **)(v8 + 16);
        v45 = *(int *)(v8 + 24);
        v43 = v20;
      }
      else
      {
        v43 = 0LL;
        v45 = 0LL;
      }
      v21 = SpinLock[10];
      v22 = *((unsigned __int16 *)SpinLock + 31);
      v46 = 3;
      v47 = v22;
      v48 = 2;
      v49 = v21;
      v50 = 1;
      if ( (_DWORD)v21 == 6 && (SpinLock[12] & 0x10) == 0 && *((_QWORD *)SpinLock + 4) )
      {
        v51 = *((_QWORD *)SpinLock + 4);
        v52 = 4;
      }
      else
      {
        v51 = 0LL;
        v52 = 4;
        if ( (_DWORD)v21 != 6 )
        {
LABEL_25:
          v53 = 0LL;
LABEL_26:
          v54 = 18;
          if ( v8 )
            v55 = *(_QWORD *)(v8 + 8) + 16LL;
          else
            v55 = 0LL;
          v23 = *((unsigned __int16 *)SpinLock + 30);
          v56 = 35;
          v58 = 44;
          v59 = v16;
          v60 = 45;
          v57 = v15 != 0 ? 0x10 : 0;
          v62 = 47;
          v61 = &v31;
          v63 = (unsigned int)SpinLock[153];
          WfpMarshalIncomingValues(v23, &v38, 13LL, v64);
          LOWORD(v25) = v10;
          v26 = v64;
          HIDWORD(v25) = v24;
          AlepSetEndpointClosureLayerMetadata(SpinLock, v37);
          LOBYTE(v34[9]) = 1;
          v34[0] = AleDuplicateDeactivateNotifyContext;
          v34[4] = AleNotifyEndpointDeactivateComplete;
          v34[11] = &v32;
          v7 = KfdClassify(v10, &v25, v37, 0LL, v34, v35);
          if ( v7 >= 0 && LOBYTE(v34[12]) )
            v7 = 259;
          goto LABEL_32;
        }
      }
      if ( (SpinLock[12] & 0x10) == 0 )
      {
        v53 = *((unsigned __int16 *)SpinLock + 32);
        if ( (_WORD)v53 )
          goto LABEL_26;
      }
      goto LABEL_25;
    }
  }
LABEL_32:
  WfpAleFreeMarshaledFqbnValue(&v31, v12);
  if ( !v6 )
    LODWORD(v6) = v7;
  return (unsigned int)v6;
}
