/*
 * XREFs of IpsLbHandleInitialInterfaceNotification @ 0x1C01D307C
 * Callers:
 *     IpsLbInterfaceChangeCallback @ 0x1C01D3610 (IpsLbInterfaceChangeCallback.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     memmove @ 0x1C00D4E40 (memmove.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     WPP_SF_d @ 0x1C013D9A8 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C013E758 (WPP_SF_Dd.c)
 *     GetInterfaceCompartmentId @ 0x1C01C88F4 (GetInterfaceCompartmentId.c)
 *     InternalGetIfEntry2Ex @ 0x1C01C8EA4 (InternalGetIfEntry2Ex.c)
 *     ConvertInterfaceGuidToLuid @ 0x1C01C93B4 (ConvertInterfaceGuidToLuid.c)
 *     IpsLbFindAndPopulateLoopbackIfInfo @ 0x1C01D2DF8 (IpsLbFindAndPopulateLoopbackIfInfo.c)
 */

__int64 __fastcall IpsLbHandleInitialInterfaceNotification(__int16 a1)
{
  int v1; // r9d
  NTSTATUS v2; // r9d
  PDEVICE_OBJECT v3; // rcx
  unsigned __int16 v4; // dx
  int InterfaceCompartmentId; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  int IfEntry2; // eax
  __int64 v10; // [rsp+58h] [rbp-B0h] BYREF
  NET_LUID InterfaceLuid[5]; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v12[170]; // [rsp+88h] [rbp-80h] BYREF

  memset(&InterfaceLuid[1], 0, 24);
  v1 = IpsLbFindAndPopulateLoopbackIfInfo(a1);
  if ( v1 < 0
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x17u) )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_10999303e2173096fe107a146f6044d5_Traceguids, v1);
  }
  InterfaceLuid[0].Value = 0LL;
  v2 = ConvertInterfaceGuidToLuid(&GelnicInterfaceGuid, InterfaceLuid);
  if ( v2 >= 0 )
  {
    InterfaceCompartmentId = GetInterfaceCompartmentId((__int64)InterfaceLuid);
    LODWORD(v10) = InterfaceCompartmentId;
    NsiSetParameter(1LL, 0LL, &NPI_MS_NDIS_MODULEID);
    memset(&v12[1], 0, 0x540uLL);
    v12[0] = InterfaceLuid[0];
    IfEntry2 = InternalGetIfEntry2Ex(v7, v6, (__int64)v12);
    if ( IfEntry2 >= 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x17u) )
      {
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xEu,
          (__int64)&WPP_10999303e2173096fe107a146f6044d5_Traceguids,
          InterfaceCompartmentId,
          LODWORD(v12[1]),
          0,
          0,
          &v10,
          4,
          0);
      }
      KeAcquireInStackQueuedSpinLock(&qword_1C021DBA8, (PKLOCK_QUEUE_HANDLE)&InterfaceLuid[1]);
      while ( dword_1C021DBB0 )
        ;
      *((_QWORD *)&xmmword_1C021DBC0 + 1) = v12[0];
      DWORD1(xmmword_1C021DBC0) = v12[1];
      LODWORD(xmmword_1C021DBC0) = InterfaceCompartmentId;
      memmove(&dword_1C021DBD0, (char *)&v12[132] + 4, LODWORD(v12[132]));
      KeReleaseInStackQueuedSpinLock((PKLOCK_QUEUE_HANDLE)&InterfaceLuid[1]);
    }
    else
    {
      v3 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x17u) )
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
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x17u) )
    {
      v4 = 12;
LABEL_11:
      WPP_SF_d(*((_QWORD *)v3 + 3), v4, (__int64)&WPP_10999303e2173096fe107a146f6044d5_Traceguids, v2);
    }
  }
  LODWORD(v10) = 0;
  return NsiSetParameter(1LL, 0LL, &NPI_MS_NDIS_MODULEID);
}
