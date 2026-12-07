/*
 * XREFs of IpFlcAddInterface
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     IppAddFlAllMulticastReferenceUnderLock
 *     IppAddFlPromiscuousReference
 *     IppCreateInterface
 *     IppDereferenceCompartment
 *     IppDereferenceInterface
 *     IppFindOrCreateCompartmentById
 *     IppNotifyInterfaceChange
 *     IppNotifyInterfaceChangeToNlClients
 *     IppSetOffloadEncapsulation
 *     IppUpdateFlPacketFilter
 *     IppValidateSetAllInterfaceParametersHelper
 *     McTemplateK0qzq_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall IpFlcAddInterface(__int64 a1)
{
  __int64 v1; // r13
  int *v3; // rcx
  int *v4; // rbx
  volatile signed __int32 *CompartmentById; // r14
  int AllParameters; // esi
  bool v7; // r12
  __int64 v8; // rdx
  __int64 v9; // r8
  int v10; // edx
  int v11; // r10d
  int v12; // r9d
  int v13; // r8d
  char v14; // cl
  char v15; // cl
  char v16; // cl
  char v17; // cl
  char v18; // cl
  char v19; // cl
  int v20; // eax
  char v21; // cl
  int v22; // eax
  int v23; // eax
  __int64 v24; // rcx
  __int64 v25; // rdx
  int v26; // r8d
  int v27; // eax
  int v28; // eax
  int v29; // eax
  int v30; // eax
  char v31; // cl
  char v32; // cl
  int v33; // eax
  char v34; // cl
  char v35; // cl
  char v36; // cl
  int v37; // eax
  char v38; // cl
  __int64 v39; // r9
  __int64 v40; // r8
  char v41; // cl
  char v42; // cl
  char v43; // cl
  char v44; // cl
  __int64 Interface; // rbx
  char v46; // al
  _DWORD *v48; // rdx
  __int64 *v49; // rax
  __int64 v50; // rcx
  unsigned __int8 *v51; // rdx
  int *v52; // rax
  __int64 *v53; // rax
  __int64 v54; // rcx
  int *v55; // rcx
  __int64 v56; // rax
  __int64 v57; // [rsp+20h] [rbp-E0h]
  __int64 v58; // [rsp+30h] [rbp-D0h]
  __int64 v59; // [rsp+40h] [rbp-C0h]
  __int64 v60; // [rsp+50h] [rbp-B0h]
  char v61; // [rsp+60h] [rbp-A0h] BYREF
  int v62; // [rsp+68h] [rbp-98h] BYREF
  int v63; // [rsp+6Ch] [rbp-94h] BYREF
  int v64; // [rsp+70h] [rbp-90h] BYREF
  int v65; // [rsp+74h] [rbp-8Ch] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-88h] BYREF
  __int64 v67; // [rsp+90h] [rbp-70h] BYREF
  __int64 v68; // [rsp+98h] [rbp-68h] BYREF
  __int128 v69; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v70; // [rsp+B0h] [rbp-50h]
  __int64 v71; // [rsp+C0h] [rbp-40h]
  char *v72; // [rsp+C8h] [rbp-38h]
  __int64 v73; // [rsp+D0h] [rbp-30h]
  _QWORD v74[30]; // [rsp+E0h] [rbp-20h] BYREF
  _EVENT_DATA_DESCRIPTOR v75; // [rsp+1D0h] [rbp+D0h] BYREF
  int *v76; // [rsp+1F0h] [rbp+F0h]
  __int64 v77; // [rsp+1F8h] [rbp+F8h]
  __int64 *v78; // [rsp+200h] [rbp+100h]
  __int64 v79; // [rsp+208h] [rbp+108h]
  int *v80; // [rsp+210h] [rbp+110h]
  __int64 v81; // [rsp+218h] [rbp+118h]
  int *v82; // [rsp+220h] [rbp+120h]
  __int64 v83; // [rsp+228h] [rbp+128h]
  char *v84; // [rsp+230h] [rbp+130h]
  __int64 v85; // [rsp+238h] [rbp+138h]
  int *v86; // [rsp+240h] [rbp+140h]
  __int64 v87; // [rsp+248h] [rbp+148h]

  v1 = *(_QWORD *)(a1 + 8);
  v3 = *(int **)(a1 + 32);
  v4 = *(int **)(v1 + 56);
  memset(&LockHandle, 0, sizeof(LockHandle));
  CompartmentById = IppFindOrCreateCompartmentById((__int64)v4, *v3, (v3[9] & 0x4000) != 0);
  if ( !CompartmentById )
  {
    if ( (unsigned int)dword_1C021B798 <= 5 || !tlgKeywordOn((__int64)&dword_1C021B798, 0x200000000000LL) )
    {
      return 3221225626LL;
    }
    v48 = *(_DWORD **)(a1 + 32);
    v76 = &v62;
    v49 = *(__int64 **)(a1 + 24);
    v62 = -1073741670;
    v77 = 4LL;
    v50 = *v49;
    v78 = &v67;
    v67 = v50;
    v79 = 8LL;
    v63 = v48[5];
    v80 = &v63;
    v81 = 4LL;
    v64 = v48[6];
    v82 = &v64;
    v83 = 4LL;
    LOBYTE(v49) = (v48[9] & 0x1000) != 0;
    v85 = 1LL;
    v61 = (char)v49;
    v84 = &v61;
    LODWORD(v49) = *v48;
    v51 = (unsigned __int8 *)&unk_1C01EA4C7;
    v65 = (int)v49;
    v52 = &v65;
    goto LABEL_127;
  }
  v68 = **(_QWORD **)(a1 + 24);
  memset(v74, 255, sizeof(v74));
  LODWORD(v60) = 0;
  LODWORD(v59) = 0;
  LODWORD(v58) = 240;
  v74[4] = 0LL;
  LODWORD(v74[5]) = 0;
  LODWORD(v74[15]) = 0;
  LODWORD(v74[27]) = 0;
  LODWORD(v57) = 8;
  AllParameters = NsiGetAllParameters(
                    0LL,
                    *((_QWORD *)v4 + 4),
                    7LL,
                    (__int64)&v68,
                    v57,
                    (__int64)v74,
                    v58,
                    0LL,
                    v59,
                    0LL,
                    v60);
  v7 = AllParameters >= 0;
  if ( v4 == &Ipv4Global && *((const NPI_MODULEID **)v4 + 4) == &NPI_MS_IPV4_MODULEID )
  {
    AllParameters = NetioRegSyncInterface(v68, (__int64)&Ipv4InterfaceRegKeyMapping, 7LL, (__int64)v74);
    if ( AllParameters >= 0 )
    {
LABEL_5:
      AllParameters = IppValidateSetAllInterfaceParametersHelper((__int64)v4, *(_QWORD *)(a1 + 32), (__int64)v74, 0LL);
      goto LABEL_6;
    }
    if ( (unk_1C022270E & 1) != 0 )
    {
      McTemplateK0qzq_EtwWriteTransfer(
        (__int64)L"Interface",
        v8,
        v9,
        *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
        L"Interface",
        AllParameters);
    }
  }
  else if ( AllParameters >= 0 )
  {
    goto LABEL_5;
  }
  if ( v7 )
  {
    goto LABEL_5;
  }
LABEL_6:
  if ( AllParameters < 0 )
  {
    memset(v74, 255, sizeof(v74));
    v10 = 0;
    v74[4] = 0LL;
    LODWORD(v74[27]) = 0;
    v13 = 0;
    v12 = 0;
    LODWORD(v74[5]) = 0;
    v11 = 0;
    LODWORD(v74[15]) = 0;
  }
  else
  {
    v10 = v74[27];
    v11 = v74[5];
    v12 = HIDWORD(v74[4]);
    v13 = v74[4];
  }
  if ( LODWORD(v74[6]) == -1 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 32) + 36LL) & 0x100) != 0 )
    {
      LODWORD(v74[6]) = v4[4939];
    }
    else
    {
      LODWORD(v74[6]) = 0;
    }
  }
  if ( HIDWORD(v74[6]) == -1 )
  {
    HIDWORD(v74[6]) = 500 * v4[4940];
  }
  v14 = v74[0];
  if ( LOBYTE(v74[0]) == 0xFF )
  {
    v14 = 0;
  }
  LOBYTE(v74[0]) = v14;
  if ( BYTE2(v74[1]) == 0xFF )
  {
    BYTE2(v74[1]) = v4[17] == 2;
  }
  if ( BYTE3(v74[1]) == 0xFF )
  {
    BYTE3(v74[1]) = v4[17] == 2;
  }
  v15 = BYTE4(v74[1]);
  if ( BYTE4(v74[1]) == 0xFF )
  {
    v15 = 0;
  }
  BYTE4(v74[1]) = v15;
  if ( BYTE1(v74[0]) == 0xFF )
  {
    BYTE1(v74[0]) = *((_DWORD *)CompartmentById + 17) == 0;
  }
  v16 = BYTE5(v74[28]);
  if ( BYTE5(v74[28]) == 0xFF )
  {
    v16 = 0;
  }
  BYTE5(v74[28]) = v16;
  if ( BYTE2(v74[0]) == 0xFF )
  {
    BYTE2(v74[0]) = (CompartmentById[16] & 8) != 0;
  }
  if ( BYTE3(v74[0]) == 0xFF )
  {
    BYTE3(v74[0]) = (CompartmentById[16] & 2) != 0;
  }
  if ( BYTE4(v74[0]) == 0xFF )
  {
    BYTE4(v74[0]) = (CompartmentById[16] & 4) != 0;
  }
  if ( BYTE5(v74[0]) == 0xFF )
  {
    BYTE5(v74[0]) = (*(_BYTE *)(*(_QWORD *)(a1 + 32) + 36LL) & 0x40) != 0;
  }
  if ( HIDWORD(v74[2]) == -1 )
  {
    HIDWORD(v74[2]) = v4[18];
  }
  v17 = BYTE1(v74[1]);
  if ( BYTE1(v74[1]) == 0xFF )
  {
    v17 = 0;
  }
  BYTE1(v74[1]) = v17;
  v18 = v74[1];
  if ( LOBYTE(v74[1]) == 0xFF )
  {
    v18 = 0;
  }
  LOBYTE(v74[1]) = v18;
  v19 = HIBYTE(v74[0]);
  v20 = v74[3];
  if ( HIBYTE(v74[0]) == 0xFF )
  {
    v19 = 0;
  }
  HIBYTE(v74[0]) = v19;
  if ( LODWORD(v74[3]) == -1 )
  {
    v20 = 0;
  }
  LODWORD(v74[3]) = v20;
  v21 = BYTE6(v74[0]);
  v22 = HIDWORD(v74[3]);
  if ( BYTE6(v74[0]) == 0xFF )
  {
    v21 = 1;
  }
  BYTE6(v74[0]) = v21;
  if ( HIDWORD(v74[3]) == -1 )
  {
    v22 = 0;
  }
  HIDWORD(v74[3]) = v22;
  v23 = v74[28];
  if ( LODWORD(v74[28]) == -1 )
  {
    v23 = 1;
  }
  LODWORD(v74[28]) = v23;
  if ( !v13 )
  {
    v13 = 30000;
  }
  LODWORD(v74[4]) = v13;
  if ( !v12 )
  {
    v12 = 1000;
  }
  HIDWORD(v74[4]) = v12;
  if ( !v11 )
  {
    v11 = 600000;
  }
  LODWORD(v74[5]) = v11;
  if ( HIDWORD(v74[5]) == -1 )
  {
    if ( v4[4926] == -1 )
    {
      HIDWORD(v74[5]) = *(unsigned __int8 *)(*(_QWORD *)(a1 + 32) + 12LL);
    }
    else
    {
      HIDWORD(v74[5]) = v4[4926];
    }
  }
  v24 = 0LL;
  if ( !v10 )
  {
    v10 = 1000;
  }
  LODWORD(v74[27]) = v10;
  v25 = *(_QWORD *)(a1 + 24);
  v26 = *(_DWORD *)(v25 + 8);
  do
  {
    if ( *((_DWORD *)&v74[7] + v24) == -1 )
    {
      v27 = 1;
      if ( (unsigned __int64)v24 <= 3 )
      {
        v27 = v26;
      }
      *((_DWORD *)&v74[7] + v24) = v27;
    }
    ++v24;
  }
  while ( v24 < 16 );
  v28 = HIDWORD(v74[15]);
  if ( HIDWORD(v74[15]) == -1 )
  {
    v28 = 0;
  }
  HIDWORD(v74[15]) = v28;
  v29 = v74[16];
  if ( LODWORD(v74[16]) == -1 )
  {
    v29 = 0;
  }
  LODWORD(v74[16]) = v29;
  v30 = HIDWORD(v74[16]);
  if ( HIDWORD(v74[16]) == -1 )
  {
    v30 = 0;
  }
  HIDWORD(v74[16]) = v30;
  v31 = v74[19];
  if ( LOBYTE(v74[19]) == 0xFF )
  {
    v31 = 0;
  }
  LOBYTE(v74[19]) = v31;
  v32 = BYTE5(v74[20]);
  v33 = HIDWORD(v74[19]);
  if ( BYTE5(v74[20]) == 0xFF )
  {
    v32 = 0;
  }
  BYTE5(v74[20]) = v32;
  if ( HIDWORD(v74[19]) == -1 )
  {
    v33 = 1800;
  }
  HIDWORD(v74[19]) = v33;
  v34 = v74[20];
  if ( LOBYTE(v74[20]) == 0xFF )
  {
    v34 = 1;
  }
  LOBYTE(v74[20]) = v34;
  v35 = BYTE2(v74[20]);
  if ( BYTE2(v74[20]) == 0xFF )
  {
    v35 = 0;
  }
  BYTE2(v74[20]) = v35;
  v36 = BYTE3(v74[20]);
  v37 = v74[23];
  if ( BYTE3(v74[20]) == 0xFF )
  {
    v36 = 0;
  }
  BYTE3(v74[20]) = v36;
  if ( LODWORD(v74[23]) == -1 )
  {
    v37 = 3;
  }
  LODWORD(v74[23]) = v37;
  v38 = BYTE5(v74[27]);
  if ( BYTE5(v74[27]) == 0xFF )
  {
    v38 = 0;
  }
  BYTE5(v74[27]) = v38;
  if ( BYTE4(v74[28]) == 0xFF )
  {
    BYTE4(v74[28]) = (*(_DWORD *)(*(_QWORD *)(a1 + 32) + 36LL) & 0x2000) != 0;
  }
  if ( BYTE6(v74[28]) == 0xFF )
  {
    BYTE6(v74[28]) = *((_BYTE *)v4 + 19724);
  }
  if ( HIBYTE(v74[28]) == 0xFF )
  {
    HIBYTE(v74[28]) = v4 == &Ipv6Global;
  }
  v39 = *(_QWORD *)(a1 + 16);
  v40 = *(_QWORD *)(a1 + 32);
  v41 = v74[29];
  if ( LOBYTE(v74[29]) == 0xFF )
  {
    v41 = 1;
  }
  LOBYTE(v74[29]) = v41;
  v42 = BYTE1(v74[29]);
  if ( BYTE1(v74[29]) == 0xFF )
  {
    v42 = 0;
  }
  BYTE1(v74[29]) = v42;
  v43 = BYTE2(v74[29]);
  if ( BYTE2(v74[29]) == 0xFF )
  {
    v43 = 0;
  }
  BYTE2(v74[29]) = v43;
  v44 = BYTE3(v74[29]);
  if ( BYTE3(v74[29]) == 0xFF )
  {
    v44 = 0;
  }
  BYTE3(v74[29]) = v44;
  Interface = IppCreateInterface((__int64)CompartmentById, v25, v40, v39, v1, v74);
  IppDereferenceCompartment((PVOID)CompartmentById);
  if ( !Interface )
  {
    if ( (unsigned int)dword_1C021B798 <= 5 || !tlgKeywordOn((__int64)&dword_1C021B798, 0x200000000000LL) )
    {
      return 3221225626LL;
    }
    v65 = -1073741670;
    v76 = &v65;
    v51 = (unsigned __int8 *)&dword_1C01EA538;
    v53 = *(__int64 **)(a1 + 24);
    v77 = 4LL;
    v54 = *v53;
    v78 = &v67;
    v67 = v54;
    v55 = *(int **)(a1 + 32);
    v79 = 8LL;
    v64 = v55[5];
    v80 = &v64;
    v81 = 4LL;
    v63 = v55[6];
    v82 = &v63;
    v83 = 4LL;
    LOBYTE(v53) = (v55[9] & 0x1000) != 0;
    v85 = 1LL;
    v61 = (char)v53;
    v84 = &v61;
    v62 = *v55;
    v52 = &v62;
LABEL_127:
    v86 = v52;
    v87 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C021B798, v51, 0LL, 0LL, 8u, &v75);
    return 3221225626LL;
  }
  **(_QWORD **)(a1 + 40) = Interface;
  if ( (*(_BYTE *)(Interface + 408) & 0x10) != 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(Interface + 392), &LockHandle);
    while ( *(_DWORD *)(Interface + 400) )
    {
      ;
    }
    v61 = 1;
    v73 = 0LL;
    v70 = *(unsigned __int64 *)(Interface + 112);
    v71 = 0LL;
    v72 = &v61;
    v56 = *(_QWORD *)(Interface + 120);
    v69 = 0LL;
    HIDWORD(v70) = 20;
    LODWORD(v73) = 1;
    (*(void (__fastcall **)(__int128 *))(*(_QWORD *)(v56 + 24) + 16LL))(&v69);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( ((unsigned __int8)~(*(_BYTE *)(Interface + 413) >> 2) & (unsigned __int8)~(*(_BYTE *)(Interface + 410) >> 3) & 1) == 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(Interface + 392), &LockHandle);
    while ( *(_DWORD *)(Interface + 400) )
    {
      ;
    }
    if ( (*(_BYTE *)(Interface + 410) & 8) != 0 )
    {
      IppAddFlAllMulticastReferenceUnderLock(Interface, 0LL, 0LL);
    }
    if ( (*(_BYTE *)(Interface + 413) & 4) != 0 )
    {
      IppAddFlAllMulticastReferenceUnderLock(Interface, 0LL, 0LL);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( (*(_BYTE *)(Interface + 413) & 2) != 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(Interface + 392), &LockHandle);
    while ( *(_DWORD *)(Interface + 400) )
    {
      ;
    }
    IppAddFlPromiscuousReference(Interface, 0LL, 0LL);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( (*(_BYTE *)(Interface + 413) & 8) != 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(Interface + 392), &LockHandle);
    while ( *(_DWORD *)(Interface + 400) )
    {
      ;
    }
    IppUpdateFlPacketFilter(Interface, 0LL, 0LL);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(Interface + 392), &LockHandle);
  while ( *(_DWORD *)(Interface + 400) )
  {
    ;
  }
  v46 = *(_BYTE *)(Interface + 410);
  if ( (v46 & 0x30) != 0 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  else
  {
    *(_BYTE *)(Interface + 410) = v46 | 0x20;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    IppSetOffloadEncapsulation(Interface, 1);
  }
  IppNotifyInterfaceChangeToNlClients((__int64 *)Interface, 1);
  IppNotifyInterfaceChange(Interface, 0, 1, 0LL, 0);
  IppDereferenceInterface((PVOID)Interface);
  return 0LL;
}
