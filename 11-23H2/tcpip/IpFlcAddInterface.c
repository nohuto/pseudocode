/*
 * XREFs of IpFlcAddInterface @ 0x1C008F210
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceCompartment @ 0x1C0049288 (IppDereferenceCompartment.c)
 *     IppDereferenceInterface @ 0x1C004D644 (IppDereferenceInterface.c)
 *     _tlgKeywordOn @ 0x1C005737C (_tlgKeywordOn.c)
 *     IppNotifyInterfaceChangeToNlClients @ 0x1C008E0B8 (IppNotifyInterfaceChangeToNlClients.c)
 *     IppFindOrCreateCompartmentById @ 0x1C008F878 (IppFindOrCreateCompartmentById.c)
 *     IppCreateInterface @ 0x1C008FB60 (IppCreateInterface.c)
 *     IppSetOffloadEncapsulation @ 0x1C0090AC8 (IppSetOffloadEncapsulation.c)
 *     IppValidateSetAllInterfaceParametersHelper @ 0x1C0092D54 (IppValidateSetAllInterfaceParametersHelper.c)
 *     IppNotifyInterfaceChange @ 0x1C0093BBC (IppNotifyInterfaceChange.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C00ACDDC (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     IppAddFlAllMulticastReferenceUnderLock @ 0x1C017E7C4 (IppAddFlAllMulticastReferenceUnderLock.c)
 *     IppAddFlPromiscuousReference @ 0x1C017E7F4 (IppAddFlPromiscuousReference.c)
 *     IppUpdateFlPacketFilter @ 0x1C0180648 (IppUpdateFlPacketFilter.c)
 *     McTemplateK0qzq_EtwWriteTransfer @ 0x1C0181058 (McTemplateK0qzq_EtwWriteTransfer.c)
 */

__int64 __fastcall IpFlcAddInterface(__int64 a1)
{
  __int64 v1; // r13
  unsigned int *v3; // rcx
  int *v4; // rbx
  __int64 v5; // r8
  __int64 CompartmentById; // r14
  int AllParameters; // esi
  bool v8; // r12
  int v9; // edx
  int v10; // r8d
  int v11; // edx
  int v12; // r10d
  int v13; // r9d
  int v14; // r8d
  char v15; // cl
  char v16; // cl
  char v17; // cl
  char v18; // cl
  char v19; // cl
  char v20; // cl
  int v21; // eax
  char v22; // cl
  int v23; // eax
  int v24; // eax
  __int64 v25; // rcx
  __int64 v26; // rdx
  int v27; // r8d
  int v28; // eax
  int v29; // eax
  int v30; // eax
  int v31; // eax
  char v32; // cl
  char v33; // cl
  int v34; // eax
  char v35; // cl
  char v36; // cl
  char v37; // cl
  int v38; // eax
  char v39; // cl
  __int64 v40; // r9
  __int64 v41; // r8
  char v42; // cl
  char v43; // cl
  char v44; // cl
  char v45; // cl
  __int64 Interface; // rbx
  char v47; // al
  _DWORD *v49; // rdx
  __int64 *v50; // rax
  __int64 v51; // rcx
  const int *v52; // rdx
  int *v53; // rax
  __int64 *v54; // rax
  __int64 v55; // rcx
  int *v56; // rcx
  __int64 v57; // rax
  char v58; // [rsp+60h] [rbp-A0h] BYREF
  int v59; // [rsp+68h] [rbp-98h] BYREF
  int v60; // [rsp+6Ch] [rbp-94h] BYREF
  int v61; // [rsp+70h] [rbp-90h] BYREF
  int v62; // [rsp+74h] [rbp-8Ch] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-88h] BYREF
  __int64 v64; // [rsp+90h] [rbp-70h] BYREF
  __int64 v65; // [rsp+98h] [rbp-68h] BYREF
  __int128 v66; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v67; // [rsp+B0h] [rbp-50h]
  __int64 v68; // [rsp+C0h] [rbp-40h]
  char *v69; // [rsp+C8h] [rbp-38h]
  __int64 v70; // [rsp+D0h] [rbp-30h]
  _QWORD v71[30]; // [rsp+E0h] [rbp-20h] BYREF
  char v72[32]; // [rsp+1D0h] [rbp+D0h] BYREF
  int *v73; // [rsp+1F0h] [rbp+F0h]
  __int64 v74; // [rsp+1F8h] [rbp+F8h]
  __int64 *v75; // [rsp+200h] [rbp+100h]
  __int64 v76; // [rsp+208h] [rbp+108h]
  int *v77; // [rsp+210h] [rbp+110h]
  __int64 v78; // [rsp+218h] [rbp+118h]
  int *v79; // [rsp+220h] [rbp+120h]
  __int64 v80; // [rsp+228h] [rbp+128h]
  char *v81; // [rsp+230h] [rbp+130h]
  __int64 v82; // [rsp+238h] [rbp+138h]
  int *v83; // [rsp+240h] [rbp+140h]
  __int64 v84; // [rsp+248h] [rbp+148h]

  v1 = *(_QWORD *)(a1 + 8);
  v3 = *(unsigned int **)(a1 + 32);
  v4 = *(int **)(v1 + 56);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = v3[9] >> 14;
  LOBYTE(v5) = (v3[9] & 0x4000) != 0;
  CompartmentById = IppFindOrCreateCompartmentById(v4, *v3, v5);
  if ( !CompartmentById )
  {
    if ( (unsigned int)dword_1C021B798 <= 5 || !tlgKeywordOn((__int64)&dword_1C021B798, 0x200000000000LL) )
      return 3221225626LL;
    v49 = *(_DWORD **)(a1 + 32);
    v73 = &v59;
    v50 = *(__int64 **)(a1 + 24);
    v59 = -1073741670;
    v74 = 4LL;
    v51 = *v50;
    v75 = &v64;
    v64 = v51;
    v76 = 8LL;
    v60 = v49[5];
    v77 = &v60;
    v78 = 4LL;
    v61 = v49[6];
    v79 = &v61;
    v80 = 4LL;
    LOBYTE(v50) = (v49[9] & 0x1000) != 0;
    v82 = 1LL;
    v58 = (char)v50;
    v81 = &v58;
    LODWORD(v50) = *v49;
    v52 = (const int *)&unk_1C01EA4C7;
    v62 = (int)v50;
    v53 = &v62;
    goto LABEL_127;
  }
  v65 = **(_QWORD **)(a1 + 24);
  memset(v71, 255, sizeof(v71));
  v71[4] = 0LL;
  LODWORD(v71[5]) = 0;
  LODWORD(v71[15]) = 0;
  LODWORD(v71[27]) = 0;
  AllParameters = NsiGetAllParameters(0LL, *((_QWORD *)v4 + 4), 7LL, &v65, 8, v71, 240, 0LL, 0, 0LL, 0);
  v8 = AllParameters >= 0;
  if ( v4 == &Ipv4Global && *((const NPI_MODULEID **)v4 + 4) == &NPI_MS_IPV4_MODULEID )
  {
    AllParameters = NetioRegSyncInterface(v65, &Ipv4InterfaceRegKeyMapping, 7LL, v71);
    if ( AllParameters >= 0 )
    {
LABEL_5:
      AllParameters = IppValidateSetAllInterfaceParametersHelper(v4, *(_QWORD *)(a1 + 32), v71, 0LL);
      goto LABEL_6;
    }
    if ( (byte_1C022270E & 1) != 0 )
      McTemplateK0qzq_EtwWriteTransfer(
        (unsigned int)L"Interface",
        v9,
        v10,
        *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
        (__int64)L"Interface",
        AllParameters);
  }
  else if ( AllParameters >= 0 )
  {
    goto LABEL_5;
  }
  if ( v8 )
    goto LABEL_5;
LABEL_6:
  if ( AllParameters < 0 )
  {
    memset(v71, 255, sizeof(v71));
    v11 = 0;
    v71[4] = 0LL;
    LODWORD(v71[27]) = 0;
    v14 = 0;
    v13 = 0;
    LODWORD(v71[5]) = 0;
    v12 = 0;
    LODWORD(v71[15]) = 0;
  }
  else
  {
    v11 = v71[27];
    v12 = v71[5];
    v13 = HIDWORD(v71[4]);
    v14 = v71[4];
  }
  if ( LODWORD(v71[6]) == -1 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 32) + 36LL) & 0x100) != 0 )
      LODWORD(v71[6]) = v4[4939];
    else
      LODWORD(v71[6]) = 0;
  }
  if ( HIDWORD(v71[6]) == -1 )
    HIDWORD(v71[6]) = 500 * v4[4940];
  v15 = v71[0];
  if ( LOBYTE(v71[0]) == 0xFF )
    v15 = 0;
  LOBYTE(v71[0]) = v15;
  if ( BYTE2(v71[1]) == 0xFF )
    BYTE2(v71[1]) = v4[17] == 2;
  if ( BYTE3(v71[1]) == 0xFF )
    BYTE3(v71[1]) = v4[17] == 2;
  v16 = BYTE4(v71[1]);
  if ( BYTE4(v71[1]) == 0xFF )
    v16 = 0;
  BYTE4(v71[1]) = v16;
  if ( BYTE1(v71[0]) == 0xFF )
    BYTE1(v71[0]) = *(_DWORD *)(CompartmentById + 68) == 0;
  v17 = BYTE5(v71[28]);
  if ( BYTE5(v71[28]) == 0xFF )
    v17 = 0;
  BYTE5(v71[28]) = v17;
  if ( BYTE2(v71[0]) == 0xFF )
    BYTE2(v71[0]) = (*(_BYTE *)(CompartmentById + 64) & 8) != 0;
  if ( BYTE3(v71[0]) == 0xFF )
    BYTE3(v71[0]) = (*(_BYTE *)(CompartmentById + 64) & 2) != 0;
  if ( BYTE4(v71[0]) == 0xFF )
    BYTE4(v71[0]) = (*(_BYTE *)(CompartmentById + 64) & 4) != 0;
  if ( BYTE5(v71[0]) == 0xFF )
    BYTE5(v71[0]) = (*(_BYTE *)(*(_QWORD *)(a1 + 32) + 36LL) & 0x40) != 0;
  if ( HIDWORD(v71[2]) == -1 )
    HIDWORD(v71[2]) = v4[18];
  v18 = BYTE1(v71[1]);
  if ( BYTE1(v71[1]) == 0xFF )
    v18 = 0;
  BYTE1(v71[1]) = v18;
  v19 = v71[1];
  if ( LOBYTE(v71[1]) == 0xFF )
    v19 = 0;
  LOBYTE(v71[1]) = v19;
  v20 = HIBYTE(v71[0]);
  v21 = v71[3];
  if ( HIBYTE(v71[0]) == 0xFF )
    v20 = 0;
  HIBYTE(v71[0]) = v20;
  if ( LODWORD(v71[3]) == -1 )
    v21 = 0;
  LODWORD(v71[3]) = v21;
  v22 = BYTE6(v71[0]);
  v23 = HIDWORD(v71[3]);
  if ( BYTE6(v71[0]) == 0xFF )
    v22 = 1;
  BYTE6(v71[0]) = v22;
  if ( HIDWORD(v71[3]) == -1 )
    v23 = 0;
  HIDWORD(v71[3]) = v23;
  v24 = v71[28];
  if ( LODWORD(v71[28]) == -1 )
    v24 = 1;
  LODWORD(v71[28]) = v24;
  if ( !v14 )
    v14 = 30000;
  LODWORD(v71[4]) = v14;
  if ( !v13 )
    v13 = 1000;
  HIDWORD(v71[4]) = v13;
  if ( !v12 )
    v12 = 600000;
  LODWORD(v71[5]) = v12;
  if ( HIDWORD(v71[5]) == -1 )
  {
    if ( v4[4926] == -1 )
      HIDWORD(v71[5]) = *(unsigned __int8 *)(*(_QWORD *)(a1 + 32) + 12LL);
    else
      HIDWORD(v71[5]) = v4[4926];
  }
  v25 = 0LL;
  if ( !v11 )
    v11 = 1000;
  LODWORD(v71[27]) = v11;
  v26 = *(_QWORD *)(a1 + 24);
  v27 = *(_DWORD *)(v26 + 8);
  do
  {
    if ( *((_DWORD *)&v71[7] + v25) == -1 )
    {
      v28 = 1;
      if ( (unsigned __int64)v25 <= 3 )
        v28 = v27;
      *((_DWORD *)&v71[7] + v25) = v28;
    }
    ++v25;
  }
  while ( v25 < 16 );
  v29 = HIDWORD(v71[15]);
  if ( HIDWORD(v71[15]) == -1 )
    v29 = 0;
  HIDWORD(v71[15]) = v29;
  v30 = v71[16];
  if ( LODWORD(v71[16]) == -1 )
    v30 = 0;
  LODWORD(v71[16]) = v30;
  v31 = HIDWORD(v71[16]);
  if ( HIDWORD(v71[16]) == -1 )
    v31 = 0;
  HIDWORD(v71[16]) = v31;
  v32 = v71[19];
  if ( LOBYTE(v71[19]) == 0xFF )
    v32 = 0;
  LOBYTE(v71[19]) = v32;
  v33 = BYTE5(v71[20]);
  v34 = HIDWORD(v71[19]);
  if ( BYTE5(v71[20]) == 0xFF )
    v33 = 0;
  BYTE5(v71[20]) = v33;
  if ( HIDWORD(v71[19]) == -1 )
    v34 = 1800;
  HIDWORD(v71[19]) = v34;
  v35 = v71[20];
  if ( LOBYTE(v71[20]) == 0xFF )
    v35 = 1;
  LOBYTE(v71[20]) = v35;
  v36 = BYTE2(v71[20]);
  if ( BYTE2(v71[20]) == 0xFF )
    v36 = 0;
  BYTE2(v71[20]) = v36;
  v37 = BYTE3(v71[20]);
  v38 = v71[23];
  if ( BYTE3(v71[20]) == 0xFF )
    v37 = 0;
  BYTE3(v71[20]) = v37;
  if ( LODWORD(v71[23]) == -1 )
    v38 = 3;
  LODWORD(v71[23]) = v38;
  v39 = BYTE5(v71[27]);
  if ( BYTE5(v71[27]) == 0xFF )
    v39 = 0;
  BYTE5(v71[27]) = v39;
  if ( BYTE4(v71[28]) == 0xFF )
    BYTE4(v71[28]) = (*(_DWORD *)(*(_QWORD *)(a1 + 32) + 36LL) & 0x2000) != 0;
  if ( BYTE6(v71[28]) == 0xFF )
    BYTE6(v71[28]) = *((_BYTE *)v4 + 19724);
  if ( HIBYTE(v71[28]) == 0xFF )
    HIBYTE(v71[28]) = v4 == &Ipv6Global;
  v40 = *(_QWORD *)(a1 + 16);
  v41 = *(_QWORD *)(a1 + 32);
  v42 = v71[29];
  if ( LOBYTE(v71[29]) == 0xFF )
    v42 = 1;
  LOBYTE(v71[29]) = v42;
  v43 = BYTE1(v71[29]);
  if ( BYTE1(v71[29]) == 0xFF )
    v43 = 0;
  BYTE1(v71[29]) = v43;
  v44 = BYTE2(v71[29]);
  if ( BYTE2(v71[29]) == 0xFF )
    v44 = 0;
  BYTE2(v71[29]) = v44;
  v45 = BYTE3(v71[29]);
  if ( BYTE3(v71[29]) == 0xFF )
    v45 = 0;
  BYTE3(v71[29]) = v45;
  Interface = IppCreateInterface(CompartmentById, v26, v41, v40, v1, (__int64)v71);
  IppDereferenceCompartment((PVOID)CompartmentById);
  if ( !Interface )
  {
    if ( (unsigned int)dword_1C021B798 <= 5 || !tlgKeywordOn((__int64)&dword_1C021B798, 0x200000000000LL) )
      return 3221225626LL;
    v62 = -1073741670;
    v73 = &v62;
    v52 = &dword_1C01EA538;
    v54 = *(__int64 **)(a1 + 24);
    v74 = 4LL;
    v55 = *v54;
    v75 = &v64;
    v64 = v55;
    v56 = *(int **)(a1 + 32);
    v76 = 8LL;
    v61 = v56[5];
    v77 = &v61;
    v78 = 4LL;
    v60 = v56[6];
    v79 = &v60;
    v80 = 4LL;
    LOBYTE(v54) = (v56[9] & 0x1000) != 0;
    v82 = 1LL;
    v58 = (char)v54;
    v81 = &v58;
    v59 = *v56;
    v53 = &v59;
LABEL_127:
    v83 = v53;
    v84 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((int)&dword_1C021B798, (int)v52, 0, 0, 8u, (PEVENT_DATA_DESCRIPTOR)v72);
    return 3221225626LL;
  }
  **(_QWORD **)(a1 + 40) = Interface;
  if ( (*(_BYTE *)(Interface + 408) & 0x10) != 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(Interface + 392), &LockHandle);
    while ( *(_DWORD *)(Interface + 400) )
      ;
    v58 = 1;
    v70 = 0LL;
    v67 = *(unsigned __int64 *)(Interface + 112);
    v68 = 0LL;
    v69 = &v58;
    v57 = *(_QWORD *)(Interface + 120);
    v66 = 0LL;
    HIDWORD(v67) = 20;
    LODWORD(v70) = 1;
    (*(void (__fastcall **)(__int128 *))(*(_QWORD *)(v57 + 24) + 16LL))(&v66);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( ((unsigned __int8)~(*(_BYTE *)(Interface + 413) >> 2) & (unsigned __int8)~(*(_BYTE *)(Interface + 410) >> 3) & 1) == 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(Interface + 392), &LockHandle);
    while ( *(_DWORD *)(Interface + 400) )
      ;
    if ( (*(_BYTE *)(Interface + 410) & 8) != 0 )
      IppAddFlAllMulticastReferenceUnderLock(Interface, 0LL, 0LL);
    if ( (*(_BYTE *)(Interface + 413) & 4) != 0 )
      IppAddFlAllMulticastReferenceUnderLock(Interface, 0LL, 0LL);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( (*(_BYTE *)(Interface + 413) & 2) != 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(Interface + 392), &LockHandle);
    while ( *(_DWORD *)(Interface + 400) )
      ;
    IppAddFlPromiscuousReference(Interface, 0LL, 0LL);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( (*(_BYTE *)(Interface + 413) & 8) != 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(Interface + 392), &LockHandle);
    while ( *(_DWORD *)(Interface + 400) )
      ;
    IppUpdateFlPacketFilter(Interface, 0LL, 0LL);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(Interface + 392), &LockHandle);
  while ( *(_DWORD *)(Interface + 400) )
    ;
  v47 = *(_BYTE *)(Interface + 410);
  if ( (v47 & 0x30) != 0 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  else
  {
    *(_BYTE *)(Interface + 410) = v47 | 0x20;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    IppSetOffloadEncapsulation(Interface, 1LL);
  }
  IppNotifyInterfaceChangeToNlClients((__int64 *)Interface, 1);
  IppNotifyInterfaceChange(Interface, 0, 1, 0, 0);
  IppDereferenceInterface((PVOID)Interface);
  return 0LL;
}
