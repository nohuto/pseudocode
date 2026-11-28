/*
 * XREFs of PciProcessHotPlugCommand @ 0x1C0025A48
 * Callers:
 *     PciProcessControllerActionQueue @ 0x1C00250D4 (PciProcessControllerActionQueue.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E100 (_guard_dispatch_icall_nop.c)
 *     PciQueueHotPlugEvent @ 0x1C00263F8 (PciQueueHotPlugEvent.c)
 */

char __fastcall PciProcessHotPlugCommand(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4)
{
  __int64 v6; // rdx
  char v8; // bl
  char v9; // al
  bool v10; // zf
  bool v11; // zf
  KIRQL v12; // bp
  KSPIN_LOCK *v13; // rsi
  KIRQL v14; // bp
  LARGE_INTEGER v15; // rdx
  int v16; // edx
  int v17; // edx
  int v18; // edx
  int v19; // edx
  int v20; // edx
  _DEVICE_OBJECT *v21; // rdi

  v6 = *a4;
  if ( (int)v6 > 6 )
  {
    v16 = v6 - 7;
    if ( v16 )
    {
      v17 = v16 - 1;
      if ( v17 )
      {
        v18 = v17 - 1;
        if ( v18 )
        {
          v19 = v18 - 1;
          if ( v19 )
          {
            v20 = v19 - 1;
            if ( v20 )
            {
              if ( v20 == 2 )
              {
                v21 = (_DEVICE_OBJECT *)*((_QWORD *)a4 + 1);
                if ( IoRequestDeviceEjectEx(v21, (PIO_DEVICE_EJECT_CALLBACK)PciDeviceEjectCallback, (PVOID)a2, 0LL) < 0 )
                  PciQueueHotPlugEvent(a2, 10LL, 0LL);
                ObfDereferenceObject(v21);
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
        v10 = *(_BYTE *)(a2 + 209) == 0;
        *(_DWORD *)(a2 + 200) = a4[2];
        if ( v10 )
        {
          PciQueueHotPlugEvent(a2, 12LL, 0LL);
          return 0;
        }
      }
      v13 = (KSPIN_LOCK *)(a1 + 168);
      v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 168));
      if ( !*(_BYTE *)(a1 + 176) )
      {
        v15.QuadPart = -10000000LL;
        goto LABEL_46;
      }
    }
    else
    {
      v13 = (KSPIN_LOCK *)(a1 + 168);
      v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 168));
      if ( !*(_BYTE *)(a1 + 176) )
      {
        v15.QuadPart = -1000000LL;
        goto LABEL_46;
      }
    }
LABEL_47:
    KeReleaseSpinLock(v13, v14);
    return 0;
  }
  switch ( (_DWORD)v6 )
  {
    case 6:
      v13 = (KSPIN_LOCK *)(a1 + 168);
      v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 168));
      if ( !*(_BYTE *)(a1 + 176) )
      {
        v15.QuadPart = -50000000LL;
LABEL_46:
        KeSetTimer((PKTIMER)(a2 + 72), v15, (PKDPC)(a2 + 136));
        goto LABEL_47;
      }
      goto LABEL_47;
    case 0:
      return 0;
    case 1:
    case 2:
    case 3:
      if ( (_DWORD)v6 == 1 )
      {
        v11 = *(_BYTE *)(a2 + 209) == 0;
      }
      else
      {
        if ( (_DWORD)v6 == 2 && !*(_BYTE *)(a2 + 212) )
          return 0;
        if ( (_DWORD)v6 != 3 )
        {
LABEL_21:
          v8 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(a1 + 208))(a2, v6, *((_QWORD *)a4 + 1));
          if ( !v8 )
            return v8;
          v10 = *a4 == 1;
          goto LABEL_23;
        }
        v11 = *(_BYTE *)(a2 + 211) == 0;
      }
      if ( v11 )
        return 0;
      goto LABEL_21;
  }
  if ( (_DWORD)v6 != 4 )
  {
    if ( (_DWORD)v6 == 5 )
      return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(a1 + 208))(a2, v6, *((_QWORD *)a4 + 1));
    return 0;
  }
  if ( a2 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(a1 + 208))(a2, v6, *((_QWORD *)a4 + 1));
  }
  else
  {
    LOBYTE(v6) = *((_BYTE *)a4 + 8);
    v9 = (*(__int64 (__fastcall **)(__int64, __int64))(a1 + 216))(a1, v6);
  }
  v8 = v9;
  v10 = v9 == 0;
LABEL_23:
  if ( !v10 )
  {
    v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 168));
    if ( !*(_BYTE *)(a1 + 176) )
      KeSetTimer((PKTIMER)(a1 + 40), (LARGE_INTEGER)-10000000LL, (PKDPC)(a1 + 104));
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 168), v12);
  }
  return v8;
}
