/*
 * XREFs of AcquirePortReservationWithFlags
 * Callers:
 *     InetPortPoolInitializeInformationObjects
 *     InetSetAllPortExclusionGrantingParameters
 *     InetSetAllPortReservationGrantingParameters
 *     TcpPortReservationWorkQueueRoutine
 *     UdpPortReservationWorkQueueRoutine
 * Callees:
 *     __security_check_cookie
 *     CreateExclusion
 *     DeleteExclusionByToken
 *     FindExclusion
 *     McTemplateK0qqhhx_EtwWriteTransfer
 *     McTemplateK0qqqqhhx_EtwWriteTransfer
 *     PtClientReservePortRange
 *     TraceVailGuestPortFailure
 */

__int64 __fastcall AcquirePortReservationWithFlags(
        PERESOURCE Resource,
        _WORD *a2,
        unsigned __int16 a3,
        __int64 a4,
        PEPROCESS Process,
        _QWORD *a6,
        __int16 a7)
{
  __int16 v7; // bx
  bool v9; // di
  ULONG v10; // r12d
  unsigned __int16 v11; // bx
  unsigned __int16 Exclusion; // r15
  int v13; // ecx
  _QWORD *v14; // r13
  __int64 v15; // rdx
  __int64 v16; // r8
  char ProcessSequenceNumber; // r13
  __int64 ProcessId; // rcx
  int v19; // ebx
  __int64 *v20; // rax
  int v21; // eax
  unsigned __int16 v23[2]; // [rsp+50h] [rbp-51h] BYREF
  int v24; // [rsp+54h] [rbp-4Dh]
  int v25; // [rsp+58h] [rbp-49h]
  _QWORD *v26; // [rsp+60h] [rbp-41h]
  __int64 v27; // [rsp+68h] [rbp-39h] BYREF
  __int64 v28; // [rsp+70h] [rbp-31h]
  ULONGLONG ProcessStartKey; // [rsp+78h] [rbp-29h]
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
    Exclusion = CreateExclusion((__int64)Resource, a7, v11, v10, v28, (__int64)Process, v26);
    ExReleaseResourceLite(Resource);
    KeLeaveCriticalRegion();
    v13 = 0;
    if ( Exclusion )
    {
      v14 = v26;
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
          v20 = FindExclusion((__int64 *)Resource[1].SharedWaiters, *v14);
          v20[4] = v27;
          ExReleaseResourceLite(Resource);
          KeLeaveCriticalRegion();
          break;
        }
        if ( unk_1C0222701 < 0 )
        {
          if ( Process )
          {
            ProcessSequenceNumber = PsGetProcessSequenceNumber((__int64)Process);
            ProcessId = (__int64)PsGetProcessId(Process);
          }
          else
          {
            ProcessId = 0xFFFFFFFFLL;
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
          v14 = v26;
        }
        DeleteExclusionByToken((RTL_BITMAP *)Resource, *v14, (__int64)Process, &v27);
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
        Exclusion = CreateExclusion((__int64)Resource, a7, 0, v10, v28, (__int64)Process, v14);
        ExReleaseResourceLite(Resource);
        KeLeaveCriticalRegion();
        v13 = 0;
        if ( !Exclusion )
        {
          goto LABEL_16;
        }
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
  {
    TraceVailGuestPortFailure((__int64)Process, (int)Resource[1].SystemResourcesList.Flink, Exclusion, v10, v19, 1);
  }
  if ( unk_1C0222701 < 0 )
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
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_GLOBAL_PORT_RESERVATION_V1,
      &MICROSOFT_TCPIP_PROVIDER,
      v21,
      v19,
      Exclusion,
      v10,
      ProcessStartKey);
  }
  return (unsigned int)v19;
}
