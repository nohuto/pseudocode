/*
 * XREFs of HUBPDO_ReturnDeviceConfigInfo
 * Callers:
 *     HUBPDO_EvtDeviceWdmIrpPreprocess
 * Callees:
 *     HUBID_BuildCompatibleID
 *     HUBID_BuildHardwareID
 *     HUBID_FreeID
 *     memmove
 *     memset
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_dD
 */

__int64 __fastcall HUBPDO_ReturnDeviceConfigInfo(__int64 a1, _IRP *a2)
{
  _IO_SECURITY_CONTEXT *SecurityContext; // rbx
  USHORT v4; // r9
  int v5; // edi
  __int64 v6; // r9
  int v7; // edx
  __int64 v8; // rax
  __int64 v9; // rsi
  __int64 v10; // rsi
  _SECURITY_QUALITY_OF_SERVICE *Pool2; // rax

  SecurityContext = a2->Tail.Overlay.CurrentStackLocation->Parameters.Create.SecurityContext;
  if ( !SecurityContext )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)-1073741811;
    }
    v4 = 19;
LABEL_4:
    WPP_RECORDER_SF_(
      *(PVOID *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL) + 1432LL),
      3u,
      5u,
      v4,
      &WPP_1dc337549dc53f1386c4060ffabeb26a_Traceguids);
    return (unsigned int)-1073741811;
  }
  if ( LODWORD(SecurityContext->SecurityQos) != 1 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)-1073741811;
    }
    v4 = 20;
    goto LABEL_4;
  }
  if ( HIDWORD(SecurityContext->SecurityQos) != 204 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dD(
        *(PVOID *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL) + 1432LL),
        3u,
        5u,
        0x15u,
        &WPP_1dc337549dc53f1386c4060ffabeb26a_Traceguids,
        HIDWORD(SecurityContext->SecurityQos),
        204);
    }
    return (unsigned int)-1073741789;
  }
  memset((char *)&SecurityContext->AccessState + 4, 0, 0xC0uLL);
  LODWORD(SecurityContext->AccessState) = 0;
  v7 = 0;
  LODWORD(SecurityContext->SecurityQos) = 1;
  HIDWORD(SecurityContext->SecurityQos) = 204;
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 16) + 2512LL) & 2) != 0 )
  {
    LODWORD(SecurityContext->AccessState) = 1;
    v7 = 1;
  }
  if ( *(_WORD *)(*(_QWORD *)(a1 + 16) + 2474LL) >= 0x200u )
  {
    LODWORD(SecurityContext->AccessState) = 1;
    v7 = 1;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 16) + 40LL) & 2) != 0 )
  {
    v7 |= 8u;
    LODWORD(SecurityContext->AccessState) = v7;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 16) + 40LL) & 2) != 0 )
  {
    v7 |= 4u;
    LODWORD(SecurityContext->AccessState) = v7;
  }
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 16) + 256LL) == 2 )
  {
    v7 |= 2u;
    LODWORD(SecurityContext->AccessState) = v7;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 16) + 40LL) & 0x100) != 0 )
  {
    v7 |= 0x20u;
    LODWORD(SecurityContext->AccessState) = v7;
  }
  if ( !*(_BYTE *)(*(_QWORD *)(a1 + 16) + 240LL) )
  {
    v7 |= 0x10u;
    LODWORD(SecurityContext->AccessState) = v7;
  }
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 16) + 92LL) == 100 )
  {
    LODWORD(SecurityContext->AccessState) = v7 | 0x40;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 24) + 1640LL) & 1) != 0 )
  {
    HIDWORD(SecurityContext[5].AccessState) |= 1u;
    v8 = *(_QWORD *)(a1 + 24);
    *(_OWORD *)&SecurityContext[5].DesiredAccess = *(_OWORD *)(v8 + 1672);
    *(_OWORD *)&SecurityContext[6].AccessState = *(_OWORD *)(v8 + 1688);
    *(_OWORD *)&SecurityContext[7].SecurityQos = *(_OWORD *)(v8 + 1704);
    *(_OWORD *)&SecurityContext[7].DesiredAccess = *(_OWORD *)(v8 + 1720);
    LODWORD(SecurityContext[8].AccessState) = *(_DWORD *)(v8 + 1736);
  }
  v5 = HUBID_BuildCompatibleID(
         *(_QWORD *)(a1 + 24),
         0LL,
         (_SECURITY_QUALITY_OF_SERVICE **)((char *)&SecurityContext[1].SecurityQos + 4),
         v6);
  if ( v5 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(
        *(PVOID *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL) + 1432LL),
        3u,
        5u,
        0x16u,
        &WPP_1dc337549dc53f1386c4060ffabeb26a_Traceguids,
        v5);
    }
    v9 = (__int64)&SecurityContext->AccessState + 4;
LABEL_45:
    HUBID_FreeID((__int64)&SecurityContext[1].SecurityQos + 4);
    HUBID_FreeID(v9);
    HUBID_FreeID((__int64)&SecurityContext[1].FullCreateOptions);
    return (unsigned int)v5;
  }
  v5 = HUBID_BuildHardwareID(*(_QWORD *)(a1 + 24), 0LL, (_ACCESS_STATE **)((char *)&SecurityContext->AccessState + 4));
  if ( v5 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(
        *(PVOID *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL) + 1432LL),
        3u,
        5u,
        0x17u,
        &WPP_1dc337549dc53f1386c4060ffabeb26a_Traceguids,
        v5);
    }
    v9 = (__int64)&SecurityContext->AccessState + 4;
    goto LABEL_45;
  }
  v10 = *(_QWORD *)(a1 + 24) + 2168LL;
  v5 = 0;
  *(_OWORD *)&SecurityContext[1].FullCreateOptions = 0LL;
  if ( *(_QWORD *)(v10 + 8) && *(_DWORD *)(v10 + 4) )
  {
    *(_OWORD *)&SecurityContext[1].FullCreateOptions = *(_OWORD *)v10;
    Pool2 = (_SECURITY_QUALITY_OF_SERVICE *)ExAllocatePool2(POOL_FLAG_NON_PAGED, *(unsigned int *)(v10 + 4), 'd3HU');
    *(_SECURITY_QUALITY_OF_SERVICE **)((char *)&SecurityContext[2].SecurityQos + 4) = Pool2;
    if ( Pool2 )
    {
      memmove(Pool2, *(const void **)(v10 + 8), *(unsigned int *)(v10 + 4));
    }
    else
    {
      v5 = -1073741670;
    }
  }
  v9 = (__int64)&SecurityContext->AccessState + 4;
  if ( v5 < 0 )
  {
    goto LABEL_45;
  }
  return (unsigned int)v5;
}
