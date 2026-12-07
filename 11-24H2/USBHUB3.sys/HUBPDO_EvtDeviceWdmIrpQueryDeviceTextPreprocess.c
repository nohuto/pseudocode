/*
 * XREFs of HUBPDO_EvtDeviceWdmIrpQueryDeviceTextPreprocess
 * Callers:
 *     HUBPDO_EvtDeviceWdmIrpPnPPowerPreprocess
 * Callees:
 *     _guard_dispatch_icall
 *     HUBMISC_WaitForSignal
 *     HUBSM_AddEvent
 *     memmove
 *     RtlStringCbPrintfW
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBPDO_EvtDeviceWdmIrpQueryDeviceTextPreprocess(const void *a1, _IRP *a2)
{
  NTSTATUS v3; // ebp
  __int64 v4; // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // r15
  __int64 v6; // r14
  unsigned int Length; // eax
  wchar_t *Pool2; // rbx
  USHORT v9; // r9
  __int16 Size; // r15
  unsigned __int8 *v11; // rax
  __int64 v12; // rdx
  _WORD *v13; // rcx
  unsigned __int64 v14; // rax
  unsigned int v15; // edx
  unsigned __int64 v16; // rax
  void *v17; // rcx
  unsigned __int8 *v18; // rax
  __int64 v19; // rbx
  char *v20; // rax
  char *v21; // rdi
  size_t v22; // rbx

  v3 = STATUS_NOT_SUPPORTED;
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, const void *, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_14006C0F8);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v6 = *(_QWORD *)(v4 + 24);
  Length = CurrentStackLocation->Parameters.Read.Length;
  if ( Length == 1 )
  {
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x2AuLL, 'd3HU');
    if ( !Pool2 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
LABEL_6:
        v3 = STATUS_INSUFFICIENT_RESOURCES;
        goto LABEL_35;
      }
      v9 = 53;
LABEL_5:
      WPP_RECORDER_SF_(
        *(PVOID *)(*(_QWORD *)(v6 + 8) + 1432LL),
        2u,
        5u,
        v9,
        &WPP_1dc337549dc53f1386c4060ffabeb26a_Traceguids);
      goto LABEL_6;
    }
    v3 = RtlStringCbPrintfW(
           Pool2,
           0x2AuLL,
           L"Port_#%04d.Hub_#%04d",
           *(unsigned __int16 *)(*(_QWORD *)(v6 + 8) + 200LL),
           *(_DWORD *)(*(_QWORD *)v6 + 96LL));
    if ( v3 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_d(
          *(PVOID *)(*(_QWORD *)(v6 + 8) + 1432LL),
          2u,
          5u,
          0x36u,
          &WPP_1dc337549dc53f1386c4060ffabeb26a_Traceguids,
          v3);
      }
      ExFreePoolWithTag(Pool2, 'd3HU');
      goto LABEL_35;
    }
    a2->IoStatus.Information = (unsigned __int64)Pool2;
LABEL_34:
    v3 = 0;
    goto LABEL_35;
  }
  if ( !Length && *(_BYTE *)(v6 + 2011) && (*(_DWORD *)(v6 + 1652) & 1) == 0 )
  {
    a2->IoStatus.Information = 0LL;
    Size = CurrentStackLocation->Parameters.QueryInterface.Size;
    if ( Size )
    {
      v11 = *(unsigned __int8 **)(v6 + 2032);
      if ( v11 )
      {
        v12 = *v11;
        if ( (unsigned __int8)v12 > 2u )
        {
          v13 = v11 + 2;
          v14 = v12 - 2;
          v15 = 0;
          v16 = v14 >> 1;
          if ( (_DWORD)v16 )
          {
            do
            {
              if ( !*v13 )
              {
                break;
              }
              if ( *v13 == Size )
              {
                goto LABEL_23;
              }
              ++v15;
              ++v13;
            }
            while ( v15 < (unsigned int)v16 );
          }
        }
      }
    }
    Size = 1033;
LABEL_23:
    if ( Size != *(_WORD *)(v6 + 2048) )
    {
      v17 = *(void **)(v6 + 2040);
      *(_WORD *)(v6 + 2048) = Size;
      if ( v17 )
      {
        ExFreePoolWithTag(v17, 'd3HU');
      }
      *(_QWORD *)(v6 + 2040) = 0LL;
      KeClearEvent((PRKEVENT)(v6 + 480));
      HUBSM_AddEvent(v6 + 512, 4087);
      HUBMISC_WaitForSignal((PVOID)(v6 + 480), "Query device text", a1);
    }
    v18 = *(unsigned __int8 **)(v6 + 2040);
    if ( v18
      || Size != 1033
      && (*(_WORD *)(v6 + 2048) = 1033,
          KeClearEvent((PRKEVENT)(v6 + 480)),
          HUBSM_AddEvent(v6 + 512, 4087),
          HUBMISC_WaitForSignal((PVOID)(v6 + 480), "Query device text", a1),
          (v18 = *(unsigned __int8 **)(v6 + 2040)) != 0LL) )
    {
      v19 = (unsigned __int16)((((unsigned __int64)*v18 - 2) >> 1) + 1);
      v20 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 2 * v19, 'd3HU');
      v21 = v20;
      if ( !v20 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_6;
        }
        v9 = 55;
        goto LABEL_5;
      }
      v22 = 2 * v19 - 2;
      memmove(v20, (const void *)(*(_QWORD *)(v6 + 2040) + 2LL), v22);
      *(_WORD *)&v21[v22] = 0;
      a2->IoStatus.Information = (unsigned __int64)v21;
      goto LABEL_34;
    }
  }
LABEL_35:
  a2->IoStatus.Status = v3;
  IofCompleteRequest(a2, 0);
  return (unsigned int)v3;
}
