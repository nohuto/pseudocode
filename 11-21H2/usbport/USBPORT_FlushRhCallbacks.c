/*
 * XREFs of USBPORT_FlushRhCallbacks @ 0x1C0031CDC
 * Callers:
 *     USBPORT_Ev_Rh_IntrEp_Dpc @ 0x1C0008870 (USBPORT_Ev_Rh_IntrEp_Dpc.c)
 *     USBPORTBUSIF_RootHubInitNotification @ 0x1C002EAD0 (USBPORTBUSIF_RootHubInitNotification.c)
 *     USBPORT_StopRootHubPdo @ 0x1C0035AFC (USBPORT_StopRootHubPdo.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_FindCompanionControllers @ 0x1C00111A4 (USBPORT_FindCompanionControllers.c)
 *     ReadUsb2CfgFlag @ 0x1C003199C (ReadUsb2CfgFlag.c)
 *     USBPORT_InvokeRhCallback @ 0x1C0031FB8 (USBPORT_InvokeRhCallback.c)
 *     USBPORT_FindUSB2Controller @ 0x1C003C564 (USBPORT_FindUSB2Controller.c)
 */

void __fastcall USBPORT_FlushRhCallbacks(_QWORD *Object)
{
  int *v1; // r14
  _QWORD *USB2Controller; // rdi
  __int64 Usb2CfgFlag; // rbp
  unsigned int v5; // esi
  __int64 v6; // rdx
  __int64 v7; // rcx
  _QWORD *v8; // rcx
  unsigned int *CompanionControllers; // rax
  __int64 v10; // r8
  unsigned int *v11; // rbp
  __int64 v12; // rdx
  __int64 v13; // rsi
  __int64 v14; // rcx
  ULONG_PTR *v15; // r14
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rcx

  v1 = (int *)Object[8];
  USB2Controller = 0LL;
  USBPORT_AssertSig((ULONG_PTR)v1, *v1, 0x4F444648u);
  Usb2CfgFlag = (unsigned int)ReadUsb2CfgFlag((__int64)Object);
  if ( (v1[330] & 0x10) != 0 )
  {
    USB2Controller = Object;
    v5 = 2 - ((_DWORD)Usb2CfgFlag != 0);
  }
  else if ( (v1[332] & 0x100) != 0 )
  {
    v5 = 4 - ((_DWORD)Usb2CfgFlag != 0);
    USB2Controller = (_QWORD *)USBPORT_FindUSB2Controller(Object);
  }
  else
  {
    v5 = 5;
  }
  v6 = Object[8];
  if ( *(_QWORD *)(v6 + 40) )
  {
    v7 = *(_QWORD *)(v6 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_DWORD *)v7 = 1399353958;
    *(_QWORD *)(v7 + 8) = v5;
    *(_QWORD *)(v7 + 16) = Usb2CfgFlag;
    *(_QWORD *)(v7 + 24) = Object;
  }
  v1[1362] = v5;
  if ( v5 != 1 )
  {
    if ( v5 == 2 )
    {
      v8 = USB2Controller;
LABEL_14:
      USBPORT_InvokeRhCallback(v8);
      goto LABEL_24;
    }
    if ( v5 != 3 )
    {
      if ( v5 != 5 )
        goto LABEL_24;
      v8 = Object;
      goto LABEL_14;
    }
  }
  if ( USB2Controller )
  {
    CompanionControllers = USBPORT_FindCompanionControllers((__int64)USB2Controller, 1);
    v10 = Object[8];
    v11 = CompanionControllers;
    if ( *(_QWORD *)(v10 + 40) )
    {
      v12 = *(_QWORD *)(v10 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
      *(_DWORD *)v12 = 828928614;
      *(_QWORD *)(v12 + 8) = v5;
      *(_QWORD *)(v12 + 16) = USB2Controller;
      *(_QWORD *)(v12 + 24) = Object;
    }
    v13 = 0LL;
    if ( CompanionControllers )
    {
      while ( (unsigned int)v13 < *v11 )
      {
        v14 = Object[8];
        v15 = *(ULONG_PTR **)&v11[2 * v13 + 2];
        if ( *(_QWORD *)(v14 + 40) )
        {
          v16 = *(_QWORD *)(v14 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
          *(_QWORD *)(v16 + 16) = 0LL;
          *(_QWORD *)(v16 + 24) = 0LL;
          *(_DWORD *)v16 = 845705830;
          *(_QWORD *)(v16 + 8) = v15;
        }
        USBPORT_AssertSig(v15[8], *(_DWORD *)v15[8], 0x4F444648u);
        USBPORT_InvokeRhCallback(v15);
        ObfDereferenceObject(v15);
        v13 = (unsigned int)(v13 + 1);
      }
      ExFreePoolWithTag(v11, 0x70627375u);
    }
  }
LABEL_24:
  v17 = Object[8];
  if ( *(_QWORD *)(v17 + 40) )
  {
    v18 = *(_QWORD *)(v17 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
    *(_QWORD *)(v18 + 8) = 0LL;
    *(_DWORD *)v18 = 862483046;
    *(_QWORD *)(v18 + 16) = USB2Controller;
    *(_QWORD *)(v18 + 24) = Object;
  }
  if ( USB2Controller != Object )
  {
    if ( USB2Controller )
      ObfDereferenceObject(USB2Controller);
  }
}
