/*
 * XREFs of IpsLbHandleInitialInterfaceNotification
 * Callers:
 *     IpsLbInterfaceChangeCallback
 * Callees:
 *     __security_check_cookie
 *     ConvertInterfaceGuidToLuid
 *     GetInterfaceCompartmentId
 *     InternalGetIfEntry2Ex
 *     IpsLbFindAndPopulateLoopbackIfInfo
 *     memmove
 *     memset
 *     WPP_SF_d
 *     WPP_SF_Dd
 */

__int64 __fastcall IpsLbHandleInitialInterfaceNotification(__int16 a1)
{
  int v1; // r9d
  NTSTATUS v2; // r9d
  WPP_TRACE_CONTROL_BLOCK *v3; // rcx
  unsigned __int16 v4; // dx
  int InterfaceCompartmentId; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  int IfEntry2; // eax
  __int64 v10; // [rsp+28h] [rbp-E0h]
  __int64 v11; // [rsp+30h] [rbp-D8h]
  __int64 v12; // [rsp+38h] [rbp-D0h]
  __int64 v13; // [rsp+48h] [rbp-C0h]
  __int64 v14; // [rsp+50h] [rbp-B8h]
  __int64 v15; // [rsp+58h] [rbp-B0h] BYREF
  NET_LUID InterfaceLuid[5]; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v17[170]; // [rsp+88h] [rbp-80h] BYREF

  memset(&InterfaceLuid[1], 0, 24);
  v1 = IpsLbFindAndPopulateLoopbackIfInfo(a1);
  if ( v1 < 0
    && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 3u
    && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x17u) )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_10999303e2173096fe107a146f6044d5_Traceguids, v1);
  }
  InterfaceLuid[0].Value = 0LL;
  v2 = ConvertInterfaceGuidToLuid(&GelnicInterfaceGuid, InterfaceLuid);
  if ( v2 >= 0 )
  {
    LODWORD(v14) = 0;
    LODWORD(v13) = 4;
    InterfaceCompartmentId = GetInterfaceCompartmentId((__int64)InterfaceLuid);
    LODWORD(v15) = InterfaceCompartmentId;
    LODWORD(v12) = 0;
    LODWORD(v11) = 0;
    NsiSetParameter(1LL, 0LL, (__int64)&NPI_MS_NDIS_MODULEID, 8LL, 0LL, v11, v12, (__int64)&v15, v13, v14);
    memset(&v17[1], 0, 0x540uLL);
    v17[0] = InterfaceLuid[0];
    IfEntry2 = InternalGetIfEntry2Ex(v7, v6, (__int64)v17);
    if ( IfEntry2 >= 0 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 4u
        && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x17u) )
      {
        LODWORD(v10) = v17[1];
        WPP_SF_Dd(
          WPP_GLOBAL_Control->Logger,
          0xEu,
          (__int64)&WPP_10999303e2173096fe107a146f6044d5_Traceguids,
          InterfaceCompartmentId,
          v10);
      }
      KeAcquireInStackQueuedSpinLock(&qword_1C021DBA8, (PKLOCK_QUEUE_HANDLE)&InterfaceLuid[1]);
      while ( dword_1C021DBB0 )
      {
        ;
      }
      *((_QWORD *)&xmmword_1C021DBC0 + 1) = v17[0];
      DWORD1(xmmword_1C021DBC0) = v17[1];
      LODWORD(xmmword_1C021DBC0) = InterfaceCompartmentId;
      memmove(&dword_1C021DBD0, (char *)&v17[132] + 4, LODWORD(v17[132]));
      KeReleaseInStackQueuedSpinLock((PKLOCK_QUEUE_HANDLE)&InterfaceLuid[1]);
    }
    else
    {
      v3 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x17u) )
      {
        v4 = 13;
        v2 = IfEntry2;
        goto LABEL_11;
      }
    }
  }
  else
  {
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 3u
      && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x17u) )
    {
      v4 = 12;
LABEL_11:
      WPP_SF_d(v3->Logger, v4, (__int64)&WPP_10999303e2173096fe107a146f6044d5_Traceguids, v2);
    }
  }
  LODWORD(v14) = 0;
  LODWORD(v15) = 0;
  LODWORD(v13) = 4;
  LODWORD(v12) = 0;
  LODWORD(v11) = 0;
  return NsiSetParameter(1LL, 0LL, (__int64)&NPI_MS_NDIS_MODULEID, 8LL, 0LL, v11, v12, (__int64)&v15, v13, v14);
}
