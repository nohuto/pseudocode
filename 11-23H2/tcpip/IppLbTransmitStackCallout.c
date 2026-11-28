/*
 * XREFs of IppLbTransmitStackCallout @ 0x1C0047300
 * Callers:
 *     <none>
 * Callees:
 *     IppPopGenericList @ 0x1C0047480 (IppPopGenericList.c)
 *     IppLbIndicatePackets @ 0x1C00474A4 (IppLbIndicatePackets.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     IppLbTransmitAdaptiveOrWorkerMode @ 0x1C0192C08 (IppLbTransmitAdaptiveOrWorkerMode.c)
 */

void __fastcall IppLbTransmitStackCallout(PVOID *Parameter)
{
  KSPIN_LOCK *v1; // rbp
  unsigned __int8 v2; // r14
  __int64 v3; // rdx
  int *v4; // rbx
  int v5; // eax
  _QWORD *v6; // rbx
  __int64 v7; // rax
  int v8; // r8d
  KSPIN_LOCK v9; // rcx
  _DWORD *v10; // rcx
  bool v11; // zf
  __int128 v13; // [rsp+20h] [rbp-28h] BYREF
  __int128 v14; // [rsp+30h] [rbp-18h] BYREF

  if ( Parameter[1] )
  {
    IppLbTransmitAdaptiveOrWorkerMode(*Parameter);
    return;
  }
  v1 = (KSPIN_LOCK *)*Parameter;
  v2 = *((_BYTE *)Parameter + 16);
  v4 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v5 = *v4;
  if ( *v4 )
  {
    if ( v5 == 1 )
    {
      ++v4[32];
    }
    else if ( v5 == 2 )
    {
      ++v4[28];
    }
  }
  else
  {
    if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v4 + 2)) )
    {
      *((_QWORD *)v4 + 1) = MEMORY[0xFFFFF78000000008];
      *v4 = 2;
      memset(v4 + 4, 0, 0x60uLL);
    }
    else
    {
      *v4 = 1;
      memset(v4 + 8, 0, 0x60uLL);
      v4[32] = 1;
    }
    v4[28] = 1;
  }
  v6 = v1 + 1;
  while ( 1 )
  {
    *(_QWORD *)&v13 = 0LL;
    *((_QWORD *)&v13 + 1) = &v13;
    do
    {
      if ( !*v6 )
        break;
      v7 = IppPopGenericList(v1 + 1, v3);
      **((_QWORD **)&v13 + 1) = v7;
      *((_QWORD *)&v13 + 1) = v7;
    }
    while ( (unsigned int)(v8 + 1) < 0x20 );
    KeReleaseSpinLockFromDpcLevel(v1);
    v9 = v1[5];
    v14 = v13;
    IppLbIndicatePackets(v9, &v14);
    KeAcquireSpinLockAtDpcLevel(v1);
    if ( !*v6 )
      break;
    if ( v2 < 2u )
    {
      if ( KeShouldYieldProcessor() )
        break;
    }
  }
  v10 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  if ( *v10 == 1 )
  {
    v11 = v10[32]-- == 1;
  }
  else
  {
    if ( *v10 != 2 )
      return;
    v11 = v10[28]-- == 1;
  }
  if ( v11 )
    *v10 = 0;
}
