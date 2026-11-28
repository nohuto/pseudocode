/*
 * XREFs of AcquirePortReservationWithFlags @ 0x1C013E928
 * Callers:
 *     InetPortPoolInitializeInformationObjects @ 0x1C00C9B8C (InetPortPoolInitializeInformationObjects.c)
 *     InetSetAllPortExclusionGrantingParameters @ 0x1C013FAD0 (InetSetAllPortExclusionGrantingParameters.c)
 *     InetSetAllPortReservationGrantingParameters @ 0x1C013FDA0 (InetSetAllPortReservationGrantingParameters.c)
 *     TcpPortReservationWorkQueueRoutine @ 0x1C0150080 (TcpPortReservationWorkQueueRoutine.c)
 *     UdpPortReservationWorkQueueRoutine @ 0x1C01587F0 (UdpPortReservationWorkQueueRoutine.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     PtClientReservePortRange @ 0x1C00E1D7A (PtClientReservePortRange.c)
 *     McTemplateK0qqhhx_EtwWriteTransfer @ 0x1C0140190 (McTemplateK0qqhhx_EtwWriteTransfer.c)
 *     McTemplateK0qqqqhhx_EtwWriteTransfer @ 0x1C0140230 (McTemplateK0qqqqhhx_EtwWriteTransfer.c)
 *     TraceVailGuestPortFailure @ 0x1C01409B8 (TraceVailGuestPortFailure.c)
 *     CreateExclusion @ 0x1C0140CEC (CreateExclusion.c)
 *     DeleteExclusionByToken @ 0x1C01411C8 (DeleteExclusionByToken.c)
 *     FindExclusion @ 0x1C0141228 (FindExclusion.c)
 */

__int64 __fastcall AcquirePortReservationWithFlags(
        PERESOURCE Resource,
        _WORD *a2,
        unsigned __int16 a3,
        __int64 a4,
        PEPROCESS Process,
        __int64 a6,
        unsigned __int16 a7)
{
  __int16 v7; // bx
  bool v9; // di
  unsigned int v10; // r12d
  unsigned __int16 v11; // bx
  unsigned __int16 Exclusion; // r15
  int v13; // ecx
  _QWORD *v14; // r13
  int v15; // edx
  int v16; // r8d
  char ProcessSequenceNumber; // r13
  unsigned int ProcessId; // ecx
  int v19; // ebx
  __int64 v20; // rax
  unsigned int v21; // eax
  _WORD v23[2]; // [rsp+50h] [rbp-51h] BYREF
  int v24; // [rsp+54h] [rbp-4Dh]
  int v25; // [rsp+58h] [rbp-49h]
  __int64 v26; // [rsp+60h] [rbp-41h]
  __int64 v27; // [rsp+68h] [rbp-39h] BYREF
  __int64 v28; // [rsp+70h] [rbp-31h]
  __int64 ProcessStartKey; // [rsp+78h] [rbp-29h]
  _WORD *v30; // [rsp+80h] [rbp-21h]
  unsigned __int16 v31[2]; // [rsp+88h] [rbp-19h] BYREF
  int Flink; // [rsp+8Ch] [rbp-15h]
  int v33; // [rsp+90h] [rbp-11h]

  v7 = *a2;
  ProcessStartKey = -1LL;
  v9 = 0;
  v10 = a3;
  v11 = __ROR2__(v7, 8);
  v24 = 1;
  v28 = a4;
  v30 = a2;
  v26 = a6;
  v27 = 0LL;
  Exclusion = v11;
  if ( a3 && v11 + (unsigned int)a3 <= 0x10000 )
  {
    v9 = v11 == 0;
    KeEnterCriticalRegion();
    ExAcquireResourceExclusiveLite(Resource, 1u);
    Exclusion = CreateExclusion(Resource, a7, v11, v10, v28, Process, v26);
    ExReleaseResourceLite(Resource);
    KeLeaveCriticalRegion();
    v13 = 0;
    if ( Exclusion )
    {
      v14 = (_QWORD *)v26;
      while ( PortTrackerEnabled )
      {
        v23[0] = 0;
        v31[0] = Exclusion;
        v31[1] = Exclusion + v10 - 1;
        Flink = (int)Resource[1].SystemResourcesList.Flink;
        LOBYTE(v13) = (a7 & 0x12) != 18;
        v33 = v13 + 1;
        v25 = PtClientReservePortRange(v31, &v27, v23);
        if ( !v25 )
        {
          KeEnterCriticalRegion();
          ExAcquireResourceExclusiveLite(Resource, 1u);
          v20 = FindExclusion(Resource[1].SharedWaiters, *v14);
          *(_QWORD *)(v20 + 32) = v27;
          ExReleaseResourceLite(Resource);
          KeLeaveCriticalRegion();
          break;
        }
        if ( byte_1C0222701 < 0 )
        {
          if ( Process )
          {
            ProcessSequenceNumber = PsGetProcessSequenceNumber(Process);
            ProcessId = (unsigned int)PsGetProcessId(Process);
          }
          else
          {
            ProcessId = -1;
            ProcessSequenceNumber = -1;
          }
          McTemplateK0qqqqhhx_EtwWriteTransfer(
            ProcessId,
            v15,
            v16,
            ProcessId,
            v25,
            v33,
            (char)Resource[1].SystemResourcesList.Flink,
            Exclusion,
            v10,
            ProcessSequenceNumber);
          v14 = (_QWORD *)v26;
        }
        DeleteExclusionByToken(Resource, *v14, Process, &v27);
        if ( v11 )
        {
          v19 = -1073741757;
          goto LABEL_23;
        }
        if ( !v23[0] || v24 == 3 )
        {
          v19 = -1073741303;
          goto LABEL_23;
        }
        ++v24;
        KeEnterCriticalRegion();
        ExAcquireResourceExclusiveLite(Resource, 1u);
        Exclusion = CreateExclusion(Resource, a7, 0LL, v10, v28, Process, v14);
        ExReleaseResourceLite(Resource);
        KeLeaveCriticalRegion();
        v13 = 0;
        if ( !Exclusion )
          goto LABEL_16;
      }
      *v30 = __ROR2__(Exclusion, 8);
      v19 = 0;
    }
    else
    {
LABEL_16:
      v19 = v11 != 0 ? -1073741757 : -1073741303;
    }
  }
  else
  {
    v19 = -1073741811;
  }
LABEL_23:
  if ( TcpipIsVailGuest && v19 < 0 && !v9 )
    TraceVailGuestPortFailure(
      (_DWORD)Process,
      Resource[1].SystemResourcesList.Flink,
      Exclusion,
      (unsigned __int16)v10,
      v19,
      1);
  if ( byte_1C0222701 < 0 )
  {
    if ( Process )
    {
      ProcessStartKey = PsGetProcessStartKey(Process);
      v21 = (unsigned int)PsGetProcessId(Process);
    }
    else
    {
      v21 = -1;
    }
    McTemplateK0qqhhx_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_GLOBAL_PORT_RESERVATION_V1,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      v21,
      v19,
      Exclusion,
      v10,
      ProcessStartKey);
  }
  return (unsigned int)v19;
}
