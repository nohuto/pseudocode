/*
 * XREFs of AleNotifyEndpointTeardown @ 0x1C004EE84
 * Callers:
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0013A50 (TcpCleanupTcbWorkQueueRoutine.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C004DBD4 (WfpAleEndpointTeardownHandler.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C004E910 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C004EF88 (UdpCloseEndpoint.c)
 * Callees:
 *     WfpAleFreeMarshaledFqbnValue @ 0x1C0055D78 (WfpAleFreeMarshaledFqbnValue.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0059160 (InitializeEndpointContextFromParentContext.c)
 *     WfpMarshalIncomingValues @ 0x1C00AFF08 (WfpMarshalIncomingValues.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     AlepSetResourceReleaseMetadata @ 0x1C00DE14A (AlepSetResourceReleaseMetadata.c)
 *     WfpAleMarshalFqbnValue @ 0x1C00DE2DE (WfpAleMarshalFqbnValue.c)
 */

__int64 __fastcall AleNotifyEndpointTeardown(_DWORD *SpinLock, unsigned __int16 a2)
{
  KSPIN_LOCK v4; // rdi
  unsigned __int16 v5; // si
  __int64 result; // rax
  bool v7; // zf
  __int64 v8; // rdx
  KSPIN_LOCK v9; // rcx
  void *v10; // r12
  int v11; // r15d
  int v12; // eax
  KSPIN_LOCK v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  int v16; // r8d
  __int64 v17; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE *v18; // [rsp+38h] [rbp-C8h]
  __int64 v19; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v20; // [rsp+48h] [rbp-B8h]
  __int64 v21; // [rsp+50h] [rbp-B0h] BYREF
  KSPIN_LOCK v22; // [rsp+58h] [rbp-A8h]
  __int128 v23; // [rsp+60h] [rbp-A0h] BYREF
  _OWORD v24[2]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v25; // [rsp+90h] [rbp-70h]
  _BYTE v26[656]; // [rsp+A0h] [rbp-60h] BYREF
  int v27; // [rsp+330h] [rbp+230h] BYREF
  __int64 *v28; // [rsp+338h] [rbp+238h]
  int v29; // [rsp+340h] [rbp+240h]
  __int64 *v30; // [rsp+348h] [rbp+248h]
  int v31; // [rsp+350h] [rbp+250h]
  __int64 v32; // [rsp+358h] [rbp+258h]
  int v33; // [rsp+360h] [rbp+260h]
  __int64 v34; // [rsp+368h] [rbp+268h]
  int v35; // [rsp+370h] [rbp+270h]
  __int64 v36; // [rsp+378h] [rbp+278h]
  int v37; // [rsp+380h] [rbp+280h]
  __int64 v38; // [rsp+388h] [rbp+288h]
  int v39; // [rsp+390h] [rbp+290h]
  __int64 v40; // [rsp+398h] [rbp+298h]
  int v41; // [rsp+3A0h] [rbp+2A0h]
  __int64 v42; // [rsp+3A8h] [rbp+2A8h]
  int v43; // [rsp+3B0h] [rbp+2B0h]
  void *v44; // [rsp+3B8h] [rbp+2B8h]
  int v45; // [rsp+3C0h] [rbp+2C0h]
  __int128 *v46; // [rsp+3C8h] [rbp+2C8h]
  int v47; // [rsp+3D0h] [rbp+2D0h]
  __int64 v48; // [rsp+3D8h] [rbp+2D8h]
  _BYTE v49[176]; // [rsp+3E0h] [rbp+2E0h] BYREF

  if ( (SpinLock[13] & 0x10) != 0 )
    v4 = *((_QWORD *)SpinLock + 59);
  else
    v4 = 0LL;
  v19 = 0LL;
  LODWORD(v20) = 0;
  v21 = 0LL;
  LODWORD(v22) = 0;
  v17 = 0LL;
  LODWORD(v18) = 0;
  WORD2(v18) = 0;
  DWORD1(v24[0]) = 0;
  v23 = 0LL;
  v5 = (a2 != 2) + 62;
  result = KfdIsLayerEmpty(v5);
  if ( !(_DWORD)result )
  {
    memset(v26, 0, sizeof(v26));
    v7 = (SpinLock[12] & 0x200) == 0;
    memset(v24, 0, sizeof(v24));
    v25 = 0LL;
    if ( !v7 || !InitializeEndpointContextFromParentContext((PKSPIN_LOCK)SpinLock) )
    {
      v9 = *((_QWORD *)SpinLock + 60);
      v10 = &gAleNullSid;
      v11 = SpinLock[12] & 0x10;
      v20 = *(_QWORD *)(v9 + 16);
      v12 = *(unsigned __int16 *)(v9 + 10);
      v13 = *((_QWORD *)SpinLock + 61);
      LODWORD(v19) = v12;
      v22 = v13 + 208;
      LODWORD(v21) = *(_DWORD *)(v13 + 72);
      if ( *(_QWORD *)(v13 + 264) )
        v10 = *(void **)(v13 + 264);
      v14 = *(_QWORD *)(v13 + 144);
      if ( !v14 || !WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v14 + 8) + 32LL), &v23) )
      {
        v31 = 0;
        v28 = &v19;
        v30 = &v21;
        v27 = 37;
        v29 = 38;
        v33 = 7;
        if ( v4 )
        {
          v15 = **(_QWORD **)(v4 + 16);
          v34 = *(int *)(v4 + 24);
          v32 = v15;
        }
        else
        {
          v32 = 0LL;
          v34 = 0LL;
        }
        v36 = *((unsigned __int16 *)SpinLock + 31);
        v38 = (int)SpinLock[10];
        v35 = 3;
        v37 = 2;
        v39 = 18;
        if ( v4 )
          v40 = *(_QWORD *)(v4 + 8) + 16LL;
        else
          v40 = 0LL;
        v41 = 35;
        v43 = 44;
        v44 = v10;
        v45 = 45;
        v42 = v11 != 0 ? 0x10 : 0;
        v47 = 47;
        v46 = &v23;
        v48 = (unsigned int)SpinLock[153];
        WfpMarshalIncomingValues(a2, &v27, 11LL, v49);
        LOWORD(v17) = (a2 != 2) + 62;
        v18 = v49;
        HIDWORD(v17) = v16;
        AlepSetResourceReleaseMetadata(SpinLock, v26);
        KfdClassify(v5, &v17, v26, 0LL, 0LL, v24);
      }
    }
    return WfpAleFreeMarshaledFqbnValue(&v23, v8);
  }
  return result;
}
