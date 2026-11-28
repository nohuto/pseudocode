/*
 * XREFs of ExpressBridgeProcessMaxPayloadSize @ 0x1C0058928
 * Callers:
 *     PciProcessBus @ 0x1C0056378 (PciProcessBus.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C00057E0 (PciReadSlotConfig.c)
 *     ExpressDestroyPort @ 0x1C0020360 (ExpressDestroyPort.c)
 *     ExpressRootPortUpdateMaxPayloadSize @ 0x1C006C9AC (ExpressRootPortUpdateMaxPayloadSize.c)
 */

void __fastcall ExpressBridgeProcessMaxPayloadSize(__int64 a1)
{
  __int64 *v2; // rcx
  __int64 v3; // r14
  char v4; // si
  unsigned __int16 v5; // di
  struct _KEVENT *v6; // rbp
  __int64 i; // rdx
  unsigned __int16 v8; // ax
  __int64 j; // rbx
  __int64 v10; // rcx
  __int64 v11; // r8
  char v12; // cl
  __int64 v13; // rax
  int v14; // [rsp+50h] [rbp+8h] BYREF

  v14 = 0;
  v2 = *(__int64 **)(a1 + 8);
  v3 = *v2;
  if ( *(_DWORD *)a1 != 4 )
  {
    if ( *(_DWORD *)a1 == 5 )
      v13 = *(_QWORD *)(a1 + 1712);
    else
      v13 = *(_QWORD *)(a1 + 1864);
    v5 = *(_WORD *)(v13 + 1864);
    v6 = (struct _KEVENT *)(v3 + 168);
    goto LABEL_6;
  }
  PciReadSlotConfig(
    *(_QWORD *)(v3 + 104),
    *((_DWORD *)v2 + 2),
    (unsigned __int8 *)&v14,
    *((unsigned __int8 *)v2 + 925) + 4,
    4u);
  v4 = 1;
  v5 = v14 & 7;
  KeEnterCriticalRegion();
  v6 = (struct _KEVENT *)(v3 + 168);
  KeWaitForSingleObject((PVOID)(v3 + 168), Executive, 0, 0, 0LL);
  for ( i = *(_QWORD *)(v3 + 152); i; i = *(_QWORD *)(i + 152) )
  {
    v11 = *(_QWORD *)(i + 200);
    if ( v11 && (*(_DWORD *)(i + 1408) & 0x200LL) == 0 )
    {
      if ( *(_DWORD *)(i + 4) )
      {
        v5 = *(_WORD *)(a1 + 1864);
        break;
      }
      v12 = 0;
      if ( !*(_DWORD *)v11 )
        v12 = v4;
      v4 = v12;
      if ( v5 > (unsigned __int16)(*(_WORD *)(v11 + 48) & 7) )
        v5 = *(_WORD *)(v11 + 48) & 7;
    }
  }
  KeSetEvent((PRKEVENT)(v3 + 168), 0, 0);
  KeLeaveCriticalRegion();
  v8 = *(_WORD *)(a1 + 1864);
  if ( v5 > v8 )
  {
    if ( !v4 )
    {
      v5 = *(_WORD *)(a1 + 1864);
      goto LABEL_6;
    }
LABEL_26:
    ExpressRootPortUpdateMaxPayloadSize(a1, v5);
    goto LABEL_6;
  }
  if ( v5 < v8 )
    goto LABEL_26;
LABEL_6:
  KeEnterCriticalRegion();
  KeWaitForSingleObject(v6, Executive, 0, 0, 0LL);
  for ( j = *(_QWORD *)(v3 + 152); j; j = *(_QWORD *)(j + 152) )
  {
    v10 = *(_QWORD *)(j + 200);
    if ( v10 && (*(_DWORD *)(j + 1408) & 0x200LL) == 0 && !*(_DWORD *)(j + 4) )
    {
      if ( (unsigned __int16)(*(_WORD *)(v10 + 48) & 7) < v5 )
      {
        *(_DWORD *)(j + 1488) |= 8u;
        ExpressDestroyPort((_QWORD *)v10);
      }
      else
      {
        *(_WORD *)(v10 + 42) ^= (*(_WORD *)(v10 + 42) ^ (32 * v5)) & 0xE0;
      }
    }
  }
  KeSetEvent(v6, 0, 0);
  KeLeaveCriticalRegion();
}
