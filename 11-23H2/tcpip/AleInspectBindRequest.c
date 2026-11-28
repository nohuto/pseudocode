/*
 * XREFs of AleInspectBindRequest @ 0x1C006761C
 * Callers:
 *     UdpBindEndpointWorkQueueRoutine @ 0x1C004BCC0 (UdpBindEndpointWorkQueueRoutine.c)
 *     TcpIoControlEndpoint @ 0x1C006727C (TcpIoControlEndpoint.c)
 *     InetInspectBindEndpointRequest @ 0x1C009B23C (InetInspectBindEndpointRequest.c)
 * Callees:
 *     WfpAleFreeMarshaledFqbnValue @ 0x1C0056508 (WfpAleFreeMarshaledFqbnValue.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C00598E0 (InitializeEndpointContextFromParentContext.c)
 *     WfpMarshalIncomingValues @ 0x1C00B0838 (WfpMarshalIncomingValues.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     AlepCleanupModifiedBindRedirectLayerData @ 0x1C00DEBB2 (AlepCleanupModifiedBindRedirectLayerData.c)
 *     AlepSetBindRedirectLayerMetadata @ 0x1C00DEC12 (AlepSetBindRedirectLayerMetadata.c)
 *     WfpAleMarshalFqbnValue @ 0x1C00DF01E (WfpAleMarshalFqbnValue.c)
 *     AlepValidateBindRedirectLayerData @ 0x1C01671E4 (AlepValidateBindRedirectLayerData.c)
 */

__int64 __fastcall AleInspectBindRequest(
        _DWORD *SpinLock,
        __int64 a2,
        __int64 a3,
        unsigned __int16 *a4,
        _QWORD *a5,
        _BYTE *a6)
{
  __int64 v6; // rdi
  int v8; // esi
  char v9; // r15
  unsigned __int16 v11; // r12
  _OWORD *v13; // r14
  __int128 v14; // xmm0
  int v15; // eax
  KSPIN_LOCK v16; // rdx
  int v17; // r8d
  int v18; // r8d
  int v19; // eax
  void *v20; // rdx
  KSPIN_LOCK v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rcx
  unsigned __int16 *v24; // rax
  int v25; // r8d
  __int64 v26; // rax
  __int64 v27; // xmm1_8
  int v28; // eax
  int v30; // [rsp+30h] [rbp-D0h]
  void *v32; // [rsp+38h] [rbp-C8h]
  __int64 v33; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE *v34; // [rsp+48h] [rbp-B8h]
  __int64 v35; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v36; // [rsp+58h] [rbp-A8h]
  __int64 v37; // [rsp+60h] [rbp-A0h] BYREF
  KSPIN_LOCK v38; // [rsp+68h] [rbp-98h]
  _QWORD *v39; // [rsp+70h] [rbp-90h]
  _BYTE *v40; // [rsp+78h] [rbp-88h]
  __int128 v41; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v42[16]; // [rsp+90h] [rbp-70h] BYREF
  _OWORD v43[11]; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v44[22]; // [rsp+1C0h] [rbp+C0h] BYREF
  _OWORD v45[2]; // [rsp+270h] [rbp+170h] BYREF
  __int64 v46; // [rsp+290h] [rbp+190h]
  _BYTE v47[656]; // [rsp+2A0h] [rbp+1A0h] BYREF
  int v48; // [rsp+530h] [rbp+430h] BYREF
  __int64 *v49; // [rsp+538h] [rbp+438h]
  int v50; // [rsp+540h] [rbp+440h]
  __int64 *v51; // [rsp+548h] [rbp+448h]
  int v52; // [rsp+550h] [rbp+450h]
  unsigned __int16 *v53; // [rsp+558h] [rbp+458h]
  int v54; // [rsp+560h] [rbp+460h]
  __int64 v55; // [rsp+568h] [rbp+468h]
  int v56; // [rsp+570h] [rbp+470h]
  __int64 v57; // [rsp+578h] [rbp+478h]
  int v58; // [rsp+580h] [rbp+480h]
  __int64 v59; // [rsp+588h] [rbp+488h]
  int v60; // [rsp+590h] [rbp+490h]
  __int64 v61; // [rsp+598h] [rbp+498h]
  int v62; // [rsp+5A0h] [rbp+4A0h]
  void *v63; // [rsp+5A8h] [rbp+4A8h]
  int v64; // [rsp+5B0h] [rbp+4B0h]
  __int128 *v65; // [rsp+5B8h] [rbp+4B8h]
  int v66; // [rsp+5C0h] [rbp+4C0h]
  __int64 v67; // [rsp+5C8h] [rbp+4C8h]
  _BYTE v68[160]; // [rsp+5D0h] [rbp+4D0h] BYREF

  v39 = a5;
  v6 = 0LL;
  v40 = a6;
  v35 = 0LL;
  v8 = 0;
  LODWORD(v36) = 0;
  v9 = 0;
  v37 = 0LL;
  LODWORD(v38) = 0;
  v33 = 0LL;
  LODWORD(v34) = 0;
  WORD2(v34) = 0;
  *(_WORD *)((char *)v44 + 1) = 0;
  BYTE3(v44[0]) = 0;
  DWORD1(v45[0]) = 0;
  v11 = (*a4 != 2) + 68;
  v41 = 0LL;
  if ( (unsigned int)KfdIsLayerEmpty(v11) )
    return 0LL;
  memset(v47, 0, sizeof(v47));
  memset(v44, 0, sizeof(v44));
  memset(v43, 0, 0xA8uLL);
  v13 = v43;
  memset(v42, 0, 0x78uLL);
  v46 = 0LL;
  memset(v45, 0, sizeof(v45));
  v14 = *(_OWORD *)a4;
  if ( *a4 == 2 )
  {
    v43[0] = *(_OWORD *)a4;
  }
  else
  {
    v15 = *((_DWORD *)a4 + 6);
    *(_QWORD *)&v43[1] = *((_QWORD *)a4 + 2);
    v43[0] = v14;
    DWORD2(v43[1]) = v15;
  }
  if ( (SpinLock[12] & 0x200) != 0 || (v6 = InitializeEndpointContextFromParentContext((char *)SpinLock)) == 0 )
  {
    v16 = *((_QWORD *)SpinLock + 60);
    v17 = SpinLock[12];
    v44[2] = a2;
    v18 = v17 & 0x10;
    v44[3] = a3;
    v44[1] = SpinLock;
    v36 = *(_QWORD *)(v16 + 16);
    v19 = *(unsigned __int16 *)(v16 + 10);
    v20 = &gAleNullSid;
    v21 = *((_QWORD *)SpinLock + 61);
    LODWORD(v35) = v19;
    v30 = v18;
    v38 = v21 + 208;
    LODWORD(v37) = *(_DWORD *)(v21 + 72);
    if ( *(_QWORD *)(v21 + 264) )
      v20 = *(void **)(v21 + 264);
    v22 = *(_QWORD *)(v21 + 144);
    v32 = v20;
    if ( !v22 )
    {
LABEL_13:
      v52 = 0;
      v23 = *a4;
      v49 = &v35;
      v51 = &v37;
      v24 = a4 + 4;
      v48 = 37;
      v50 = 38;
      if ( (_WORD)v23 != 23 )
        v24 = a4 + 2;
      v53 = v24;
      v54 = 7;
      v55 = 1LL;
      v56 = 3;
      v57 = a4[1];
      v58 = 2;
      v59 = *((unsigned __int8 *)SpinLock + 40);
      v63 = v20;
      v61 = v18 != 0 ? 0x10 : 0;
      v60 = 35;
      v65 = &v41;
      v67 = (unsigned int)SpinLock[153];
      v62 = 44;
      v64 = 45;
      v66 = 47;
      WfpMarshalIncomingValues(v23, &v48, 10LL, v68);
      LOWORD(v33) = v11;
      v34 = v68;
      HIDWORD(v33) = v25;
      AlepSetBindRedirectLayerMetadata(SpinLock, v47);
      LOBYTE(v42[9]) = 1;
      v42[0] = AlepDuplicateBindRequestInspectContext;
      v42[1] = AlepReleaseBindRequestInspectContext;
      v42[2] = AlepDuplicateBindRedirectLayerData;
      v42[3] = AlepReleseBindRedirectLayerData;
      v42[6] = AlepAllocateCloneBindRedirectLayerData;
      v42[7] = AlepFreeCloneBindRedirectLayerData;
      v42[4] = AleInspectBindRequestComplete;
      v42[11] = v44;
      v42[5] = AlePostProcessClassify;
      do
      {
        v8 = KfdClassify(v11, &v33, v47, v13, v42, v45);
        if ( v8 < 0 )
          goto LABEL_20;
        if ( LOBYTE(v42[12]) )
        {
          v8 = 259;
          goto LABEL_32;
        }
        if ( v42[13] )
        {
          v13 = (_OWORD *)v42[13];
          AlepValidateBindRedirectLayerData(v42[13]);
          v9 = 1;
          v43[0] = *(_OWORD *)v42[13];
          v43[1] = *(_OWORD *)(v42[13] + 16LL);
          v43[2] = *(_OWORD *)(v42[13] + 32LL);
          v43[3] = *(_OWORD *)(v42[13] + 48LL);
          v43[4] = *(_OWORD *)(v42[13] + 64LL);
          v43[5] = *(_OWORD *)(v42[13] + 80LL);
          v43[6] = *(_OWORD *)(v42[13] + 96LL);
          v43[7] = *(_OWORD *)(v42[13] + 112LL);
          v43[8] = *(_OWORD *)(v42[13] + 128LL);
          v26 = *(_QWORD *)(v42[13] + 144LL);
          v42[13] = 0LL;
          *(_QWORD *)&v43[9] = v26;
          BYTE1(v42[9]) = 1;
          *((_DWORD *)v34 + 26) |= 4u;
        }
        else
        {
LABEL_20:
          if ( v9 )
            AlepCleanupModifiedBindRedirectLayerData(v13);
          v13 = 0LL;
          if ( v8 < 0 )
            goto LABEL_32;
        }
      }
      while ( v13 );
      if ( v9 )
      {
        if ( *a4 == 2 )
        {
          *(_OWORD *)a4 = v43[0];
        }
        else
        {
          v27 = *(_QWORD *)&v43[1];
          v28 = DWORD2(v43[1]);
          *(_OWORD *)a4 = v43[0];
          *((_QWORD *)a4 + 2) = v27;
          *((_DWORD *)a4 + 6) = v28;
        }
        if ( v39 )
          *v39 = *(_QWORD *)&v43[8];
        *v40 = 1;
      }
      goto LABEL_32;
    }
    v6 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v22 + 8) + 32LL), &v41);
    if ( !v6 )
    {
      v18 = v30;
      v20 = v32;
      goto LABEL_13;
    }
  }
LABEL_32:
  WfpAleFreeMarshaledFqbnValue((__int64)&v41);
  if ( !v6 )
    LODWORD(v6) = v8;
  AlepCleanupModifiedBindRedirectLayerData(v42[13]);
  FeReleaseCalloutContextList(v42[10]);
  return (unsigned int)v6;
}
