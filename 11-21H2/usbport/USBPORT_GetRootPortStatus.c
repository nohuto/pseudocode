/*
 * XREFs of USBPORT_GetRootPortStatus @ 0x1C003D63C
 * Callers:
 *     USBPORT_UsbFdoUserIoctl @ 0x1C003E184 (USBPORT_UsbFdoUserIoctl.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_GetRootHubPortStatus @ 0x1C000FB8C (USBPORT_GetRootHubPortStatus.c)
 *     _guard_dispatch_icall_nop @ 0x1C0019280 (_guard_dispatch_icall_nop.c)
 *     USBPORT_Check_DCA_Enabled @ 0x1C003D210 (USBPORT_Check_DCA_Enabled.c)
 *     USBPORT_ValidateRootPortApi @ 0x1C003FB04 (USBPORT_ValidateRootPortApi.c)
 */

char __fastcall USBPORT_GetRootPortStatus(__int64 a1, __int64 a2, unsigned __int16 *a3)
{
  ULONG_PTR v3; // rsi
  __int64 v7; // rdx
  __int64 v8; // rcx
  signed __int32 v9; // eax
  unsigned __int16 v10; // dx
  unsigned int (__fastcall *v11)(_QWORD, GUID *, __int64, __int64 *); // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v15; // [rsp+40h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 64);
  v15 = 0LL;
  USBPORT_AssertSig(v3, *(_DWORD *)v3, 0x4F444648u);
  v7 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v7 + 40) )
  {
    v8 = *(_QWORD *)(v7 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
    *(_QWORD *)(v8 + 8) = 0LL;
    *(_QWORD *)(v8 + 16) = 0LL;
    *(_DWORD *)v8 = 1934643815;
    *(_QWORD *)(v8 + 24) = *a3;
  }
  LOBYTE(v9) = USBPORT_ValidateRootPortApi(a1, *a3);
  if ( !(_BYTE)v9 )
  {
    *(_DWORD *)(a2 + 4) = 5;
    return v9;
  }
  LOBYTE(v9) = USBPORT_Check_DCA_Enabled(a1);
  if ( !(_BYTE)v9 )
  {
    *(_DWORD *)(a2 + 4) = 3;
    return v9;
  }
  LODWORD(v15) = 0;
  v10 = *a3;
  WORD2(v15) = *a3;
  v11 = *(unsigned int (__fastcall **)(_QWORD, GUID *, __int64, __int64 *))(*(_QWORD *)(v3 + 1096) + 464LL);
  if ( !v11 )
    goto LABEL_10;
  if ( v11(*(_QWORD *)(v3 + 1088), &GUID_USBPRIV_ROOTPORT_STATUS, 8LL, &v15) == 6 )
  {
    v10 = WORD2(v15);
LABEL_10:
    USBPORT_GetRootHubPortStatus(v3, v10, (int *)&v15);
  }
  LOBYTE(v9) = v15;
  a3[1] = v15;
  v12 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v12 + 40) )
  {
    v9 = _InterlockedDecrement((volatile signed __int32 *)(v12 + 24));
    v13 = *(_QWORD *)(v12 + 40) + 32LL * ((unsigned int)v9 & *(_DWORD *)(v12 + 32));
    *(_QWORD *)(v13 + 8) = 0LL;
    *(_QWORD *)(v13 + 16) = 0LL;
    *(_QWORD *)(v13 + 24) = 0LL;
    *(_DWORD *)v13 = 1045451367;
  }
  *(_DWORD *)(a2 + 4) = 0;
  return v9;
}
