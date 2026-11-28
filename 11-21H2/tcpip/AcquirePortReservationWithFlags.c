/*
 * XREFs of AcquirePortReservationWithFlags @ 0x1C012A3F8
 * Callers:
 *     InetPortPoolInitializeInformationObjects @ 0x1C00BDF9C (InetPortPoolInitializeInformationObjects.c)
 *     InetSetAllPortExclusionGrantingParameters @ 0x1C012B720 (InetSetAllPortExclusionGrantingParameters.c)
 *     InetSetAllPortReservationGrantingParameters @ 0x1C012B9F0 (InetSetAllPortReservationGrantingParameters.c)
 *     TcpPortReservationWorkQueueRoutine @ 0x1C01428A0 (TcpPortReservationWorkQueueRoutine.c)
 *     UdpPortReservationWorkQueueRoutine @ 0x1C01455D0 (UdpPortReservationWorkQueueRoutine.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0qqhhx_EtwWriteTransfer @ 0x1C012BDE0 (McTemplateK0qqhhx_EtwWriteTransfer.c)
 *     McTemplateK0qqqqhhx_EtwWriteTransfer @ 0x1C012BE80 (McTemplateK0qqqqhhx_EtwWriteTransfer.c)
 *     TraceVailGuestPortFailure @ 0x1C012C558 (TraceVailGuestPortFailure.c)
 *     CreateExclusion @ 0x1C012C888 (CreateExclusion.c)
 *     DeleteExclusionByToken @ 0x1C012CD64 (DeleteExclusionByToken.c)
 *     FindExclusion @ 0x1C012CDC4 (FindExclusion.c)
 *     PtClientReservePortRange @ 0x1C01C3D48 (PtClientReservePortRange.c)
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
  _QWORD *v13; // r13
  int v14; // edx
  int v15; // r8d
  char ProcessSequenceNumber; // r13
  unsigned int ProcessId; // ecx
  int v18; // ebx
  __int64 v19; // rax
  unsigned int v20; // eax
  _WORD v22[2]; // [rsp+50h] [rbp-51h] BYREF
  int v23; // [rsp+54h] [rbp-4Dh]
  int v24; // [rsp+58h] [rbp-49h]
  __int64 v25; // [rsp+60h] [rbp-41h]
  __int64 v26; // [rsp+68h] [rbp-39h] BYREF
  __int64 v27; // [rsp+70h] [rbp-31h]
  __int64 ProcessStartKey; // [rsp+78h] [rbp-29h]
  _WORD *v29; // [rsp+80h] [rbp-21h]
  _WORD v30[2]; // [rsp+88h] [rbp-19h] BYREF
  int Flink; // [rsp+8Ch] [rbp-15h]
  int v32; // [rsp+90h] [rbp-11h]

  v7 = *a2;
  ProcessStartKey = -1LL;
  v9 = 0;
  v10 = a3;
  v11 = __ROR2__(v7, 8);
  v23 = 1;
  v27 = a4;
  v29 = a2;
  v25 = a6;
  v26 = 0LL;
  Exclusion = v11;
  if ( a3 && v11 + (unsigned int)a3 <= 0x10000 )
  {
    v9 = v11 == 0;
    KeEnterCriticalRegion();
    ExAcquireResourceExclusiveLite(Resource, 1u);
    Exclusion = CreateExclusion(Resource, a7, v11, v10, v27, Process, v25);
    ExReleaseResourceLite(Resource);
    KeLeaveCriticalRegion();
    if ( Exclusion )
    {
      v13 = (_QWORD *)v25;
      while ( PortTrackerEnabled )
      {
        v22[0] = 0;
        v30[0] = Exclusion;
        v30[1] = Exclusion + v10 - 1;
        Flink = (int)Resource[1].SystemResourcesList.Flink;
        v32 = 2 - ((a7 & 0x12) != 0);
        v24 = PtClientReservePortRange(v30, &v26, v22);
        if ( !v24 )
        {
          KeEnterCriticalRegion();
          ExAcquireResourceExclusiveLite(Resource, 1u);
          v19 = FindExclusion(Resource[1].SharedWaiters, *v13);
          *(_QWORD *)(v19 + 32) = v26;
          ExReleaseResourceLite(Resource);
          KeLeaveCriticalRegion();
          break;
        }
        if ( byte_1C0219081 < 0 )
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
            v14,
            v15,
            ProcessId,
            v24,
            v32,
            (char)Resource[1].SystemResourcesList.Flink,
            Exclusion,
            v10,
            ProcessSequenceNumber);
          v13 = (_QWORD *)v25;
        }
        DeleteExclusionByToken(Resource, *v13, Process, &v26);
        if ( v11 )
        {
          v18 = -1073741757;
          goto LABEL_23;
        }
        if ( !v22[0] || v23 == 3 )
        {
          v18 = -1073741303;
          goto LABEL_23;
        }
        ++v23;
        KeEnterCriticalRegion();
        ExAcquireResourceExclusiveLite(Resource, 1u);
        Exclusion = CreateExclusion(Resource, a7, 0LL, v10, v27, Process, v13);
        ExReleaseResourceLite(Resource);
        KeLeaveCriticalRegion();
        if ( !Exclusion )
          goto LABEL_16;
      }
      *v29 = __ROR2__(Exclusion, 8);
      v18 = 0;
    }
    else
    {
LABEL_16:
      v18 = v11 != 0 ? -1073741757 : -1073741303;
    }
  }
  else
  {
    v18 = -1073741811;
  }
LABEL_23:
  if ( TcpipIsVailGuest && v18 < 0 && !v9 )
    TraceVailGuestPortFailure(
      (_DWORD)Process,
      Resource[1].SystemResourcesList.Flink,
      Exclusion,
      (unsigned __int16)v10,
      v18,
      1);
  if ( byte_1C0219081 < 0 )
  {
    if ( Process )
    {
      ProcessStartKey = PsGetProcessStartKey(Process);
      v20 = (unsigned int)PsGetProcessId(Process);
    }
    else
    {
      v20 = -1;
    }
    McTemplateK0qqhhx_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_GLOBAL_PORT_RESERVATION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      v20,
      v18,
      Exclusion,
      v10,
      ProcessStartKey);
  }
  return (unsigned int)v18;
}
