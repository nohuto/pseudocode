/*
 * XREFs of TcpSetTcbConnectionObject
 * Callers:
 *     TcpSetConnectionObject
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pqqxq_EtwWriteTransfer
 *     TcpAbortTcbDelivery
 *     TcpBwStartInboundEstimation
 *     TcpBwStartOutboundEstimation
 *     TcpBwStopInboundEstimation
 *     TcpBwStopOutboundEstimation
 *     TcpUpdateTcbEstats
 */

__int64 __fastcall TcpSetTcbConnectionObject(PKSPIN_LOCK SpinLock, int a2, int **a3)
{
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  unsigned int v12; // ebx
  int *v14; // rdi
  int v15; // eax
  int v16; // eax
  unsigned int ProcessId; // eax
  unsigned int v18; // ebx
  unsigned int v19; // edi
  _KPROCESS *v20; // rcx
  ULONGLONG ProcessStartKey; // rax
  __int64 v22; // rdx
  __int16 v23; // cx
  __int16 v24; // dx
  GUID v25; // [rsp+40h] [rbp-28h] BYREF

  v4 = a2 - 7;
  if ( !v4 )
  {
    if ( !*((_DWORD *)a3 + 2) )
    {
      return (unsigned int)-1073741789;
    }
    v24 = *(_BYTE *)*a3 & 1;
    v23 = -2;
    goto LABEL_47;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    if ( !*((_DWORD *)a3 + 2) )
    {
      return (unsigned int)-1073741789;
    }
    v23 = -5;
    v24 = 4 * (*(_BYTE *)*a3 & 1);
    goto LABEL_47;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    if ( !*((_DWORD *)a3 + 2) )
    {
      return (unsigned int)-1073741789;
    }
    v23 = -3;
    v24 = 2 * (*(_BYTE *)*a3 & 1);
    goto LABEL_47;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    if ( !*((_DWORD *)a3 + 2) )
    {
      return (unsigned int)-1073741789;
    }
    v23 = -9;
    v24 = 8 * (*(_BYTE *)*a3 & 1);
    goto LABEL_47;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    if ( !*((_DWORD *)a3 + 2) )
    {
      return (unsigned int)-1073741789;
    }
    v23 = -33;
    v24 = 32 * (*(_BYTE *)*a3 & 1);
    goto LABEL_47;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    if ( !*((_DWORD *)a3 + 2) )
    {
      return (unsigned int)-1073741789;
    }
    v23 = -17;
    v24 = 16 * (*(_BYTE *)*a3 & 1);
LABEL_47:
    *((_WORD *)SpinLock + 392) = v23 & SpinLock[98] | v24;
    return (unsigned int)TcpUpdateTcbEstats((__int64)SpinLock);
  }
  v10 = v9 - 2;
  if ( v10 )
  {
    v11 = v10 - 1;
    if ( v11 )
    {
      if ( v11 == 1 )
      {
        if ( dword_1C021B774
          && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0)
          && (unk_1C0222702 & 0x10) != 0 )
        {
          ProcessId = (unsigned int)PsGetProcessId((PEPROCESS)SpinLock[107]);
          v18 = *((_DWORD *)SpinLock + 30);
          v19 = ProcessId;
          v20 = (_KPROCESS *)SpinLock[107];
          *(_QWORD *)v25.Data4 = 0LL;
          *(_QWORD *)&v25.Data1 = SpinLock;
          ProcessStartKey = PsGetProcessStartKey(v20);
          McTemplateK0pqqxq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            v22,
            &v25,
            SpinLock,
            *((_DWORD *)SpinLock + 27),
            v19,
            ProcessStartKey,
            (v18 >> 1) & 1);
        }
        if ( (SpinLock[15] & 2) == 0 )
        {
          TcpAbortTcbDelivery(SpinLock, 0xC0000241);
        }
        return 0;
      }
      else
      {
        return (unsigned int)-1073741637;
      }
    }
    else
    {
      return *((_DWORD *)a3 + 2) == 0 ? 0xC0000023 : 0;
    }
  }
  if ( *((_DWORD *)a3 + 2) < 8u )
  {
    return (unsigned int)-1073741789;
  }
  v14 = *a3;
  v12 = 0;
  v15 = **a3;
  if ( v15 == 1 )
  {
    if ( !TcpBwStartOutboundEstimation((__int64)SpinLock, 0) )
    {
      v12 = -1073741823;
    }
  }
  else if ( !v15 && (SpinLock[98] & 0x40) != 0 )
  {
    TcpBwStopOutboundEstimation((__int64)SpinLock, 0);
  }
  v16 = v14[1];
  if ( v16 == 1 )
  {
    if ( !TcpBwStartInboundEstimation((__int64)SpinLock, 0) )
    {
      return (unsigned int)-1073741823;
    }
  }
  else if ( !v16 && *((char *)SpinLock + 784) < 0 )
  {
    TcpBwStopInboundEstimation((__int64)SpinLock, 0);
  }
  return v12;
}
