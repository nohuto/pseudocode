/*
 * XREFs of AleNotifyEndpointTeardown
 * Callers:
 *     TcpCleanupEndpointWorkQueueRoutine
 *     TcpCleanupTcbWorkQueueRoutine
 *     UdpCloseEndpoint
 *     WfpAleEndpointTeardownHandler
 * Callees:
 *     __security_check_cookie
 *     AlepSetResourceReleaseMetadata
 *     InitializeEndpointContextFromParentContext
 *     memset
 *     WfpAleFreeMarshaledFqbnValue
 *     WfpAleMarshalFqbnValue
 *     WfpMarshalIncomingValues
 */

unsigned __int64 __fastcall AleNotifyEndpointTeardown(_DWORD *SpinLock, __int16 a2)
{
  KSPIN_LOCK v4; // rdi
  unsigned __int16 v5; // si
  unsigned __int64 result; // rax
  bool v7; // zf
  KSPIN_LOCK v8; // rcx
  void *v9; // r12
  int v10; // r15d
  int v11; // eax
  KSPIN_LOCK v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  int v15; // r8d
  __int64 v16; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE *v17; // [rsp+38h] [rbp-C8h]
  __int64 v18; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+48h] [rbp-B8h]
  __int64 v20; // [rsp+50h] [rbp-B0h] BYREF
  KSPIN_LOCK v21; // [rsp+58h] [rbp-A8h]
  __int128 v22; // [rsp+60h] [rbp-A0h] BYREF
  _OWORD v23[2]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v24; // [rsp+90h] [rbp-70h]
  _BYTE v25[656]; // [rsp+A0h] [rbp-60h] BYREF
  int v26; // [rsp+330h] [rbp+230h] BYREF
  __int64 *v27; // [rsp+338h] [rbp+238h]
  int v28; // [rsp+340h] [rbp+240h]
  __int64 *v29; // [rsp+348h] [rbp+248h]
  int v30; // [rsp+350h] [rbp+250h]
  __int64 v31; // [rsp+358h] [rbp+258h]
  int v32; // [rsp+360h] [rbp+260h]
  __int64 v33; // [rsp+368h] [rbp+268h]
  int v34; // [rsp+370h] [rbp+270h]
  __int64 v35; // [rsp+378h] [rbp+278h]
  int v36; // [rsp+380h] [rbp+280h]
  __int64 v37; // [rsp+388h] [rbp+288h]
  int v38; // [rsp+390h] [rbp+290h]
  __int64 v39; // [rsp+398h] [rbp+298h]
  int v40; // [rsp+3A0h] [rbp+2A0h]
  __int64 v41; // [rsp+3A8h] [rbp+2A8h]
  int v42; // [rsp+3B0h] [rbp+2B0h]
  void *v43; // [rsp+3B8h] [rbp+2B8h]
  int v44; // [rsp+3C0h] [rbp+2C0h]
  __int128 *v45; // [rsp+3C8h] [rbp+2C8h]
  int v46; // [rsp+3D0h] [rbp+2D0h]
  __int64 v47; // [rsp+3D8h] [rbp+2D8h]
  _BYTE v48[176]; // [rsp+3E0h] [rbp+2E0h] BYREF

  if ( (SpinLock[13] & 0x10) != 0 )
  {
    v4 = *((_QWORD *)SpinLock + 59);
  }
  else
  {
    v4 = 0LL;
  }
  v18 = 0LL;
  LODWORD(v19) = 0;
  v20 = 0LL;
  LODWORD(v21) = 0;
  v16 = 0LL;
  LODWORD(v17) = 0;
  WORD2(v17) = 0;
  DWORD1(v23[0]) = 0;
  v22 = 0LL;
  v5 = (a2 != 2) + 62;
  result = KfdIsLayerEmpty(v5);
  if ( !(_DWORD)result )
  {
    memset(v25, 0, sizeof(v25));
    v7 = (SpinLock[12] & 0x200) == 0;
    memset(v23, 0, sizeof(v23));
    v24 = 0LL;
    if ( !v7 || !InitializeEndpointContextFromParentContext((__int64)SpinLock) )
    {
      v8 = *((_QWORD *)SpinLock + 60);
      v9 = &gAleNullSid;
      v10 = SpinLock[12] & 0x10;
      v19 = *(_QWORD *)(v8 + 16);
      v11 = *(unsigned __int16 *)(v8 + 10);
      v12 = *((_QWORD *)SpinLock + 61);
      LODWORD(v18) = v11;
      v21 = v12 + 208;
      LODWORD(v20) = *(_DWORD *)(v12 + 72);
      if ( *(_QWORD *)(v12 + 264) )
      {
        v9 = *(void **)(v12 + 264);
      }
      v13 = *(_QWORD *)(v12 + 144);
      if ( !v13 || !WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v13 + 8) + 32LL), (unsigned int *)&v22) )
      {
        v30 = 0;
        v27 = &v18;
        v29 = &v20;
        v26 = 37;
        v28 = 38;
        v32 = 7;
        if ( v4 )
        {
          v14 = **(_QWORD **)(v4 + 16);
          v33 = *(int *)(v4 + 24);
          v31 = v14;
        }
        else
        {
          v31 = 0LL;
          v33 = 0LL;
        }
        v35 = *((unsigned __int16 *)SpinLock + 31);
        v37 = (int)SpinLock[10];
        v34 = 3;
        v36 = 2;
        v38 = 18;
        if ( v4 )
        {
          v39 = *(_QWORD *)(v4 + 8) + 16LL;
        }
        else
        {
          v39 = 0LL;
        }
        v40 = 35;
        v42 = 44;
        v43 = v9;
        v44 = 45;
        v41 = v10 != 0 ? 0x10 : 0;
        v46 = 47;
        v45 = &v22;
        v47 = (unsigned int)SpinLock[153];
        WfpMarshalIncomingValues(a2, (__int64)&v26, 0xBu, (__int64)v48);
        LOWORD(v16) = (a2 != 2) + 62;
        v17 = v48;
        HIDWORD(v16) = v15;
        AlepSetResourceReleaseMetadata((__int64)SpinLock, (__int64)v25);
        KfdClassify(v5, (__int64)&v16, (__int64)v25, 0LL, 0LL, (__int64)v23);
      }
    }
    return WfpAleFreeMarshaledFqbnValue((__int64)&v22);
  }
  return result;
}
