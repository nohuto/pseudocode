/*
 * XREFs of RaidRegisterForRuntimePowerManagement
 * Callers:
 *     RaUnitRegisterForIdleDetection
 *     StorpAdapterInitializePoFxPower
 *     StorpUnitInitializePoFxPower
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     RaidAllocatePool
 *     RaidGetStorPoFxComponent
 *     RaidGetStorPoFxFState
 */

__int64 __fastcall RaidRegisterForRuntimePowerManagement(PDEVICE_OBJECT Pdo, int *a2, __int64 a3, POHANDLE *a4)
{
  unsigned int v4; // esi
  unsigned int v5; // r14d
  unsigned int v6; // r10d
  unsigned int v10; // r9d
  char i; // r15
  char *StorPoFxComponent; // rax
  int v13; // r10d
  char *v14; // r11
  unsigned int v15; // ebx
  unsigned int j; // edx
  char *StorPoFxFState; // rax
  int v18; // edx
  unsigned int v19; // r9d
  unsigned int v20; // ecx
  _DWORD *Pool; // rax
  _DWORD *v22; // rbx
  __int64 v24; // r9
  char *DeviceExtension; // rcx
  unsigned int v26; // r11d
  __int64 v27; // rsi
  char *v28; // rax
  int v29; // r11d
  __int64 v30; // r10
  char *v31; // r12
  unsigned int v32; // r8d
  __int128 v33; // xmm0
  __int64 v34; // rax
  char v35; // cl
  unsigned int v36; // edx
  char *v37; // rax
  int v38; // edx
  __int64 v39; // r9
  __int64 v40; // r10
  _QWORD *v41; // rcx
  __int64 v42; // r12
  bool v43; // zf
  _QWORD *v44; // rax
  KSPIN_LOCK *v45; // rcx
  char v46; // r15
  NTSTATUS v47; // esi
  __int64 v48; // rcx
  int v49; // eax
  int v50; // eax
  int v51; // ebx
  __int64 v52; // r8
  __int64 v53; // r9
  int v54; // r10d
  int v55; // r11d
  __int64 v56; // rcx
  __int64 v57; // rcx
  __int64 v58; // r8
  __int64 v59; // r9
  int v60; // r10d
  char v61; // [rsp+30h] [rbp-D0h] BYREF
  char v62; // [rsp+31h] [rbp-CFh] BYREF
  char v63; // [rsp+32h] [rbp-CEh] BYREF
  int v64; // [rsp+34h] [rbp-CCh] BYREF
  int v65; // [rsp+38h] [rbp-C8h] BYREF
  int v66; // [rsp+3Ch] [rbp-C4h] BYREF
  int v67; // [rsp+40h] [rbp-C0h] BYREF
  POHANDLE *Handle; // [rsp+48h] [rbp-B8h] BYREF
  int v69; // [rsp+50h] [rbp-B0h] BYREF
  int v70; // [rsp+54h] [rbp-ACh] BYREF
  _QWORD InputBuffer[2]; // [rsp+58h] [rbp-A8h] BYREF
  int v72; // [rsp+68h] [rbp-98h]
  int v73; // [rsp+6Ch] [rbp-94h]
  _EVENT_DATA_DESCRIPTOR v74; // [rsp+70h] [rbp-90h] BYREF
  __int64 v75; // [rsp+90h] [rbp-70h]
  __int64 v76; // [rsp+98h] [rbp-68h]
  POHANDLE **v77; // [rsp+A0h] [rbp-60h]
  __int64 v78; // [rsp+A8h] [rbp-58h]
  int *v79; // [rsp+B0h] [rbp-50h]
  __int64 v80; // [rsp+B8h] [rbp-48h]
  char *v81; // [rsp+C0h] [rbp-40h]
  __int64 v82; // [rsp+C8h] [rbp-38h]
  int *v83; // [rsp+D0h] [rbp-30h]
  __int64 v84; // [rsp+D8h] [rbp-28h]
  int *v85; // [rsp+E0h] [rbp-20h]
  __int64 v86; // [rsp+E8h] [rbp-18h]
  int *v87; // [rsp+F0h] [rbp-10h]
  __int64 v88; // [rsp+F8h] [rbp-8h]
  int *v89; // [rsp+100h] [rbp+0h]
  __int64 v90; // [rsp+108h] [rbp+8h]
  int *v91; // [rsp+110h] [rbp+10h]
  __int64 v92; // [rsp+118h] [rbp+18h]
  int *v93; // [rsp+120h] [rbp+20h]
  __int64 v94; // [rsp+128h] [rbp+28h]
  int *v95; // [rsp+130h] [rbp+30h]
  __int64 v96; // [rsp+138h] [rbp+38h]
  POHANDLE **p_Handle; // [rsp+140h] [rbp+40h]
  __int64 v98; // [rsp+148h] [rbp+48h]

  v4 = a2[2];
  v5 = 0;
  v6 = 0;
  Handle = a4;
  v61 = 0;
  v10 = 104;
  for ( i = 1; v6 < v4; v6 = v13 + 1 )
  {
    StorPoFxComponent = RaidGetStorPoFxComponent(a2, v6);
    v14 = StorPoFxComponent;
    if ( StorPoFxComponent )
    {
      v10 += 56;
      if ( *((_DWORD *)StorPoFxComponent + 2) > v5 )
      {
        v5 = *((_DWORD *)StorPoFxComponent + 2);
      }
    }
    v15 = *((_DWORD *)StorPoFxComponent + 2);
    for ( j = 0; j < v15; v10 = v20 )
    {
      StorPoFxFState = RaidGetStorPoFxFState(v14, j);
      v20 = v19 + 24;
      if ( !StorPoFxFState )
      {
        v20 = v19;
      }
      j = v18 + 1;
    }
  }
  Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, v10, 0x4F506152u, Pdo);
  v22 = Pool;
  if ( !Pool )
  {
    return 3221225626LL;
  }
  Pool[24] = v4;
  LOBYTE(v24) = 3;
  *Pool = 3;
  *((_QWORD *)Pool + 11) = a3;
  DeviceExtension = (char *)Pdo->DeviceExtension;
  if ( *(_DWORD *)DeviceExtension == 1094997074
    && ((a2[3] & 2) != 0 || DeviceExtension[107] < 0 && *((_DWORD *)DeviceExtension + 1228) == -1) )
  {
    *((_QWORD *)Pool + 1) |= 0xFFEE000000000000uLL;
  }
  *((_QWORD *)Pool + 1) |= 0x20uLL;
  v26 = 0;
  if ( v4 )
  {
    do
    {
      v27 = 14LL * v26;
      v28 = RaidGetStorPoFxComponent(a2, v26);
      *(_QWORD *)&v22[v27 + 34] = v30;
      v31 = v28;
      v32 = *((_DWORD *)v28 + 2);
      v22[v27 + 33] = v32;
      v22[v27 + 32] = *((_DWORD *)v28 + 3);
      v33 = *((_OWORD *)v28 + 1);
      *(_QWORD *)&v22[v27 + 30] = 1LL;
      v34 = *(_QWORD *)&v22[v27 + 30];
      *(_OWORD *)&v22[v27 + 26] = v33;
      if ( (a2[3] & 0x100) != 0 )
      {
        v34 = v24;
      }
      v35 = 0;
      *(_QWORD *)&v22[v27 + 30] = v34;
      if ( v32 <= 1 )
      {
        v35 = i;
      }
      v36 = 0;
      i = v35;
      if ( v32 )
      {
        do
        {
          v37 = RaidGetStorPoFxFState(v31, v36);
          v36 = v38 + 1;
          *(_DWORD *)(v40 + 8 * v39 + 16) = *((_DWORD *)v37 + 6);
          *(_QWORD *)(v40 + 8 * v39 + 8) = *((_QWORD *)v37 + 2);
          *(_QWORD *)(v40 + 8 * v39) = *((_QWORD *)v37 + 1);
        }
        while ( v36 < v22[v27 + 33] );
        LOBYTE(v24) = 3;
      }
      v26 = v29 + 1;
    }
    while ( v26 < v22[24] );
  }
  v41 = Pdo->DeviceExtension;
  if ( *(_DWORD *)v41 != 1431193940 )
  {
    v42 = v41[4];
    if ( !i )
    {
      *((_QWORD *)v22 + 4) = &StorPortAdapterIdleState;
    }
    v43 = DFxEnabled == 0;
    *((_QWORD *)v22 + 2) = StorPortAdapterActiveCondition;
    *((_QWORD *)v22 + 3) = &StorPortAdapterIdleCondition;
    *((_QWORD *)v22 + 6) = StorPortAdapterPowerNotRequiredStep1;
    *((_QWORD *)v22 + 5) = StorPortAdapterPowerRequiredStep1;
    *((_QWORD *)v22 + 7) = StorPortAdapterPowerControl;
    if ( !v43 && ((unsigned __int8)a2[3] & (unsigned __int8)v24) == 0 )
    {
      *((_QWORD *)v22 + 8) = StorPortAdapterDirectedPowerUp;
      *((_QWORD *)v22 + 9) = StorPortAdapterDirectedPowerDown;
      if ( (a2[3] & 0x40) != 0 )
      {
        *((_QWORD *)v22 + 1) |= 6uLL;
      }
      v44 = v41 + 707;
      v45 = v41 + 710;
      goto LABEL_39;
    }
LABEL_40:
    v46 = 1;
    goto LABEL_41;
  }
  v42 = v41[1];
  if ( !i )
  {
    *((_QWORD *)v22 + 4) = &StorPortUnitIdleState;
  }
  v43 = DFxEnabled == 0;
  *((_QWORD *)v22 + 2) = StorPortUnitActiveConditionStep1;
  *((_QWORD *)v22 + 3) = StorPortUnitIdleCondition;
  *((_QWORD *)v22 + 6) = StorPortUnitPowerNotRequiredStep1;
  *((_QWORD *)v22 + 5) = StorPortUnitPowerRequiredStep1;
  *((_QWORD *)v22 + 7) = StorPortUnitPowerControl;
  if ( v43 || ((unsigned __int8)a2[3] & (unsigned __int8)v24) != 0 )
  {
    goto LABEL_40;
  }
  *((_QWORD *)v22 + 1) |= 6uLL;
  *((_QWORD *)v22 + 8) = StorPortUnitDirectedPowerUp;
  *((_QWORD *)v22 + 9) = StorPortUnitDirectedPowerDown;
  v44 = v41 + 425;
  v45 = v41 + 428;
LABEL_39:
  v44[1] = v44;
  *v44 = v44;
  KeInitializeSpinLock(v45);
  v46 = v61;
LABEL_41:
  v47 = PoFxRegisterDevice(Pdo, (PPO_FX_DEVICE)v22, Handle);
  ExFreePoolWithTag(v22, 'OPaR');
  if ( v47 >= 0 )
  {
    if ( v46 )
    {
      InputBuffer[0] = 58LL;
      v43 = (a2[3] & 0x40) == 0;
      v73 = 0;
      InputBuffer[1] = v42;
      v49 = 2;
      if ( !v43 )
      {
        v49 = 6;
      }
      v72 = v49;
      ZwPowerInformation(PowerInformationInternal, InputBuffer, 0x18u, 0LL, 0);
    }
    v50 = *(_DWORD *)Pdo->DeviceExtension;
    if ( v50 == 1431193940 )
    {
      v51 = 0;
      if ( (unsigned int)*a2 >= 2 )
      {
        v51 = a2[4];
      }
      if ( (unsigned int)dword_1C00930C8 > 5 )
      {
        if ( tlgKeywordOn(v48, 0x400000000000LL) )
        {
          v56 = *(_QWORD *)(v53 + 24);
          v76 = 16LL;
          v78 = 16LL;
          v75 = v56 + 5000;
          v77 = (POHANDLE **)(v53 + 2024);
          v69 = *(_DWORD *)(v56 + 56);
          v79 = &v69;
          v61 = *(_BYTE *)(v53 + 96);
          v81 = &v61;
          v62 = *(_BYTE *)(v53 + 97);
          v83 = (int *)&v62;
          v63 = *(_BYTE *)(v53 + 98);
          v85 = (int *)&v63;
          v87 = &v70;
          v64 = a2[2];
          v89 = &v64;
          v91 = &v65;
          v66 = a2[3];
          v93 = &v66;
          v95 = &v67;
          p_Handle = &Handle;
          v80 = 4LL;
          v82 = 1LL;
          v84 = 1LL;
          v86 = 1LL;
          v70 = v54;
          v88 = 4LL;
          v90 = 4LL;
          v65 = v5;
          v92 = 4LL;
          v94 = 4LL;
          v67 = v51;
          v96 = 4LL;
          LODWORD(Handle) = v55;
          v98 = 4LL;
          tlgWriteTransfer_EtwWriteTransfer(v56, byte_1C0084D77, v52, v53, 0xEu, &v74);
        }
      }
    }
    else if ( v50 == 1094997074
           && (unsigned int)dword_1C00930C8 > 5
           && tlgKeywordOn((unsigned int)*a2, 0x400000000000LL) )
    {
      v76 = 16LL;
      v75 = v59 + 5000;
      LODWORD(Handle) = v57;
      v77 = &Handle;
      v67 = a2[2];
      v79 = &v67;
      v81 = (char *)&v66;
      v65 = a2[3];
      v83 = &v65;
      v85 = &v64;
      v78 = 4LL;
      v80 = 4LL;
      v66 = v5;
      v82 = 4LL;
      v84 = 4LL;
      v64 = v60;
      v86 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(v57, (unsigned __int8 *)dword_1C0084E3E, v58, v59, 8u, &v74);
    }
  }
  return (unsigned int)v47;
}
