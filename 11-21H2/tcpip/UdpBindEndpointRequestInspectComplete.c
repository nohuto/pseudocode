/*
 * XREFs of UdpBindEndpointRequestInspectComplete @ 0x1C0058C20
 * Callers:
 *     UdpIoControlEndpoint @ 0x1C0056DB8 (UdpIoControlEndpoint.c)
 *     UdpBindEndpointWorkQueueRoutine @ 0x1C00A31F0 (UdpBindEndpointWorkQueueRoutine.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0001E50 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     IN6ADDR_ISUNSPECIFIED @ 0x1C0002940 (IN6ADDR_ISUNSPECIFIED.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0002968 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     RtlReleaseScalableReadLock @ 0x1C0041FD8 (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C0042168 (RtlAcquireScalableReadLock.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C0042460 (IN6_IS_ADDR_V4MAPPED.c)
 *     IN6ADDR_SETV4MAPPED @ 0x1C004285C (IN6ADDR_SETV4MAPPED.c)
 *     SOCKADDR_SIZE @ 0x1C0043FD4 (SOCKADDR_SIZE.c)
 *     InetFindAndReferenceAf @ 0x1C00451A4 (InetFindAndReferenceAf.c)
 *     UdpBindEndpointInspectComplete @ 0x1C00573C0 (UdpBindEndpointInspectComplete.c)
 *     WfpAlepAuthorizePortByFamily @ 0x1C0059250 (WfpAlepAuthorizePortByFamily.c)
 *     QimInspectBindEndpoint @ 0x1C005A0AC (QimInspectBindEndpoint.c)
 *     InetAcquireWildcardPortUnderLock @ 0x1C005BF9C (InetAcquireWildcardPortUnderLock.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     InetFindAndReferenceLocalAddressAf @ 0x1C0066650 (InetFindAndReferenceLocalAddressAf.c)
 *     _InetDereferenceAf @ 0x1C0069A58 (_InetDereferenceAf.c)
 *     InetAcquireSpecificPortUnderLock @ 0x1C00871AC (InetAcquireSpecificPortUnderLock.c)
 *     InetGetCompartmentContext @ 0x1C0087B54 (InetGetCompartmentContext.c)
 *     WfpAleInsertEndpoint @ 0x1C00ADC4C (WfpAleInsertEndpoint.c)
 *     InetGetCompartmentUnderLock @ 0x1C00C15E8 (InetGetCompartmentUnderLock.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C012A034 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     InetAcquirePortFromReservation @ 0x1C012AAE8 (InetAcquirePortFromReservation.c)
 *     TraceVailGuestPortFailure @ 0x1C012C558 (TraceVailGuestPortFailure.c)
 *     McTemplateK0qbr0qp_EtwWriteTransfer @ 0x1C01448E8 (McTemplateK0qbr0qp_EtwWriteTransfer.c)
 *     InetWakeAcquirePort @ 0x1C01CA8DC (InetWakeAcquirePort.c)
 *     InetTraceFailDataCore @ 0x1C01CB1C4 (InetTraceFailDataCore.c)
 */

void __fastcall UdpBindEndpointRequestInspectComplete(_QWORD *P, int a2, char a3, const SOCKADDR_IN6 *a4, __int64 a5)
{
  int *v7; // r9
  unsigned __int64 v8; // rbx
  int v9; // edi
  unsigned __int8 v10; // r12
  _OWORD *v11; // rcx
  ADDRESS_FAMILY v12; // r15
  __int64 v13; // r13
  _DWORD *v14; // r11
  int v15; // eax
  __int16 v16; // r8
  ADDRESS_FAMILY sin6_family; // cx
  bool v18; // dl
  _DWORD *Byte; // rdi
  const IN6_ADDR *v20; // rcx
  unsigned __int16 v21; // r10
  char v22; // cl
  __int64 v23; // rax
  __int64 v24; // rax
  int v25; // edx
  __int16 v26; // r8
  int v27; // ecx
  __int64 v28; // rax
  __int64 v29; // rdx
  unsigned int v30; // eax
  __int64 v31; // rcx
  USHORT sin6_port; // r8
  __int16 *v33; // r13
  unsigned int v34; // r8d
  int v35; // edx
  int v36; // ecx
  int v37; // edx
  int v38; // ecx
  int v39; // edi
  __int64 v40; // r12
  unsigned int v41; // esi
  PVOID v42; // rdi
  __int64 CompartmentUnderLock; // rsi
  __int64 *v44; // rax
  __int64 v45; // rdi
  __int64 v46; // rsi
  int v47; // eax
  __int64 v48; // rsi
  unsigned __int16 v49; // ax
  unsigned __int16 v50; // r12
  __int64 v51; // r8
  unsigned __int16 v52; // r12
  unsigned int v53; // eax
  __int64 v54; // r10
  ULONG v55; // eax
  int v56; // r8d
  int v57; // edx
  __int64 v58; // rax
  __int128 v59; // xmm0
  int sin6_scope_id; // r8d
  __int64 v61; // rdx
  USHORT *v62; // rax
  bool v63; // zf
  __int64 v64; // rcx
  ADDRESS_FAMILY v65; // cx
  UCHAR v66; // al
  char v67; // dl
  __int64 v68; // rcx
  int v69; // eax
  int v70; // r8d
  PERESOURCE *CompartmentContext; // rax
  int v72; // edx
  KIRQL v73; // si
  __int16 v74; // r9
  __int64 v75; // r8
  __int64 v76; // rcx
  UCHAR v77; // al
  __int64 v78; // rdx
  __int16 v79; // r9
  __int64 v80; // r8
  __int64 v81; // rcx
  UCHAR v82; // al
  __int64 v83; // rdx
  __int64 v84; // rax
  __int64 v85; // r9
  KIRQL v86; // si
  __int64 v87; // rcx
  int v88; // edx
  __int16 v89; // r9
  __int64 v90; // r8
  UCHAR v91; // al
  __int64 v92; // rdx
  int v93; // edx
  __int64 v94; // [rsp+38h] [rbp-99h]
  KIRQL v95[2]; // [rsp+50h] [rbp-81h] BYREF
  unsigned __int16 v96; // [rsp+52h] [rbp-7Fh]
  __int64 v97; // [rsp+58h] [rbp-79h]
  unsigned int v98; // [rsp+60h] [rbp-71h] BYREF
  _DWORD *v99; // [rsp+68h] [rbp-69h]
  int v100; // [rsp+70h] [rbp-61h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-59h] BYREF
  __int64 v102; // [rsp+90h] [rbp-41h]
  __int64 v103; // [rsp+98h] [rbp-39h]
  __int64 v104; // [rsp+A0h] [rbp-31h]
  __int128 v105; // [rsp+A8h] [rbp-29h] BYREF
  _QWORD v106[2]; // [rsp+B8h] [rbp-19h] BYREF
  __int128 v107; // [rsp+C8h] [rbp-9h] BYREF
  __int64 v108; // [rsp+D8h] [rbp+7h]
  int v109; // [rsp+E0h] [rbp+Fh]

  v7 = 0LL;
  LOBYTE(v96) = a3;
  v8 = P[1];
  v108 = 0LL;
  v9 = a2;
  v109 = 0;
  v10 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v107 = 0LL;
  if ( a2 < 0 )
    goto LABEL_63;
  v11 = (_OWORD *)((char *)P + 52);
  if ( a4 != (const SOCKADDR_IN6 *)((char *)P + 52) )
  {
    if ( a3 )
    {
      v59 = *(_OWORD *)&a4->sin6_family;
      if ( a4->sin6_family == 2 )
      {
        *v11 = v59;
      }
      else
      {
        *v11 = v59;
        *(_QWORD *)((char *)P + 68) = *(_QWORD *)&a4->sin6_addr.u.Word[4];
        *((_DWORD *)P + 19) = a4->sin6_scope_id;
      }
      *((_BYTE *)P + 50) |= 2u;
      P[10] = a5;
    }
    else
    {
      a4 = (const SOCKADDR_IN6 *)((char *)P + 52);
    }
  }
  v12 = 23;
  if ( (*((_BYTE *)P + 50) & 1) != 0 )
  {
    if ( a4->sin6_family == 23 )
      sin6_scope_id = a4->sin6_scope_id;
    else
      sin6_scope_id = 0;
    v61 = 8LL;
    if ( a4->sin6_family != 23 )
      v61 = 4LL;
    IN6ADDR_SETV4MAPPED((__int64)&v107, (const IN_ADDR *)((char *)a4 + v61), sin6_scope_id, a4->sin6_port);
    v7 = 0LL;
    a4 = (const SOCKADDR_IN6 *)&v107;
  }
  v13 = *(_QWORD *)(v8 + 32);
  v14 = *(_DWORD **)(v8 + 72);
  v15 = *(_DWORD *)(v8 + 20) & 0x10;
  P[4] = 0LL;
  v16 = *(_WORD *)(v13 + 24);
  sin6_family = a4->sin6_family;
  v99 = v14;
  if ( v16 == sin6_family )
  {
    v18 = v15 != 0;
  }
  else if ( sin6_family || (v18 = v15 != 0, v15) )
  {
    v9 = -1073741305;
    goto LABEL_115;
  }
  if ( v16 != 23 || v18 )
  {
    if ( sin6_family == 23 )
      v22 = IN6ADDR_ISUNSPECIFIED(a4);
    else
      v22 = a4->sin6_flowinfo == 0;
    *((_WORD *)P + 24) = v16;
    goto LABEL_12;
  }
  Byte = a4->sin6_addr.u.Byte;
  if ( !IN6_IS_ADDR_V4MAPPED(&a4->sin6_addr) )
  {
    if ( a4->sin6_scope_id == (_DWORD)v7 && IN6_IS_ADDR_UNSPECIFIED(v20) )
    {
      v22 = 1;
      *((_WORD *)P + 24) = (_WORD)v7;
    }
    else
    {
      v22 = (char)v7;
      *((_WORD *)P + 24) = 23;
    }
LABEL_12:
    v10 = (unsigned __int8)v7;
    P[5] = v13;
    v23 = v13;
    goto LABEL_13;
  }
  *((_WORD *)P + 24) = v21;
  v10 = 1;
  v23 = InetFindAndReferenceAf((__int64)&UdpInetTransport, v21);
  P[5] = v23;
  if ( a4->sin6_family != 23 )
    Byte = &a4->sin6_flowinfo;
  v14 = v99;
  v7 = 0LL;
  v22 = Byte[3] == 0;
LABEL_13:
  if ( !v23 )
  {
LABEL_105:
    v9 = -1073741808;
    goto LABEL_115;
  }
  if ( !v14 && *((_WORD *)P + 24) != (_WORD)v7 )
  {
    if ( v23 != v13 )
    {
      InetDereferenceAf(v23);
      v7 = 0LL;
    }
    goto LABEL_105;
  }
  if ( !v22 )
  {
    v54 = P[5];
    if ( v54 == v13 )
    {
      if ( a4->sin6_family == 23 )
      {
        v55 = a4->sin6_scope_id;
        LODWORD(v7) = (_DWORD)a4 + 8;
      }
      else
      {
        v55 = (unsigned int)v7;
        LODWORD(v7) = (_DWORD)a4 + 4;
      }
      v56 = 0;
      v57 = (int)v14;
    }
    else
    {
      v62 = &a4->sin6_addr.u.Word[6];
      v56 = *v14;
      v63 = a4->sin6_family == 23;
      if ( a4->sin6_family != 23 )
        v62 = &a4->sin6_addr.u.Word[4];
      v100 = *(_DWORD *)v62;
      if ( v63 )
        v55 = a4->sin6_scope_id;
      else
        v55 = (unsigned int)v7;
      v7 = &v100;
      v57 = 0;
    }
    v58 = InetFindAndReferenceLocalAddressAf(v54, v57, v56, (_DWORD)v7, v55);
    v7 = 0LL;
    P[4] = v58;
    if ( v58 )
      goto LABEL_17;
    v64 = P[5];
    v9 = -1073741305;
    if ( !v64 )
    {
LABEL_116:
      if ( dword_1C02117B4 != (_DWORD)v7 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
      {
        v65 = a4->sin6_family;
        *((_QWORD *)&v105 + 1) = v7;
        *(_QWORD *)&v105 = v8;
        v66 = SOCKADDR_SIZE(v65);
        McTemplateK0qbr0qp_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&UDP_BIND_ENDPOINT_RESOLUTION_FAILURE,
          (unsigned int)&v105,
          v66,
          (__int64)a4,
          v67,
          v8);
      }
      goto LABEL_20;
    }
    if ( v64 != v13 )
    {
      InetDereferenceAf(v64);
      v7 = 0LL;
    }
LABEL_115:
    P[5] = v7;
    goto LABEL_116;
  }
  P[4] = v7;
LABEL_17:
  v24 = P[4];
  v9 = (int)v7;
  if ( v24 && (unsigned int)(*(_DWORD *)(v24 + 24) - 3) <= 1 )
  {
    v9 = -1073741305;
  }
  else if ( (_BYTE)v96 != (_BYTE)v7 )
  {
    *(_DWORD *)(v8 + 20) |= 0x2000u;
  }
LABEL_20:
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v8, &LockHandle);
  while ( *(_DWORD *)(v8 + 8) )
    ;
  if ( v9 < 0 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  else
  {
    v25 = *(_DWORD *)(v8 + 20);
    if ( (v25 & 1) == 0 )
    {
      if ( (v25 & 0x10000) != 0 && a4->sin6_port )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v9 = -1073741811;
        goto LABEL_64;
      }
      v26 = *((_WORD *)P + 24);
      v27 = *(_DWORD *)(v8 + 20);
      v28 = *(_QWORD *)(v8 + 32);
      *(_WORD *)(v8 + 166) = v26;
      if ( v26 != *(_WORD *)(v28 + 24) && v26 )
      {
        v68 = *(_QWORD *)(v8 + 64);
        v69 = *(_DWORD *)(v68 + 40);
        if ( (v69 == 6 || v69 == 17) && (*(_DWORD *)(v68 + 48) & 0x10) == 0 )
        {
          *(_WORD *)(v68 + 60) = v26;
          v27 = *(_DWORD *)(v8 + 20);
        }
        else
        {
          v27 = v25;
        }
      }
      *(_QWORD *)(v8 + 104) = P[5];
      v29 = P[4];
      v30 = v27 & 0xFFFFFFDF | (32 * v10);
      *(_QWORD *)(v8 + 96) = v29;
      *(_DWORD *)(v8 + 20) = v30;
      v31 = 0LL;
      sin6_port = a4->sin6_port;
      *(_WORD *)(v8 + 160) = sin6_port;
      if ( v29 )
        v31 = *(_QWORD *)(v29 + 16);
      *(_QWORD *)(v8 + 168) = v31;
      v33 = (__int16 *)(v8 + 160);
      v34 = v30 & 0xFFFFFFFD | (sin6_port != 0 ? 2 : 0);
      *(_DWORD *)(v8 + 20) = v34;
      v35 = (v34 >> 11) & 8 | 2;
      if ( (v34 & 0x100) == 0 )
        v35 = (v34 >> 11) & 8;
      v36 = v35 | 4;
      if ( (v34 & 0x400) == 0 )
        v36 = v35;
      v37 = v36 | 0x10;
      if ( (v34 & 0x8000) == 0 )
        v37 = v36;
      v38 = v37 | 0x20;
      if ( (v34 & 0x200) == 0 )
        v38 = v37;
      v39 = v38 | 0x40;
      if ( (v34 & 0x10000) == 0 )
        v39 = v38;
      LODWORD(v97) = v39;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v40 = a5;
      if ( !a5 )
        v40 = *(_QWORD *)(v8 + 264);
      v41 = **(_DWORD **)(v8 + 72);
      if ( v40 )
      {
        CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(UdpCompartmentSet, v41);
        v9 = InetAcquirePortFromReservation(
               *CompartmentContext,
               *(_QWORD *)(v8 + 48),
               v8 + 160,
               *(_WORD *)(v8 + 166),
               *(_QWORD *)(v8 + 96),
               v8 + 112,
               1);
      }
      else
      {
        v42 = UdpCompartmentSet;
        v95[0] = 0;
        v98 = 0;
        if ( v41 == 1 )
        {
          CompartmentUnderLock = *((_QWORD *)UdpCompartmentSet + 41);
        }
        else
        {
          RtlAcquireScalableReadLock((PKSPIN_LOCK)UdpCompartmentSet, &v98, v95);
          CompartmentUnderLock = InetGetCompartmentUnderLock(v42, v41, 0LL);
          RtlReleaseScalableReadLock((__int64)v42, v98, v95[0]);
        }
        v44 = *(__int64 **)(CompartmentUnderLock + 32);
        v45 = *(_QWORD *)(v8 + 40);
        v104 = v45;
        v46 = *v44;
        v99 = *(_DWORD **)(v8 + 96);
        v96 = *(_WORD *)(v8 + 166);
        v103 = *(_QWORD *)(v8 + 48);
        v102 = *(_QWORD *)(v8 + 64);
        KeEnterCriticalRegion();
        if ( *v33 )
        {
          ExAcquireResourceExclusiveLite((PERESOURCE)v46, 1u);
          v9 = InetAcquireSpecificPortUnderLock(v46, v97, v45, v103, v8 + 160, v96, (__int64)v99, v8 + 112, 1);
        }
        else
        {
          ExAcquireResourceSharedLite((PERESOURCE)v46, 1u);
          v9 = InetAcquireWildcardPortUnderLock(v46, v97, v102, v45, v8 + 160, v96, (__int64)v99, v8 + 112, 1, 0);
          if ( v9 >= 0 )
            *(_DWORD *)(v8 + 128) |= 4u;
        }
        ExReleaseResourceLite((PERESOURCE)v46);
        KeLeaveCriticalRegion();
        if ( TcpipIsVailGuest )
        {
          if ( v9 >= 0 )
            goto LABEL_49;
          v70 = (unsigned __int16)*v33;
          if ( (_WORD)v70 )
          {
            LOWORD(v70) = __ROR2__(v70, 8);
            TraceVailGuestPortFailure(v104, *(_DWORD *)(v46 + 104), v70, 1, v9, 0);
          }
        }
      }
      if ( v9 < 0 )
      {
        if ( qword_1C0218160 )
          InetTraceFailDataCore(&UdpInetTransport, 2065LL, (unsigned int)v9);
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x10) == 0 )
          goto LABEL_64;
        v73 = KfRaiseIrql(2u);
        if ( dword_1C02117B4 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
        {
          if ( (*(_DWORD *)(v8 + 20) & 0x20) == 0 )
            v12 = *(_WORD *)(*(_QWORD *)(v8 + 32) + 24LL);
          v74 = *v33;
          v75 = *(_QWORD *)(v8 + 96);
          v76 = *(_QWORD *)(v8 + 32);
          LOBYTE(v72) = (*(_DWORD *)(v8 + 20) & 0x20) != 0;
          v105 = v8;
          InetFormatLocalSockAddrAtDispatchLevel(v76, v72, v75, v74);
          v77 = SOCKADDR_SIZE(v12);
          McTemplateK0qbr0qp_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&UDP_BIND_ENDPOINT_PORT_FAILURE,
            (unsigned int)&v105,
            v77,
            v78,
            v9,
            v8);
        }
        goto LABEL_142;
      }
LABEL_49:
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v8, &LockHandle);
      while ( *(_DWORD *)(v8 + 8) )
        ;
      *(_DWORD *)(v8 + 20) |= 1u;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v47 = *(_DWORD *)(v8 + 20);
      v9 = 0;
      if ( (v47 & 0x10000) != 0 && (v47 & 2) == 0 )
      {
        v84 = *(_QWORD *)(v8 + 96);
        if ( v84 )
          v85 = *(_QWORD *)(v84 + 8);
        else
          LODWORD(v85) = 0;
        v9 = InetWakeAcquirePort(
               (unsigned __int16)*v33,
               *(_QWORD *)(v8 + 32),
               *(_QWORD *)(v8 + 104),
               v85,
               (__int64)UdpWakePortPool);
        if ( v9 < 0 )
        {
          v86 = KfRaiseIrql(2u);
          if ( dword_1C02117B4 )
          {
            v105 = 0LL;
            if ( (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
            {
              v87 = *(_QWORD *)(v8 + 32);
              v88 = *(_DWORD *)(v8 + 20) & 0x20;
              if ( !v88 )
                v12 = *(_WORD *)(v87 + 24);
              v89 = *v33;
              v90 = *(_QWORD *)(v8 + 96);
              LOBYTE(v88) = v88 != 0;
              v105 = v8;
              InetFormatLocalSockAddrAtDispatchLevel(v87, v88, v90, v89);
              v91 = SOCKADDR_SIZE(v12);
              McTemplateK0qbr0qp_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&UDP_BIND_ENDPOINT_WAKE_FAILURE,
                (unsigned int)&v105,
                v91,
                v92,
                v9,
                v8);
            }
          }
          KeLowerIrql(v86);
          v9 = -1073741670;
          goto LABEL_64;
        }
      }
      v48 = *(_QWORD *)(v8 + 64);
      if ( !v48 )
      {
LABEL_63:
        if ( v9 == 259 )
          return;
        goto LABEL_64;
      }
      v49 = *v33;
      v50 = *(_WORD *)(v8 + 166);
      v51 = (unsigned __int16)*v33;
      v97 = *(_QWORD *)(v8 + 96);
      v96 = v49;
      QimInspectBindEndpoint(v48, v50, v51);
      v9 = 0;
      if ( v50 )
      {
        v53 = WfpAlepAuthorizePortByFamily(
                v48,
                v97,
                v96,
                v50,
                v50,
                0,
                (__int64)UdpBindEndpointInspectComplete,
                (__int64)P,
                0LL);
        if ( !v53 )
        {
          if ( v50 == 23 )
            _InterlockedOr((volatile signed __int32 *)(v48 + 48), 8u);
          goto LABEL_56;
        }
      }
      else
      {
        v52 = v96;
        v53 = WfpAlepAuthorizePortByFamily(
                v48,
                v97,
                v96,
                2,
                23,
                0,
                (__int64)UdpBindEndpointInspectComplete,
                (__int64)P,
                0LL);
        if ( !v53 )
        {
          v53 = WfpAlepAuthorizePortByFamily(
                  v48,
                  v97,
                  v52,
                  23,
                  23,
                  0,
                  (__int64)UdpBindEndpointInspectComplete,
                  (__int64)P,
                  0LL);
          if ( !v53 )
          {
LABEL_56:
            if ( *(_DWORD *)(v48 + 40) == 17 )
            {
              _InterlockedOr((volatile signed __int32 *)(v48 + 52), 0x40u);
              if ( !*(_QWORD *)(v48 + 536) )
                WfpAleInsertEndpoint(v48);
            }
            goto LABEL_59;
          }
        }
      }
      v9 = WfpReportSysErrorAsNtStatus(0LL, "WfpAlepAuthorizePortByFamily", v53);
LABEL_59:
      if ( dword_1C02117B4 && (byte_1C021908C & 4) != 0 )
      {
        LODWORD(v94) = v9;
        v105 = v8;
        McTemplateK0ppqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&INET_INSPECT,
          (unsigned int)&v105,
          v8,
          v48,
          9,
          v9 >= 0,
          v94);
      }
      if ( v9 >= 0 )
        goto LABEL_63;
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x10) == 0 )
        goto LABEL_64;
      v73 = KfRaiseIrql(2u);
      if ( dword_1C02117B4 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
      {
        if ( (*(_DWORD *)(v8 + 20) & 0x20) == 0 )
          v12 = *(_WORD *)(*(_QWORD *)(v8 + 32) + 24LL);
        v79 = *v33;
        v80 = *(_QWORD *)(v8 + 96);
        v81 = *(_QWORD *)(v8 + 32);
        LOBYTE(v93) = (*(_DWORD *)(v8 + 20) & 0x20) != 0;
        v106[1] = 0LL;
        v106[0] = v8;
        InetFormatLocalSockAddrAtDispatchLevel(v81, v93, v80, v79);
        v82 = SOCKADDR_SIZE(v12);
        McTemplateK0qbr0qp_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&UDP_BIND_ENDPOINT_INSPECTION_FAILURE,
          (unsigned int)v106,
          v82,
          v83,
          v9,
          v8);
      }
LABEL_142:
      KeLowerIrql(v73);
      goto LABEL_64;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v9 = -1073741256;
  }
LABEL_64:
  UdpBindEndpointInspectComplete(P, v9);
}
