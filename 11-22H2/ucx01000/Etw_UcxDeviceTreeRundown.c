/*
 * XREFs of Etw_UcxDeviceTreeRundown @ 0x1C0004C00
 * Callers:
 *     Etw_UcxControllerRundown @ 0x1C000499C (Etw_UcxControllerRundown.c)
 * Callees:
 *     UsbDevice_WalkTree @ 0x1C000445C (UsbDevice_WalkTree.c)
 *     Etw_UcxDeviceRundown @ 0x1C00046B0 (Etw_UcxDeviceRundown.c)
 *     Etw_UcxEndpointRundown @ 0x1C0004FB0 (Etw_UcxEndpointRundown.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0022C40 (memset.c)
 */

void __fastcall Etw_UcxDeviceTreeRundown(__int64 a1, __int64 a2)
{
  KSPIN_LOCK *v2; // r14
  void *Pool2; // rdi
  _QWORD *v5; // rsi
  KIRQL v6; // al
  __int64 v7; // rbp
  unsigned int v8; // ebx
  KIRQL v9; // al
  KIRQL v10; // r15
  unsigned int v11; // eax
  __int64 v12; // r12
  __int64 v13; // rcx
  __int64 *v14; // r14
  __int64 v15; // rbx
  _QWORD *v16; // rbx
  __int128 v17; // [rsp+30h] [rbp-58h] BYREF
  __int128 v18; // [rsp+40h] [rbp-48h]
  unsigned int v20; // [rsp+98h] [rbp+10h]

  v2 = (KSPIN_LOCK *)(a2 + 488);
  Pool2 = 0LL;
  v5 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 488));
  v7 = *(unsigned int *)(a2 + 500);
  v8 = *(_DWORD *)(a2 + 496);
  v20 = *(_DWORD *)(a2 + 500);
  KeReleaseSpinLock(v2, v6);
  while ( 1 )
  {
    if ( v8 )
    {
      if ( !Pool2 )
      {
        Pool2 = (void *)ExAllocatePool2(64LL, 8LL * v8, 1145260117LL);
        if ( !Pool2 )
          break;
      }
    }
    if ( (_DWORD)v7 )
    {
      if ( !v5 )
      {
        v5 = (_QWORD *)ExAllocatePool2(64LL, 24LL * (unsigned int)v7, 1145260117LL);
        if ( !v5 )
          goto LABEL_28;
      }
    }
    v9 = KeAcquireSpinLockRaiseToDpc(v2);
    v10 = v9;
    if ( !*(_QWORD *)(a2 + 344) )
    {
      KeReleaseSpinLock(v2, v9);
LABEL_28:
      if ( Pool2 )
        ExFreePoolWithTag(Pool2, 0x44434855u);
      break;
    }
    if ( v8 >= *(_DWORD *)(a2 + 496) )
    {
      v11 = *(_DWORD *)(a2 + 500);
      if ( (unsigned int)v7 >= v11 )
      {
        v12 = v8;
        if ( Pool2 )
          memset(Pool2, 0, 8LL * v8);
        if ( v5 )
          memset(v5, 0, 24 * v7);
        v13 = *(_QWORD *)(a2 + 344);
        *(_QWORD *)&v17 = Pool2;
        *((_QWORD *)&v17 + 1) = v8;
        *(_QWORD *)&v18 = v5;
        *((_QWORD *)&v18 + 1) = (unsigned int)v7;
        UsbDevice_WalkTree(
          *(_QWORD *)(v13 + 184),
          1,
          (void (__fastcall *)(__int64, __int64))Etw_UcxDeviceTreeRundownWalkCallback,
          (__int64)&v17);
        KeReleaseSpinLock(v2, v10);
        if ( v8 )
        {
          v14 = (__int64 *)Pool2;
          do
          {
            v15 = *v14;
            Etw_UcxDeviceRundown(a1, *v14);
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1648))(
              WdfDriverGlobals,
              *(_QWORD *)(v15 + 16),
              Etw_UcxDeviceTreeRundownWalkCallback,
              542LL,
              "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\etw.c");
            ++v14;
            --v12;
          }
          while ( v12 );
          v7 = v20;
        }
        if ( (_DWORD)v7 )
        {
          v16 = v5 + 2;
          do
          {
            Etw_UcxEndpointRundown(a1, *(v16 - 2), *(v16 - 1), *v16);
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1648))(
              WdfDriverGlobals,
              *(_QWORD *)(*(v16 - 1) + 8LL),
              Etw_UcxDeviceTreeRundownWalkCallback,
              565LL,
              "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\etw.c");
            if ( *v16 )
              (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1648))(
                WdfDriverGlobals,
                *(_QWORD *)(*v16 + 8LL),
                Etw_UcxDeviceTreeRundownWalkCallback,
                570LL,
                "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\etw.c");
            v16 += 3;
            --v7;
          }
          while ( v7 );
        }
        goto LABEL_28;
      }
      v20 = *(_DWORD *)(a2 + 500);
      v7 = v11;
      KeReleaseSpinLock(v2, v10);
      if ( v5 )
      {
        ExFreePoolWithTag(v5, 0x44434855u);
        v5 = 0LL;
      }
    }
    else
    {
      v8 = *(_DWORD *)(a2 + 496);
      KeReleaseSpinLock(v2, v9);
      if ( Pool2 )
      {
        ExFreePoolWithTag(Pool2, 0x44434855u);
        Pool2 = 0LL;
      }
    }
  }
  if ( v5 )
    ExFreePoolWithTag(v5, 0x44434855u);
}
