/*
 * XREFs of USBPORT_Rh_IntrEp_Worker @ 0x1C00109C8
 * Callers:
 *     USBPORT_Ev_Rh_IntrEp_Dpc @ 0x1C0008870 (USBPORT_Ev_Rh_IntrEp_Dpc.c)
 * Callees:
 *     USBPORT_RootHub_Endpoint1 @ 0x1C0006890 (USBPORT_RootHub_Endpoint1.c)
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_Core_iCompleteDoneTransfer @ 0x1C000DAD0 (USBPORT_Core_iCompleteDoneTransfer.c)
 *     USBPORT_RootHub_Endpoint1_Peek @ 0x1C000F8B0 (USBPORT_RootHub_Endpoint1_Peek.c)
 *     USBPORT_AcquireEpListLock @ 0x1C00104A8 (USBPORT_AcquireEpListLock.c)
 *     USBPORT_RHStatus_TO_USBDStatus @ 0x1C001176C (USBPORT_RHStatus_TO_USBDStatus.c)
 *     __security_check_cookie @ 0x1C00190C0 (__security_check_cookie.c)
 */

void __fastcall USBPORT_Rh_IntrEp_Worker(_QWORD *Object, ULONG_PTR BugCheckParameter2)
{
  ULONG_PTR v3; // rsi
  int v4; // eax
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rcx
  PIRP v9; // r8
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rdx
  ULONG_PTR v13; // rsi
  __int64 v14; // rcx
  unsigned int v15; // eax
  __int64 v16; // r14
  __int64 v17; // rdx
  __int64 v18; // r8
  _IRP *v19; // rdx
  KIRQL v20; // [rsp+20h] [rbp-40h]
  KIRQL v21[4]; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v22; // [rsp+34h] [rbp-2Ch] BYREF
  _OWORD v23[2]; // [rsp+38h] [rbp-28h] BYREF

  memset(v23, 0, sizeof(v23));
  if ( *(_DWORD *)(BugCheckParameter2 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, BugCheckParameter2, 0x50456368uLL, 0LL);
  v3 = Object[8];
  if ( *(_DWORD *)v3 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v3, 0x4F444648uLL, 0LL);
  v22 = 32;
  v4 = USBPORT_RootHub_Endpoint1_Peek((__int64)Object, BugCheckParameter2, v23, &v22);
  v5 = Object[8];
  if ( *(_QWORD *)(v5 + 40) )
  {
    v6 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_QWORD *)(v6 + 16) = v23;
    *(_QWORD *)(v6 + 24) = v22;
    *(_DWORD *)v6 = 829912169;
    *(_QWORD *)(v6 + 8) = v4;
  }
  if ( v4 != 1 )
  {
    v7 = Object[8];
    if ( *(_QWORD *)(v7 + 40) )
    {
      v8 = *(_QWORD *)(v7 + 40)
         + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
      *(_QWORD *)(v8 + 8) = 0LL;
      *(_QWORD *)(v8 + 24) = 0LL;
      *(_DWORD *)v8 = 846689385;
      *(_QWORD *)(v8 + 16) = v4;
    }
    v9 = IoCsqRemoveNextIrp((PIO_CSQ)(v3 + 4872), 0LL);
    v10 = Object[8];
    if ( *(_QWORD *)(v10 + 40) )
    {
      v11 = *(_QWORD *)(v10 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
      *(_QWORD *)(v11 + 16) = 0LL;
      *(_QWORD *)(v11 + 24) = 0LL;
      *(_DWORD *)v11 = 863466601;
      *(_QWORD *)(v11 + 8) = v9;
    }
    if ( v9 )
    {
      v12 = Object[8];
      v13 = *(_QWORD *)(v9->Tail.Overlay.CurrentStackLocation->Parameters.WMI.ProviderId + 64);
      if ( *(_QWORD *)(v12 + 40) )
      {
        v14 = *(_QWORD *)(v12 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
        *(_QWORD *)(v14 + 16) = 0LL;
        *(_DWORD *)v14 = 880243817;
        *(_QWORD *)(v14 + 8) = v13;
        *(_QWORD *)(v14 + 24) = v9;
      }
      USBPORT_AssertSig(v13, *(_DWORD *)(v13 + 48), 0x43787254u);
      v15 = USBPORT_RootHub_Endpoint1((__int64)Object, v13, v23, v22);
      v16 = (int)USBPORT_RHStatus_TO_USBDStatus(v15);
      v21[0] = 0;
      USBPORT_AcquireEpListLock((__int64)Object, v21);
      v17 = Object[8];
      if ( *(_QWORD *)(v17 + 40) )
      {
        v18 = *(_QWORD *)(v17 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
        *(_QWORD *)(v18 + 24) = 0LL;
        *(_DWORD *)v18 = 897021033;
        *(_QWORD *)(v18 + 8) = v13;
        *(_QWORD *)(v18 + 16) = v16;
      }
      v19 = *(_IRP **)(v13 + 208);
      v20 = v21[0];
      *(_DWORD *)(v13 + 200) = v16;
      USBPORT_Core_iCompleteDoneTransfer(Object, v19, v13, 0LL, v20);
    }
  }
}
