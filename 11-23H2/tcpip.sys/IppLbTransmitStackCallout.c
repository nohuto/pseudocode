/*
 * XREFs of IppLbTransmitStackCallout
 * Callers:
 *     <none>
 * Callees:
 *     IppLbIndicatePackets
 *     IppLbTransmitAdaptiveOrWorkerMode
 *     IppPopGenericList
 *     memset
 */

void __fastcall IppLbTransmitStackCallout(PVOID Parameter)
{
  _IO_WORKITEM *v1; // rdx
  KSPIN_LOCK *v2; // rbp
  unsigned __int8 v3; // r14
  int *v4; // rbx
  int v5; // eax
  _QWORD *v6; // rbx
  _QWORD *v7; // rax
  int v8; // r8d
  __int64 v9; // rcx
  __int64 v10; // r8
  _DWORD *v11; // rcx
  bool v12; // zf
  __int128 v13; // [rsp+20h] [rbp-28h] BYREF
  __int128 v14; // [rsp+30h] [rbp-18h] BYREF

  v1 = (_IO_WORKITEM *)*((_QWORD *)Parameter + 1);
  if ( v1 )
  {
    IppLbTransmitAdaptiveOrWorkerMode(*(__int64 **)Parameter, v1, *((_BYTE *)Parameter + 16));
    return;
  }
  v2 = *(KSPIN_LOCK **)Parameter;
  v3 = *((_BYTE *)Parameter + 16);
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
      *((_QWORD *)v4 + 1) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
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
  v6 = v2 + 1;
  do
  {
    *(_QWORD *)&v13 = 0LL;
    *((_QWORD *)&v13 + 1) = &v13;
    do
    {
      if ( !*v6 )
      {
        break;
      }
      v7 = IppPopGenericList((__int64)(v2 + 1));
      **((_QWORD **)&v13 + 1) = v7;
      *((_QWORD *)&v13 + 1) = v7;
    }
    while ( (unsigned int)(v8 + 1) < 0x20 );
    KeReleaseSpinLockFromDpcLevel(v2);
    v9 = v2[5];
    v14 = v13;
    IppLbIndicatePackets(v9, (__int64 ***)&v14, v10);
    KeAcquireSpinLockAtDpcLevel(v2);
  }
  while ( *v6 && (v3 >= 2u || !KeShouldYieldProcessor()) );
  v11 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  if ( *v11 == 1 )
  {
    v12 = v11[32]-- == 1;
  }
  else
  {
    if ( *v11 != 2 )
    {
      return;
    }
    v12 = v11[28]-- == 1;
  }
  if ( v12 )
  {
    *v11 = 0;
  }
}
