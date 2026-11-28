/*
 * XREFs of PciProcessHotPlugCommand @ 0x1C0023448
 * Callers:
 *     PciProcessControllerActionQueue @ 0x1C0022B24 (PciProcessControllerActionQueue.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00109F0 (_guard_dispatch_icall_nop.c)
 *     PciQueueHotPlugEvent @ 0x1C0023E00 (PciQueueHotPlugEvent.c)
 */

char __fastcall PciProcessHotPlugCommand(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4)
{
  __int64 v6; // rdx
  KSPIN_LOCK *v8; // rsi
  KIRQL v9; // bp
  LARGE_INTEGER v10; // rdx
  char v11; // bl
  char v12; // al
  bool v13; // zf
  KIRQL v14; // bp
  int v15; // edx
  int v16; // edx
  int v17; // edx
  _DEVICE_OBJECT *v18; // rdi

  v6 = *a4;
  if ( (int)v6 > 8 )
  {
    v15 = v6 - 9;
    if ( v15 )
    {
      v16 = v15 - 1;
      if ( v16 )
      {
        v17 = v16 - 1;
        if ( v17 )
        {
          if ( v17 == 2 )
          {
            v18 = (_DEVICE_OBJECT *)*((_QWORD *)a4 + 1);
            if ( IoRequestDeviceEjectEx(v18, (PIO_DEVICE_EJECT_CALLBACK)PciDeviceEjectCallback, (PVOID)a2, 0LL) < 0 )
              PciQueueHotPlugEvent(a2, 10LL, 0LL);
            ObfDereferenceObject(v18);
          }
        }
        else
        {
          IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(***(_QWORD ***)(a2 + 16) + 280LL), BusRelations);
        }
      }
      else
      {
        KeSetEvent(*((PRKEVENT *)a4 + 1), 0, 0);
      }
      return 0;
    }
    v13 = *(_BYTE *)(a2 + 209) == 0;
    *(_DWORD *)(a2 + 200) = a4[2];
    if ( v13 )
    {
      PciQueueHotPlugEvent(a2, 12LL, 0LL);
      return 0;
    }
LABEL_39:
    v8 = (KSPIN_LOCK *)(a1 + 168);
    v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 168));
    if ( !*(_BYTE *)(a1 + 176) )
    {
      v10.QuadPart = -10000000LL;
      goto LABEL_41;
    }
    goto LABEL_42;
  }
  if ( (_DWORD)v6 == 8 )
    goto LABEL_39;
  if ( (int)v6 <= 0 )
    return 0;
  if ( (int)v6 <= 3 )
  {
    if ( (_DWORD)v6 == 1 && !*(_BYTE *)(a2 + 209)
      || (_DWORD)v6 == 2 && !*(_BYTE *)(a2 + 212)
      || (_DWORD)v6 == 3 && !*(_BYTE *)(a2 + 211) )
    {
      return 0;
    }
    v11 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(a1 + 208))(a2, v6, *((_QWORD *)a4 + 1));
    if ( !v11 )
      return v11;
    v13 = *a4 == 1;
LABEL_25:
    if ( !v13 )
    {
      v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 168));
      if ( !*(_BYTE *)(a1 + 176) )
        KeSetTimer((PKTIMER)(a1 + 40), (LARGE_INTEGER)-10000000LL, (PKDPC)(a1 + 104));
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 168), v14);
    }
    return v11;
  }
  if ( (_DWORD)v6 == 4 )
  {
    if ( a2 )
    {
      v12 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(a1 + 208))(a2, v6, *((_QWORD *)a4 + 1));
    }
    else
    {
      LOBYTE(v6) = *((_BYTE *)a4 + 8);
      v12 = (*(__int64 (__fastcall **)(__int64, __int64))(a1 + 216))(a1, v6);
    }
    v11 = v12;
    v13 = v12 == 0;
    goto LABEL_25;
  }
  if ( (_DWORD)v6 != 5 )
  {
    if ( (_DWORD)v6 == 6 )
    {
      v8 = (KSPIN_LOCK *)(a1 + 168);
      v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 168));
      if ( !*(_BYTE *)(a1 + 176) )
      {
        v10.QuadPart = -50000000LL;
        goto LABEL_41;
      }
    }
    else
    {
      v8 = (KSPIN_LOCK *)(a1 + 168);
      v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 168));
      if ( !*(_BYTE *)(a1 + 176) )
      {
        v10.QuadPart = -1000000LL;
LABEL_41:
        KeSetTimer((PKTIMER)(a2 + 72), v10, (PKDPC)(a2 + 136));
      }
    }
LABEL_42:
    KeReleaseSpinLock(v8, v9);
    return 0;
  }
  return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(a1 + 208))(a2, v6, *((_QWORD *)a4 + 1));
}
