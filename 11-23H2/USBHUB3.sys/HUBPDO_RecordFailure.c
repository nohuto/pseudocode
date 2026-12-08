/*
 * XREFs of HUBPDO_RecordFailure
 * Callers:
 *     HUBPDO_EvtDeviceWdmIrpPreprocess
 * Callees:
 *     memmove
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_DD
 */

__int64 __fastcall HUBPDO_RecordFailure(__int64 a1, _IRP *a2)
{
  unsigned int v2; // ebx
  _IO_SECURITY_CONTEXT *SecurityContext; // r14
  USHORT v5; // r9
  SIZE_T SecurityQos_low; // r15
  PVOID Pool2; // rax

  v2 = 0;
  SecurityContext = a2->Tail.Overlay.CurrentStackLocation->Parameters.Create.SecurityContext;
  if ( *(_QWORD *)(a1 + 56) )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)-1073741811;
    }
    v5 = 14;
LABEL_4:
    WPP_RECORDER_SF_(
      *(PVOID *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL) + 1432LL),
      3u,
      5u,
      v5,
      &WPP_89394142541e3c268d3f106ce98d6cb5_Traceguids);
    return (unsigned int)-1073741811;
  }
  if ( !SecurityContext )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)-1073741811;
    }
    v5 = 15;
    goto LABEL_4;
  }
  SecurityQos_low = 4096LL;
  if ( LODWORD(SecurityContext->SecurityQos) > 0x1000 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        *(PVOID *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL) + 1432LL),
        3u,
        5u,
        0x10u,
        &WPP_89394142541e3c268d3f106ce98d6cb5_Traceguids);
    }
    goto LABEL_12;
  }
  SecurityQos_low = LODWORD(SecurityContext->SecurityQos);
  if ( LODWORD(SecurityContext->SecurityQos) >= 0x14 )
  {
LABEL_12:
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, SecurityQos_low, 'd3HU');
    *(_QWORD *)(a1 + 56) = Pool2;
    if ( Pool2 )
    {
      memmove(Pool2, SecurityContext, SecurityQos_low);
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL) + 1424LL) = *(_DWORD *)(*(_QWORD *)(a1 + 56) + 12LL);
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          *(PVOID *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL) + 1432LL),
          2u,
          5u,
          0x12u,
          &WPP_89394142541e3c268d3f106ce98d6cb5_Traceguids);
      }
      return (unsigned int)-1073741670;
    }
    return v2;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DD(
      *(PVOID *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL) + 1432LL),
      2u,
      5u,
      0x11u,
      &WPP_89394142541e3c268d3f106ce98d6cb5_Traceguids,
      LODWORD(SecurityContext->SecurityQos),
      20);
  }
  return (unsigned int)-1073741789;
}
