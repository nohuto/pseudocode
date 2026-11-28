/*
 * XREFs of USBPORT_OpenEndpoint @ 0x1C0012B54
 * Callers:
 *     USBPORT_NeoCreateDevice @ 0x1C0014704 (USBPORT_NeoCreateDevice.c)
 *     USBPORT_InitRootHubDeviceHandle @ 0x1C00374A0 (USBPORT_InitRootHubDeviceHandle.c)
 *     USBPORT_InternalOpenInterface @ 0x1C0040324 (USBPORT_InternalOpenInterface.c)
 * Callees:
 *     USBPORT_MiniportStatus_TO_USBDStatus @ 0x1C0004B04 (USBPORT_MiniportStatus_TO_USBDStatus.c)
 *     USBPORT_AddPipeHandle @ 0x1C0004E50 (USBPORT_AddPipeHandle.c)
 *     USBPORT_SetUSBDError @ 0x1C0005AC8 (USBPORT_SetUSBDError.c)
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_SetGlobalEndpointState @ 0x1C0008D90 (USBPORT_SetGlobalEndpointState.c)
 *     USBPORT_ReferenceEndpoint @ 0x1C0010668 (USBPORT_ReferenceEndpoint.c)
 *     USBPORT_CloseEndpointRefList @ 0x1C00126C0 (USBPORT_CloseEndpointRefList.c)
 *     USBPORT_AllocateBandwidthUSB20 @ 0x1C00129D8 (USBPORT_AllocateBandwidthUSB20.c)
 *     MPx_FreeBandwidth @ 0x1C0012AF0 (MPx_FreeBandwidth.c)
 *     MPf_QueryEndpointRequirements @ 0x1C001331C (MPf_QueryEndpointRequirements.c)
 *     MPx_OpenEndpoint @ 0x1C00133B0 (MPx_OpenEndpoint.c)
 *     USBPORT_HalAllocateCommonBuffer @ 0x1C00134A0 (USBPORT_HalAllocateCommonBuffer.c)
 *     USBPORT_HalFreeCommonBufferToFreeList @ 0x1C001370C (USBPORT_HalFreeCommonBufferToFreeList.c)
 *     USBPORT_EtwWriteHcDeviceEndpoint @ 0x1C0013854 (USBPORT_EtwWriteHcDeviceEndpoint.c)
 *     MPx_InitializeHsbEndpoint @ 0x1C00138D4 (MPx_InitializeHsbEndpoint.c)
 *     MPf_DbgFreeEndpoint @ 0x1C0013F4C (MPf_DbgFreeEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C0019280 (_guard_dispatch_icall_nop.c)
 *     USBPORT_AllocateBandwidthUSB11 @ 0x1C0027758 (USBPORT_AllocateBandwidthUSB11.c)
 *     USBPORT_CalculateUsbBandwidth @ 0x1C0027AF4 (USBPORT_CalculateUsbBandwidth.c)
 *     USBPORT_Ev_Rh_IntrEp_Open @ 0x1C0036FF4 (USBPORT_Ev_Rh_IntrEp_Open.c)
 *     USBPORT_DereferenceTt @ 0x1C003A6A8 (USBPORT_DereferenceTt.c)
 *     USBPORT_ReferenceTt @ 0x1C003B060 (USBPORT_ReferenceTt.c)
 */

__int64 __fastcall USBPORT_OpenEndpoint(ULONG_PTR a1, __int64 a2, __int64 a3, int *a4, char a5)
{
  int v7; // edi
  char v8; // r15
  ULONG_PTR v11; // r14
  __int64 v12; // rcx
  __int64 v13; // rdx
  unsigned int v14; // eax
  __int64 Pool2; // rax
  ULONG_PTR v16; // rbx
  int v17; // ebp
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 v21; // rdx
  int *v22; // rcx
  __int16 v23; // cx
  unsigned __int16 v24; // ax
  unsigned __int16 v25; // dx
  __int16 v26; // dx
  __int16 v27; // ax
  __int16 v28; // r8
  char v29; // al
  int v30; // edx
  int v31; // r9d
  int *v32; // rdi
  int v33; // ecx
  int v34; // eax
  __int64 v35; // rax
  __int64 v36; // rcx
  int BandwidthUSB20; // eax
  bool v38; // di
  bool v39; // zf
  unsigned int v40; // eax
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 CommonBuffer; // rcx
  int v44; // edi
  int v45; // eax
  unsigned int v46; // edx
  int v47; // ebp
  int *v49; // rcx
  PKSPIN_LOCK *v50; // rdi
  __int64 v51; // rax
  _QWORD *v52; // rax
  _QWORD *v53; // rax
  char v54; // al
  unsigned __int8 v55; // r8
  char v56; // cl
  char v57; // al
  unsigned __int8 v58; // al
  int v59; // ecx
  char v60; // dl
  char v61; // cl
  __int64 v62; // rdi
  __int64 v63; // rdx
  __int64 (__fastcall *v64)(_QWORD, ULONG_PTR, ULONG_PTR, _QWORD, __int64, _QWORD); // rax
  int v65; // eax
  __int64 v66; // rdx
  __int64 v67; // rcx
  char BandwidthUSB11; // al
  __int64 v69; // rdx
  void *v70; // rcx
  void *v71; // rcx
  int *v72; // rcx
  ULONG_PTR v73; // [rsp+20h] [rbp-58h]
  ULONG_PTR v74; // [rsp+20h] [rbp-58h]
  __int64 v75; // [rsp+80h] [rbp+8h] BYREF
  int *v76; // [rsp+98h] [rbp+20h]

  v76 = a4;
  v7 = 0;
  v8 = 0;
  USBPORT_AssertSig(a1, *(_DWORD *)a1, 0x48766544u);
  v11 = *(_QWORD *)(a2 + 64);
  USBPORT_AssertSig(v11, *(_DWORD *)v11, 0x4F444648u);
  v12 = *(_QWORD *)(a2 + 64);
  if ( *(_QWORD *)(v12 + 40) )
  {
    v13 = *(_QWORD *)(v12 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
    *(_DWORD *)v13 = 725971055;
    *(_QWORD *)(v13 + 8) = a3;
    *(_QWORD *)(v13 + 16) = *(unsigned int *)(v11 + 4584);
    *(_QWORD *)(v13 + 24) = *(unsigned int *)(*(_QWORD *)(v11 + 1096) + 76LL);
  }
  if ( !*(_WORD *)(a3 + 8) )
  {
    _InterlockedOr((volatile signed __int32 *)(a3 + 12), 2u);
    _InterlockedAnd((volatile signed __int32 *)(a3 + 12), 0xFFFFFFFE);
    *(_QWORD *)(a3 + 24) = 235802126LL;
    USBPORT_AddPipeHandle(a1, a3);
    return (unsigned int)v7;
  }
  v14 = *(_DWORD *)(v11 + 4584);
  if ( v14 )
  {
    Pool2 = ExAllocatePool2(64LL, v14, 1885500277LL);
    v16 = Pool2;
    if ( Pool2 )
    {
      *(_DWORD *)(Pool2 + 16) = 1346724712;
      v17 = 2;
      *(_DWORD *)(Pool2 + 32) = 0;
      *(_DWORD *)(Pool2 + 96) = 0;
      *(_DWORD *)(Pool2 + 704) = *(_DWORD *)(*(_QWORD *)(v11 + 1096) + 76LL);
      *(_DWORD *)(Pool2 + 88) = *(_DWORD *)(v11 + 4372);
      *(_QWORD *)(Pool2 + 664) = Pool2;
      *(_DWORD *)(Pool2 + 656) = 1718767685;
      *(_DWORD *)(Pool2 + 680) = 1348958022;
      if ( (*(_BYTE *)(a1 + 152) & 2) != 0 )
        *(_DWORD *)(Pool2 + 32) = 2;
      *(_QWORD *)(Pool2 + 520) = Pool2 + 512;
      *(_QWORD *)(Pool2 + 512) = Pool2 + 512;
      KeInitializeEvent((PRKEVENT)(Pool2 + 528), NotificationEvent, 0);
      LODWORD(v73) = 1886343237;
      v7 = USBPORT_ReferenceEndpoint(a2, v16, (int)v16 + 560, v16, v73);
      if ( (v7 & 0xC0000000) == 0xC0000000 )
      {
        ExFreePoolWithTag((PVOID)v16, 0x70627375u);
        v19 = 0LL;
        v16 = 0LL;
        goto LABEL_131;
      }
      *(_QWORD *)(v16 + 40) = a2;
      v18 = *(_QWORD *)(a1 + 56);
      if ( v18 )
      {
        v7 = USBPORT_ReferenceTt(a2, v18, v16, 1414819941LL);
        if ( (v7 & 0xC0000000) == 0xC0000000 )
        {
          v19 = 0LL;
          goto LABEL_131;
        }
        v49 = *(int **)(a1 + 56);
        *(_QWORD *)(v16 + 64) = v49;
        USBPORT_AssertSig((ULONG_PTR)v49, *v49, 0x54546368u);
      }
      v7 = MPx_InitializeHsbEndpoint(v11, v16, *(_QWORD *)(v16 + 64));
      v19 = 0LL;
      if ( (v7 & 0xC0000000) != 0xC0000000 )
      {
        if ( *(_BYTE *)(v11 + 5776) )
        {
          v50 = (PKSPIN_LOCK *)(v16 + 24);
          if ( v16 != -24LL )
          {
            *v50 = 0LL;
            v51 = ExAllocatePool2(64LL, 40LL, 1885500277LL);
            if ( v51 )
              *v50 = (PKSPIN_LOCK)v51;
          }
          if ( !*v50 )
          {
            v7 = -1073741670;
            if ( v76 )
              *v76 = -1073737728;
            goto LABEL_133;
          }
          KeInitializeSpinLock(*v50);
          v52 = *v50 + 3;
          v52[1] = v52;
          *v52 = v52;
          v53 = *v50 + 1;
          v53[1] = v53;
          *v53 = v53;
        }
        v20 = *(_QWORD *)(a2 + 64);
        if ( *(_QWORD *)(v20 + 40) )
        {
          v21 = *(_QWORD *)(v20 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32));
          *(_DWORD *)v21 = 728068207;
          *(_QWORD *)(v21 + 8) = a3;
          *(_QWORD *)(v21 + 16) = *(unsigned int *)(v11 + 4584);
          *(_QWORD *)(v21 + 24) = *(unsigned int *)(*(_QWORD *)(v11 + 1096) + 76LL);
        }
        *(_QWORD *)(v16 + 296) = v16 + 288;
        *(_QWORD *)(v16 + 288) = v16 + 288;
        *(_QWORD *)(v16 + 312) = v16 + 304;
        *(_QWORD *)(v16 + 304) = v16 + 304;
        *(_QWORD *)(v16 + 384) = v16 + 376;
        *(_QWORD *)(v16 + 376) = v16 + 376;
        *(_QWORD *)(v16 + 400) = v16 + 392;
        *(_QWORD *)(v16 + 392) = v16 + 392;
        KeInitializeEvent((PRKEVENT)(v16 + 104), NotificationEvent, 1u);
        KeInitializeEvent((PRKEVENT)(v16 + 128), NotificationEvent, 1u);
        *(_WORD *)(v16 + 424) = *(_WORD *)(a1 + 4);
        v22 = *(int **)(v16 + 64);
        if ( v22 )
        {
          USBPORT_AssertSig((ULONG_PTR)v22, *v22, 0x54546368u);
          v23 = *(_WORD *)(*(_QWORD *)(v16 + 64) + 8LL);
        }
        else
        {
          v23 = -1;
        }
        *(_WORD *)(v16 + 480) = v23;
        *(_WORD *)(v16 + 482) = *(_WORD *)(a1 + 6);
        v24 = *(_WORD *)(a3 + 8);
        v25 = v24;
        if ( *(_WORD *)(a1 + 134) < 0x250u )
        {
          v26 = v24 & 0x7FF;
          *(_WORD *)(v16 + 488) = v24 & 0x7FF;
          v27 = ((v24 >> 11) & 3) + 1;
          *(_BYTE *)(v16 + 486) = v27;
          v25 = v26 * v27;
        }
        *(_WORD *)(v16 + 428) = v25;
        v28 = *(unsigned __int8 *)(a3 + 6);
        *(_WORD *)(v16 + 426) = v28;
        v29 = *(_BYTE *)(a3 + 7) & 3;
        switch ( v29 )
        {
          case 1:
            *(_DWORD *)(v16 + 444) = 0;
            v30 = 0;
            break;
          case 2:
            *(_DWORD *)(v16 + 444) = 2;
            v30 = 2;
            break;
          case 3:
            *(_DWORD *)(v16 + 444) = 3;
            v30 = 3;
            break;
          default:
            *(_DWORD *)(v16 + 444) = 1;
            v30 = 1;
            break;
        }
        v31 = *(_DWORD *)(a1 + 128);
        *(_DWORD *)(v16 + 432) = v31;
        switch ( v30 )
        {
          case 0:
            *(_DWORD *)(v16 + 476) = 0x1000000;
            goto LABEL_26;
          case 1:
            *(_DWORD *)(v16 + 476) = 4096;
            if ( v28 )
              *(_DWORD *)(v16 + 476) = 0x10000;
            goto LABEL_26;
          case 2:
            *(_DWORD *)(v16 + 476) = 0x10000;
            if ( (*(_BYTE *)(a3 + 7) & 8) == 0 )
              goto LABEL_26;
            break;
          default:
            *(_DWORD *)(v16 + 476) = 1024;
            v54 = *(_BYTE *)(a3 + 7);
            if ( (v54 & 4) != 0 )
            {
              *(_DWORD *)(v16 + 472) |= 0x10000u;
              v54 = *(_BYTE *)(a3 + 7);
            }
            if ( v54 >= 0 )
            {
LABEL_26:
              *(_BYTE *)(v16 + 430) = 0;
              if ( v30 == 3 )
              {
                v55 = *(_BYTE *)(a3 + 10);
                if ( v31 == 2 )
                {
                  v56 = v55 - 1;
                  if ( !v55 )
                    v56 = 0;
                  v57 = v56;
                  if ( (unsigned __int8)v56 > 5u )
                    v57 = 5;
                  v55 = 1 << v57;
                }
                *(_BYTE *)(v16 + 430) = 32;
                v58 = 32;
                v59 = 3;
                if ( v55 && v55 < 0x20u )
                {
                  if ( v31 || v55 >= 8u )
                  {
                    if ( (v55 & 0x20) == 0 )
                    {
                      do
                        v58 >>= 1;
                      while ( (v58 & v55) == 0 );
                      *(_BYTE *)(v16 + 430) = v58;
                      v59 = *(_DWORD *)(v16 + 444);
                    }
                  }
                  else
                  {
                    *(_BYTE *)(v16 + 430) = 8;
                    v58 = 8;
                  }
                }
                *(_BYTE *)(v16 + 431) = v58;
                v30 = v59;
              }
              if ( !v30 )
              {
                if ( v31 == 2 )
                {
                  v60 = *(_BYTE *)(a3 + 10) - 1;
                  if ( !*(_BYTE *)(a3 + 10) )
                    v60 = 0;
                  v61 = v60;
                  if ( (unsigned __int8)v60 > 5u )
                    v61 = 5;
                  *(_BYTE *)(v16 + 430) = 1 << v61;
                }
                else
                {
                  *(_BYTE *)(v16 + 430) = 1;
                }
              }
              *(_DWORD *)(v16 + 448) = (unsigned __int8)~*(_BYTE *)(a3 + 6) >> 7;
              v32 = *(int **)(a2 + 64);
              USBPORT_AssertSig((ULONG_PTR)v32, *v32, 0x4F444648u);
              v33 = *(_DWORD *)(v16 + 32);
              v19 = 0LL;
              if ( (v33 & 2) == 0 && (v32[330] & 0x10) != 0 )
              {
                v34 = *(_DWORD *)(v16 + 444);
                if ( v34 )
                {
                  if ( v34 != 3 )
                  {
                    v35 = *(_QWORD *)(v16 + 64);
                    if ( v35 )
                    {
                      if ( (*(_DWORD *)(v35 + 84) & 2) == 0
                        && (*(_WORD *)(a1 + 140) != 1102 || *(_WORD *)(a1 + 142) != 12304) )
                      {
                        *(_DWORD *)(v16 + 32) = v33 | 0x1000;
                      }
                    }
                  }
                }
              }
              v36 = *(_QWORD *)(v11 + 1096);
              if ( (*(_DWORD *)(v36 + 60) & 0x418) == 0 || (*(_DWORD *)(v36 + 60) & 0x418) == 8 )
              {
                *(_DWORD *)(v16 + 436) = USBPORT_CalculateUsbBandwidth(
                                           v36,
                                           *(unsigned __int16 *)(v16 + 428),
                                           *(_DWORD *)(v16 + 432),
                                           *(_DWORD *)(v16 + 444),
                                           *(_DWORD *)(v16 + 448));
                BandwidthUSB11 = USBPORT_AllocateBandwidthUSB11(*(_QWORD *)(v11 + 16), v16);
                v19 = 0LL;
                v38 = BandwidthUSB11;
                v8 = BandwidthUSB11;
                if ( BandwidthUSB11 )
                {
                  *(_DWORD *)(v16 + 32) |= 0x100u;
                  goto LABEL_38;
                }
              }
              else
              {
                if ( (*(_DWORD *)(v36 + 60) & 0x418) != 0x10 )
                {
                  if ( (*(_DWORD *)(v36 + 60) & 0x418) == 0x400
                    || (*(_DWORD *)(v36 + 60) & 0x418) == 0x408
                    || (*(_DWORD *)(v36 + 60) & 0x418) == 0x410 )
                  {
                    v62 = *(_QWORD *)(v16 + 64);
                    if ( v62 )
                    {
                      USBPORT_AssertSig(*(_QWORD *)(v16 + 64), *(_DWORD *)v62, 0x54546368u);
                      v36 = *(_QWORD *)(v11 + 1096);
                      v19 = 0LL;
                      v63 = *(_QWORD *)(v62 + 88);
                    }
                    else
                    {
                      v63 = 0LL;
                    }
                    v64 = *(__int64 (__fastcall **)(_QWORD, ULONG_PTR, ULONG_PTR, _QWORD, __int64, _QWORD))(v36 + 768);
                    if ( v64 )
                    {
                      v65 = v64(
                              *(_QWORD *)(v11 + 1088),
                              v16 + 424,
                              v16 + 712,
                              *(_QWORD *)(v11 + 5264),
                              v63,
                              *(_QWORD *)(v16 + 496));
                      v19 = 0LL;
                      if ( !v65 )
                      {
                        *(_DWORD *)(v16 + 32) |= 0x200u;
                        v8 = 1;
                        goto LABEL_38;
                      }
                    }
                  }
                  v8 = 0;
                  goto LABEL_122;
                }
                BandwidthUSB20 = USBPORT_AllocateBandwidthUSB20(*(_QWORD *)(v11 + 16), v16);
                v19 = 0LL;
                v38 = BandwidthUSB20 >= 0;
              }
              v8 = v38;
              if ( v38 )
              {
LABEL_38:
                if ( a5 || !*(_DWORD *)(v16 + 444) )
                  *(_DWORD *)(v16 + 472) |= 4u;
                goto LABEL_40;
              }
LABEL_122:
              v66 = *(_QWORD *)(a2 + 64);
              if ( *(_QWORD *)(v66 + 40) )
              {
                v67 = *(_QWORD *)(v66 + 40)
                    + 32LL
                    * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v66 + 24)) & *(_DWORD *)(v66 + 32));
                *(_DWORD *)v67 = 1463971694;
                *(_QWORD *)(v67 + 8) = v16;
                *(_QWORD *)(v67 + 16) = 0LL;
                *(_QWORD *)(v67 + 24) = 0LL;
              }
              v7 = -1073741823;
              if ( v76 )
                *v76 = -2147481856;
LABEL_133:
              v69 = *(_QWORD *)(v16 + 416);
              if ( v69 )
              {
                USBPORT_HalFreeCommonBufferToFreeList(a2, v69, v19);
                *(_QWORD *)(v16 + 416) = 0LL;
              }
              if ( v8 )
                MPx_FreeBandwidth(v11, v16);
              v70 = *(void **)(v16 + 496);
              if ( v70 )
              {
                ExFreePoolWithTag(v70, 0x70627375u);
                *(_QWORD *)(v16 + 496) = 0LL;
              }
              v71 = *(void **)(v16 + 24);
              if ( v71 )
              {
                ExFreePoolWithTag(v71, 0x70627375u);
                *(_QWORD *)(v16 + 24) = 0LL;
              }
              v72 = *(int **)(v16 + 64);
              if ( v72 )
              {
                USBPORT_AssertSig((ULONG_PTR)v72, *v72, 0x54546368u);
                USBPORT_DereferenceTt(a2, *(_QWORD *)(v16 + 64), v16, 1414819941LL);
                *(_QWORD *)(v16 + 64) = 0LL;
              }
              MPf_DbgFreeEndpoint(v11, v16);
              USBPORT_CloseEndpointRefList(a2, v16);
              ExFreePoolWithTag((PVOID)v16, 0x70627375u);
              return (unsigned int)v7;
            }
            break;
        }
        *(_DWORD *)(v16 + 472) |= 0x20000u;
        goto LABEL_26;
      }
LABEL_131:
      v8 = 0;
      if ( v7 < 0 )
      {
LABEL_132:
        if ( !v16 )
          return (unsigned int)v7;
        goto LABEL_133;
      }
LABEL_40:
      if ( (*(_DWORD *)(v16 + 32) & 2) != 0 )
      {
        v47 = 0;
        if ( *(_DWORD *)(v16 + 444) == 3 && (USBPORT_Ev_Rh_IntrEp_Open(a2, v16) & 0xC0000000) == 0xC0000000 )
          v47 = -2147482880;
LABEL_57:
        v7 = USBPORT_SetUSBDError(0LL, v47);
        if ( v76 )
          *v76 = v47;
        if ( v7 >= 0 )
        {
          USBPORT_AssertSig(v16, *(_DWORD *)(v16 + 16), 0x50456368u);
          LODWORD(v74) = 1768968261;
          v7 = USBPORT_ReferenceEndpoint(a2, v16, (int)a3 + 24, a3, v74);
          if ( v7 >= 0 )
          {
            USBPORT_AddPipeHandle(a1, a3);
            USBPORT_SetGlobalEndpointState(a2, v16, 1);
            _InterlockedAnd((volatile signed __int32 *)(a3 + 12), 0xFFFFFFFE);
            USBPORT_SetGlobalEndpointState(a2, v16, 4);
            *(_DWORD *)(v16 + 628) = *(_DWORD *)(a3 + 4);
            *(_WORD *)(v16 + 632) = *(_WORD *)(a3 + 8);
            *(_BYTE *)(v16 + 634) = *(_BYTE *)(a3 + 10);
            USBPORT_EtwWriteHcDeviceEndpoint(a2, a1, v16, &USBPORT_ETW_EVENT_ENDPOINT_OPEN);
            return (unsigned int)v7;
          }
        }
        goto LABEL_132;
      }
      v39 = (*(_DWORD *)(v11 + 1320) & 0x400) == 0;
      v40 = 0;
      v75 = 0LL;
      if ( v39 )
      {
        MPf_QueryEndpointRequirements(v11, v16, &v75);
        v40 = v75;
      }
      if ( (unsigned int)(*(_DWORD *)(v16 + 444) - 1) <= 2 )
      {
        v41 = *(_QWORD *)(a2 + 64);
        if ( *(_QWORD *)(v41 + 40) )
        {
          v42 = *(_QWORD *)(v41 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v41 + 24)) & *(_DWORD *)(v41 + 32));
          *(_DWORD *)v42 = 1417175373;
          *(_QWORD *)(v42 + 8) = v16;
          *(_QWORD *)(v42 + 16) = HIDWORD(v75);
          *(_QWORD *)(v42 + 24) = 0LL;
        }
        *(_DWORD *)(v16 + 476) = HIDWORD(v75);
        v40 = v75;
      }
      if ( v40 )
      {
        CommonBuffer = USBPORT_HalAllocateCommonBuffer(a2, v40, 0LL);
        if ( CommonBuffer )
          goto LABEL_49;
        v40 = v75;
      }
      else
      {
        CommonBuffer = 0LL;
      }
      if ( v40 )
      {
        *(_QWORD *)(v16 + 416) = 0LL;
LABEL_56:
        v47 = USBPORT_MiniportStatus_TO_USBDStatus(v17);
        goto LABEL_57;
      }
LABEL_49:
      v44 = *(_DWORD *)(v11 + 1320);
      *(_QWORD *)(v16 + 416) = CommonBuffer;
      if ( CommonBuffer )
      {
        *(_QWORD *)(v16 + 456) = *(_QWORD *)(CommonBuffer + 48);
        *(_DWORD *)(v16 + 464) = *(_DWORD *)(CommonBuffer + 56);
        *(_DWORD *)(v16 + 468) = *(_DWORD *)(CommonBuffer + 24);
      }
      *(_DWORD *)(v16 + 80) = 5;
      *(_DWORD *)(v16 + 76) = 5;
      v45 = MPx_OpenEndpoint(v11, v16);
      *(_DWORD *)(v16 + 32) |= 0x21u;
      v17 = v45;
      v46 = *(_DWORD *)(v16 + 32);
      if ( (*(_DWORD *)(v11 + 1320) & 0x800) != 0 )
        v46 = v46 & 0xFFFFFF9F | 0x40;
      if ( (v44 & 0x100) != 0 )
        v46 = v46 & 0xFFFFFFEE | 0x10;
      *(_DWORD *)(v16 + 32) = v46 | 4;
      goto LABEL_56;
    }
  }
  v7 = -1073741670;
  if ( a4 )
    *a4 = -1073737728;
  return (unsigned int)v7;
}
