/*
 * XREFs of ?ndisMOidRequestToRequest@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 * Callers:
 *     ?ndisMDoOidRequest@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callees:
 *     ?ndisTraceDpcEnd@@YAXPEAU_NDIS_MINIPORT_BLOCK@@K_K@Z
 *     ?ndisTraceDpcStart@@YAXPEAU_NDIS_MINIPORT_BLOCK@@K@Z
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_qqD
 *     WPP_RECORDER_SF_qqDd
 */

__int64 __fastcall ndisMOidRequestToRequest(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_OID_REQUEST *InformationBufferLength,
        __int64 InformationBuffer)
{
  NDIS_OID Oid; // r12d
  struct _NDIS_OID_REQUEST *v4; // r14
  unsigned int v6; // esi
  __int64 Clock; // r15
  _DWORD *Pool2; // rax
  _DWORD *v9; // rbx
  char *v10; // rsi
  UINT BytesNeeded; // eax
  UINT BytesWritten; // ecx
  unsigned int Flags; // eax
  char v14; // bp
  unsigned __int64 *p_Lock; // rcx
  struct _KTHREAD *CurrentThread; // rax
  int v17; // ecx
  int v18; // ecx
  unsigned int v19; // eax
  __int64 v20; // rax
  _NDIS_REQUEST *PendingRequest; // rbp
  __int64 v23; // [rsp+38h] [rbp-40h]

  Oid = InformationBufferLength->DATA.QUERY_INFORMATION.Oid;
  v4 = InformationBufferLength;
  v6 = -1073741823;
  Clock = 0LL;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x1Eu,
      (LPGUID)&WPP_a9b9344cfcab39cb180cc205462f61f2_Traceguids,
      a1,
      InformationBufferLength,
      InformationBufferLength->DATA.QUERY_INFORMATION.Oid);
  }
  if ( v4->RequestType == NdisRequestMethod )
  {
    v6 = -1073741637;
    goto LABEL_30;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xB0uLL, 'erDN');
  v9 = Pool2;
  if ( Pool2 )
  {
    Pool2[8] = v4->RequestType;
    v10 = (char *)(Pool2 + 16);
    BytesNeeded = v4->DATA.QUERY_INFORMATION.BytesNeeded;
    InformationBuffer = (__int64)v4->DATA.QUERY_INFORMATION.InformationBuffer;
    InformationBufferLength = (struct _NDIS_OID_REQUEST *)v4->DATA.QUERY_INFORMATION.InformationBufferLength;
    BytesWritten = v4->DATA.QUERY_INFORMATION.BytesWritten;
    v9[10] = v4->DATA.QUERY_INFORMATION.Oid;
    *((_QWORD *)v9 + 6) = InformationBuffer;
    v9[14] = (_DWORD)InformationBufferLength;
    v9[15] = BytesWritten;
    v9[16] = BytesNeeded;
    v9[6] |= 0x400u;
    Flags = a1->Flags;
    *((_QWORD *)v9 + 1) = v4;
    a1->PendingRequest = (_NDIS_REQUEST *)v9;
    if ( (Flags & 0x20000) != 0 )
    {
      v6 = a1->DriverHandle->MiniportCharacteristics.Ndis50Chars.CoRequestHandler(
             a1->MiniportAdapterContext,
             0LL,
             (_NDIS_REQUEST *)v9);
LABEL_27:
      if ( v6 != 259 )
      {
        KeAcquireSpinLockAtDpcLevel(&a1->Lock);
        PendingRequest = a1->PendingRequest;
        a1->PendingRequest = 0LL;
        a1->MiniportThread = 0LL;
        KeReleaseSpinLockFromDpcLevel(&a1->Lock);
        if ( PendingRequest )
        {
          v4->DATA.QUERY_INFORMATION.BytesWritten = PendingRequest->DATA.QUERY_INFORMATION.BytesWritten;
          v4->DATA.QUERY_INFORMATION.BytesNeeded = PendingRequest->DATA.QUERY_INFORMATION.BytesNeeded;
          ExFreePoolWithTag(PendingRequest, 0);
        }
      }
      goto LABEL_30;
    }
    v14 = 1;
    if ( (Flags & 0x40000) == 0 )
    {
      while ( 1 )
      {
        KeAcquireSpinLockAtDpcLevel(&a1->Lock);
        p_Lock = &a1->Lock;
        a1->MiniportThread = KeGetCurrentThread();
        if ( !a1->LockAcquired )
        {
          break;
        }
        a1->MiniportThread = 0LL;
        KeReleaseSpinLockFromDpcLevel(p_Lock);
        KeStallExecutionProcessor(1u);
      }
      a1->LockAcquired = 1;
      CurrentThread = KeGetCurrentThread();
      a1->MiniportThread = 0LL;
      a1->LockThread = CurrentThread;
      KeReleaseSpinLockFromDpcLevel(p_Lock);
      v10 = (char *)(v9 + 16);
    }
    if ( HIBYTE(dword_1C00F76B0) )
    {
      ndisTraceDpcStart(a1, 8u);
      Clock = WmiGetClock(0LL, 0LL);
    }
    else
    {
      v14 = 0;
    }
    v17 = v9[8];
    if ( v17 )
    {
      v18 = v17 - 1;
      if ( !v18 )
      {
        v19 = ((__int64 (__fastcall *)(void *, _QWORD, _QWORD, _QWORD, _DWORD *, char *))a1->DriverHandle->MiniportDriverCharacteristics.CheckForHangHandlerEx)(
                a1->MiniportAdapterContext,
                (unsigned int)v9[10],
                *((_QWORD *)v9 + 6),
                (unsigned int)v9[14],
                v9 + 15,
                v10);
LABEL_22:
        v6 = v19;
        goto LABEL_23;
      }
      if ( v18 != 1 )
      {
        v6 = -1073741637;
LABEL_23:
        if ( v14 )
        {
          v20 = WmiGetClock(0LL, 0LL);
          ndisTraceDpcEnd(a1, 8u, v20 - Clock);
        }
        if ( (a1->Flags & 0x40000) == 0 )
        {
          KeAcquireSpinLockAtDpcLevel(&a1->Lock);
          a1->LockAcquired = 0;
          a1->LockThread = 0LL;
          a1->MiniportThread = 0LL;
          KeReleaseSpinLockFromDpcLevel(&a1->Lock);
        }
        goto LABEL_27;
      }
    }
    v19 = ((__int64 (__fastcall *)(void *, _QWORD, _QWORD, _QWORD, _DWORD *, char *))a1->DriverHandle->MiniportDriverCharacteristics.OidRequestHandler)(
            a1->MiniportAdapterContext,
            (unsigned int)v9[10],
            *((_QWORD *)v9 + 6),
            (unsigned int)v9[14],
            v9 + 15,
            v10);
    goto LABEL_22;
  }
LABEL_30:
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v23) = Oid;
    WPP_RECORDER_SF_qqDd(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)InformationBufferLength,
      InformationBuffer,
      0x1Fu,
      (LPGUID)&WPP_a9b9344cfcab39cb180cc205462f61f2_Traceguids,
      a1,
      v4,
      v23,
      v6);
  }
  return v6;
}
