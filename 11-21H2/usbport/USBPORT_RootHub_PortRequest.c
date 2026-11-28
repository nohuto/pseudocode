/*
 * XREFs of USBPORT_RootHub_PortRequest @ 0x1C000F2C0
 * Callers:
 *     USBPORT_RootHub_ClassCommand @ 0x1C000EBB0 (USBPORT_RootHub_ClassCommand.c)
 * Callees:
 *     USBPORT_GetRootHubPdoExt @ 0x1C000F4B0 (USBPORT_GetRootHubPdoExt.c)
 *     USBPORT_RootHub_PowerUsb2Port @ 0x1C00110C8 (USBPORT_RootHub_PowerUsb2Port.c)
 *     _guard_dispatch_icall_nop @ 0x1C0019280 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall USBPORT_RootHub_PortRequest(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rdi
  __int64 RootHubPdoExt; // rax
  __int64 v8; // rsi
  __int64 v9; // r12
  __int64 (__fastcall **v10)(_QWORD, _QWORD, _QWORD); // r14
  KIRQL v11; // al
  __int64 v12; // rdx
  unsigned int v13; // ebp
  __int64 v14; // r8
  __int64 v15; // rcx
  int v16; // ebx
  int v17; // ebx
  int v18; // ebx
  int v19; // eax
  KSPIN_LOCK *v20; // rdi
  int v21; // ebx
  int v23; // ebx
  int v24; // ebx
  int v25; // ebx
  int v26; // ebx
  int v27; // ebx
  int v28; // ebx
  int v29; // ebx
  int v30; // ebx
  int v31; // ebx
  KIRQL NewIrql; // [rsp+70h] [rbp+8h]
  KSPIN_LOCK *SpinLock; // [rsp+88h] [rbp+20h]

  v3 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v3 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  RootHubPdoExt = USBPORT_GetRootHubPdoExt(a1);
  v8 = *(unsigned __int16 *)(a2 + 4);
  v9 = RootHubPdoExt;
  v10 = *(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))(v3 + 1096);
  SpinLock = (KSPIN_LOCK *)(v3 + 4704);
  v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 4704));
  v12 = *(_QWORD *)(a1 + 64);
  v13 = 0;
  LOBYTE(v14) = v11;
  NewIrql = v11;
  if ( *(_QWORD *)(v12 + 40) )
  {
    v15 = *(_QWORD *)(v12 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
    *(_DWORD *)v15 = 1296257906;
    *(_QWORD *)(v15 + 8) = a2;
    *(_QWORD *)(v15 + 16) = 0LL;
    *(_QWORD *)(v15 + 24) = 0LL;
  }
  if ( !(_WORD)v8 || (unsigned __int16)v8 > *(unsigned __int8 *)(*(_QWORD *)(v9 + 1064) + 2LL) )
  {
    v13 = 2;
    goto LABEL_58;
  }
  if ( !*(_BYTE *)(v3 + 6004) )
  {
    if ( a3 <= 6 )
    {
      if ( a3 == 6 )
      {
        v19 = v10[48](*(_QWORD *)(v3 + 1088), (unsigned __int16)v8, v14);
        goto LABEL_14;
      }
      if ( !a3 )
      {
        v19 = v10[42](*(_QWORD *)(v3 + 1088), (unsigned __int16)v8, v14);
        goto LABEL_14;
      }
      v16 = a3 - 1;
      if ( !v16 )
      {
        if ( (*(_DWORD *)(v3 + 1320) & 0x10) != 0 )
        {
          v20 = (KSPIN_LOCK *)(v3 + 4704);
          KeReleaseSpinLock(SpinLock, v11);
          v21 = USBPORT_RootHub_PowerUsb2Port(a1, (unsigned __int16)v8);
          LOBYTE(v14) = KeAcquireSpinLockRaiseToDpc(SpinLock);
          goto LABEL_15;
        }
        v19 = v10[43](*(_QWORD *)(v3 + 1088), (unsigned __int16)v8, v14);
LABEL_14:
        v20 = (KSPIN_LOCK *)(v3 + 4704);
        v21 = v19;
        LOBYTE(v14) = NewIrql;
LABEL_15:
        if ( !v21 )
          goto LABEL_16;
        if ( v21 == 1 )
        {
          v13 = 1;
          goto LABEL_16;
        }
LABEL_56:
        v13 = 2;
        goto LABEL_16;
      }
      v17 = v16 - 1;
      if ( !v17 )
      {
        v19 = v10[44](*(_QWORD *)(v3 + 1088), (unsigned __int16)v8, v14);
        goto LABEL_14;
      }
      v18 = v17 - 1;
      if ( !v18 )
      {
        v19 = v10[45](*(_QWORD *)(v3 + 1088), (unsigned __int16)v8, v14);
        goto LABEL_14;
      }
      v31 = v18 - 1;
      if ( !v31 )
      {
        v19 = v10[46](*(_QWORD *)(v3 + 1088), (unsigned __int16)v8, v14);
        goto LABEL_14;
      }
      if ( v31 == 1 )
      {
        v19 = v10[47](*(_QWORD *)(v3 + 1088), (unsigned __int16)v8, v14);
        goto LABEL_14;
      }
LABEL_55:
      v20 = (KSPIN_LOCK *)(v3 + 4704);
      goto LABEL_56;
    }
    v23 = a3 - 7;
    if ( !v23 )
    {
      v19 = v10[49](*(_QWORD *)(v3 + 1088), (unsigned __int16)v8, v14);
      goto LABEL_14;
    }
    v24 = v23 - 1;
    if ( v24 )
    {
      v25 = v24 - 1;
      if ( !v25 )
      {
        v19 = v10[51](*(_QWORD *)(v3 + 1088), (unsigned __int16)v8, v14);
        goto LABEL_14;
      }
      v26 = v25 - 1;
      if ( !v26 )
      {
        v19 = v10[52](*(_QWORD *)(v3 + 1088), (unsigned __int16)v8, v14);
        goto LABEL_14;
      }
      if ( v26 == 1 )
      {
        v19 = v10[53](*(_QWORD *)(v3 + 1088), (unsigned __int16)v8, v14);
        goto LABEL_14;
      }
      goto LABEL_55;
    }
    if ( (unsigned int)v8 > 0x10 )
    {
LABEL_41:
      v19 = v10[50](*(_QWORD *)(v3 + 1088), (unsigned __int16)v8, v14);
      goto LABEL_14;
    }
LABEL_40:
    *(_DWORD *)(v3 + 4 * v8 + 6004) &= ~0x10000u;
    goto LABEL_41;
  }
  if ( (unsigned int)v8 > 0x10 )
  {
LABEL_58:
    v20 = (KSPIN_LOCK *)(v3 + 4704);
    goto LABEL_16;
  }
  if ( a3 > 6 )
  {
    v29 = a3 - 7;
    if ( v29 )
    {
      v28 = v29 - 1;
      if ( !v28 )
        goto LABEL_40;
      goto LABEL_37;
    }
    goto LABEL_58;
  }
  if ( a3 == 6 )
    goto LABEL_58;
  if ( !a3 )
    goto LABEL_58;
  v27 = a3 - 1;
  if ( !v27 )
    goto LABEL_58;
  v28 = v27 - 1;
  if ( !v28 )
    goto LABEL_58;
LABEL_37:
  v20 = (KSPIN_LOCK *)(v3 + 4704);
  v30 = v28 - 1;
  if ( v30 && (unsigned int)(v30 - 1) >= 2 )
    goto LABEL_56;
LABEL_16:
  KeReleaseSpinLock(v20, v14);
  return v13;
}
