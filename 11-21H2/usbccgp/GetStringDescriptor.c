/*
 * XREFs of GetStringDescriptor @ 0x1C0008DB0
 * Callers:
 *     GetDeviceText @ 0x1C0028980 (GetDeviceText.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C00069B0 (WPP_RECORDER_SF_d.c)
 *     _guard_dispatch_icall_nop @ 0x1C000F810 (_guard_dispatch_icall_nop.c)
 *     CallNextDriverSync @ 0x1C00291A0 (CallNextDriverSync.c)
 */

__int64 __fastcall GetStringDescriptor(_QWORD *a1, char a2, __int16 a3, __int64 a4, unsigned int a5)
{
  int v5; // ebx
  __int64 v9; // rdi
  int v10; // edx
  __int64 (__fastcall *v11)(_QWORD, PVOID *); // rax
  _OWORD *v12; // rax
  void (__fastcall *v13)(_QWORD); // rax
  _FILE_OBJECT *v14; // rbx
  PIRP Irp; // rax
  _IRP *v16; // rdi
  _IO_STACK_LOCATION *CurrentStackLocation; // r8
  int v18; // edx
  int v19; // r9d
  int v20; // r9d
  __int64 v21; // rdi
  void (__fastcall *v23)(PVOID); // rax
  void (__fastcall *v24)(_QWORD); // rax
  PVOID P[7]; // [rsp+30h] [rbp-38h] BYREF

  v5 = 0;
  P[0] = 0LL;
  if ( !a2 || !a4 || a5 < 4 )
    return 3221225485LL;
  *(_DWORD *)a4 = 768;
  v9 = a1[168];
  if ( v9 )
  {
    if ( *(_BYTE *)(v9 + 225) )
    {
      if ( g_EnableDbgPrints )
        DbgPrintEx(0x4Du, 0, "UsbdHandleInfo->PendingDelete is set, UsbdHandleInfo 0x%p\n", v9);
    }
    else
    {
      if ( *(int *)(v9 + 220) >= 1 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v9 + 220));
        v11 = *(__int64 (__fastcall **)(_QWORD, PVOID *))(v9 + 120);
        if ( v11 )
        {
          v5 = v11(*(_QWORD *)(v9 + 48), P);
        }
        else
        {
          P[0] = ExAllocatePoolWithTag((POOL_TYPE)WPP_MAIN_CB.Dpc.DpcData, 0x98uLL, *(_DWORD *)(v9 + 64));
          if ( P[0] )
          {
            v12 = P[0];
            *(_OWORD *)P[0] = 0LL;
            v12[1] = 0LL;
            v12[2] = 0LL;
            v12[3] = 0LL;
            v12[4] = 0LL;
            v12[5] = 0LL;
            v12[6] = 0LL;
            v12[7] = 0LL;
            v12[8] = 0LL;
            *((_QWORD *)v12 + 18) = 0LL;
          }
          else
          {
            if ( g_EnableDbgPrints )
              DbgPrintEx(0x4Du, 0, "Insufficient Memory to allocate URB\n");
            v5 = -1073741670;
          }
        }
        if ( v5 >= 0 )
        {
          v10 = 0;
          goto LABEL_33;
        }
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 220), 0xFFFFFFFF) <= 1 )
        {
          if ( *(_BYTE *)(v9 + 225) )
          {
            v13 = *(void (__fastcall **)(_QWORD))(v9 + 112);
            if ( v13 )
              v13(*(_QWORD *)(v9 + 48));
            ExFreePoolWithTag((PVOID)v9, *(_DWORD *)(v9 + 64));
          }
          else if ( g_EnableDbgPrints )
          {
            DbgPrintEx(
              0x4Du,
              0,
              "UsbdHandleInfo->PendingDelete should be set here UsbdHandleInfo 0x%p\n",
              (const void *)v9);
            v10 = 0;
            P[0] = 0LL;
            goto LABEL_33;
          }
        }
LABEL_31:
        v10 = 0;
        P[0] = 0LL;
        goto LABEL_33;
      }
      if ( g_EnableDbgPrints )
        DbgPrintEx(0x4Du, 0, "UsbdHandleInfo->ReferenceCount must be 1 or higher 0x%p\n", v9);
    }
    v5 = -1073741436;
    if ( g_EnableDbgPrints )
    {
      DbgPrintEx(0x4Du, 0, "USBDInternal_ReferenceHandle failed %x\n", -1073741436);
      v10 = 0;
      P[0] = 0LL;
      goto LABEL_33;
    }
    goto LABEL_31;
  }
  if ( g_EnableDbgPrints )
    DbgPrintEx(0x4Du, 0, "USBDHandle cant be NULL\n");
  v10 = 0;
  v5 = -1073741811;
  P[0] = 0LL;
LABEL_33:
  if ( v5 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v10) = 2;
      WPP_RECORDER_SF_d(a1[171], v10, 8, 13, (__int64)&WPP_5de8140ea61032c8ca43c3728c297256_Traceguids, v5);
    }
    goto LABEL_56;
  }
  *((_WORD *)P[0] + 1) = 11;
  *(_WORD *)P[0] = 136;
  *((_DWORD *)P[0] + 9) = a5;
  *((_QWORD *)P[0] + 6) = 0LL;
  *((_QWORD *)P[0] + 5) = a4;
  *((_BYTE *)P[0] + 131) = 3;
  *((_BYTE *)P[0] + 130) = a2;
  *((_WORD *)P[0] + 66) = a3;
  *((_QWORD *)P[0] + 7) = 0LL;
  v14 = (_FILE_OBJECT *)P[0];
  Irp = IoAllocateIrp(*(_BYTE *)(a1[5] + 76LL), 0);
  v16 = Irp;
  if ( !Irp )
  {
    v5 = -1073741670;
    goto LABEL_56;
  }
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  CurrentStackLocation[-1].MajorFunction = 15;
  CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 2228227;
  if ( (unsigned int)(*(_DWORD *)(a1[168] + 216LL) - 1538) <= 0xFFFFF9FC )
    CurrentStackLocation[-1].FileObject = v14;
  CurrentStackLocation[-1].Parameters.WMI.ProviderId = (unsigned __int64)v14;
  LOBYTE(CurrentStackLocation) = 1;
  v5 = CallNextDriverSync(a1, Irp, CurrentStackLocation);
  IoFreeIrp(v16);
  if ( v5 < 0 )
    goto LABEL_56;
  if ( *(_BYTE *)a4 >= 4u )
  {
    if ( *(_WORD *)(a4 + 2) )
    {
      if ( (*(_BYTE *)a4 & 1) == 0 )
      {
        if ( *(_BYTE *)(a4 + 1) == 3 )
          goto LABEL_56;
        v5 = -1073741668;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_56;
        v19 = 17;
        goto LABEL_43;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v20 = 16;
        goto LABEL_47;
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v20 = 15;
LABEL_47:
      LOBYTE(v18) = 4;
      WPP_RECORDER_SF_d(a1[171], v18, 2, v20, (__int64)&WPP_5de8140ea61032c8ca43c3728c297256_Traceguids, a2);
    }
    v5 = -1073741668;
    goto LABEL_56;
  }
  v5 = -1073741668;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v19 = 14;
LABEL_43:
    LOBYTE(v18) = 4;
    WPP_RECORDER_SF_d(a1[171], v18, 2, v19, (__int64)&WPP_5de8140ea61032c8ca43c3728c297256_Traceguids, a2);
  }
LABEL_56:
  if ( P[0] )
  {
    v21 = a1[168];
    if ( v21 )
    {
      v23 = *(void (__fastcall **)(PVOID))(v21 + 152);
      if ( v23 )
        v23(P[0]);
      else
        ExFreePoolWithTag(P[0], *(_DWORD *)(v21 + 64));
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v21 + 220), 0xFFFFFFFF) <= 1 )
      {
        if ( *(_BYTE *)(v21 + 225) )
        {
          v24 = *(void (__fastcall **)(_QWORD))(v21 + 112);
          if ( v24 )
            v24(*(_QWORD *)(v21 + 48));
          ExFreePoolWithTag((PVOID)v21, *(_DWORD *)(v21 + 64));
        }
        else if ( g_EnableDbgPrints )
        {
          DbgPrintEx(
            0x4Du,
            0,
            "UsbdHandleInfo->PendingDelete should be set here UsbdHandleInfo 0x%p\n",
            (const void *)v21);
        }
      }
    }
    else if ( g_EnableDbgPrints )
    {
      DbgPrintEx(0x4Du, 0, "USBDHandle cant be NULL\n");
    }
  }
  return (unsigned int)v5;
}
