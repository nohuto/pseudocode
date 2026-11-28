/*
 * XREFs of PmWmiCounterEnable @ 0x1C0022B00
 * Callers:
 *     ?PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z @ 0x1C0008A4C (-PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z.c)
 *     PmIoctlGetPerformanceInfo @ 0x1C001D81C (PmIoctlGetPerformanceInfo.c)
 *     PmIoctlPerformance @ 0x1C001E08C (PmIoctlPerformance.c)
 *     ?PmWmiFunctionControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@KW4_WMIENABLEDISABLECONTROL@@E@Z @ 0x1C0022A50 (-PmWmiFunctionControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@KW4_WMIENABLEDISABLECONTROL@@E@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PmWmiCounterEnable(struct _KMUTANT **a1)
{
  unsigned int v1; // ebx
  struct _KMUTANT *v3; // rax
  struct _KMUTANT *v4; // rcx
  __int64 MaximumProcessorCount; // r14
  ULONG ActiveProcessorCount; // ebp
  __int64 Pool2; // rax
  struct _KMUTANT *v9; // rsi
  unsigned __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r8
  ULONG64 v13; // rax
  unsigned __int64 QpcTimeStamp; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  if ( a1 )
  {
    v3 = *a1;
    if ( *a1 )
    {
      v4 = *a1;
      if ( !v3[1].Header.LockNV && !HIDWORD(v3[1].Header.WaitListHead.Flink) )
      {
        QpcTimeStamp = 0LL;
        (*a1)[1].MutantListEntry.Blink = (_LIST_ENTRY *)KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
        v4 = *a1;
        if ( !LODWORD((*a1)[1].Header.WaitListHead.Flink) )
        {
          v4[1].MutantListEntry.Flink = v4[1].MutantListEntry.Blink;
          v4 = *a1;
        }
      }
      _InterlockedIncrement(&v4[1].Header.Lock);
    }
    else
    {
      MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
      ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
      Pool2 = ExAllocatePool2(
                64LL,
                8 * ((unsigned int)MaximumProcessorCount + 16 * ActiveProcessorCount) + 224,
                1162898768LL);
      if ( Pool2 )
      {
        v9 = (struct _KMUTANT *)Pool2;
        *(_QWORD *)(Pool2 + 72) = Pool2 + 96;
        v10 = (Pool2 + 96 + 8 * MaximumProcessorCount + 128) & 0xFFFFFFFFFFFFFF80uLL;
        if ( ActiveProcessorCount )
        {
          v11 = 0LL;
          v12 = ActiveProcessorCount;
          do
          {
            *(_QWORD *)(v11 + *(_QWORD *)(Pool2 + 72)) = v10;
            v10 += 128LL;
            v11 += 8LL;
            --v12;
          }
          while ( v12 );
        }
        *(_DWORD *)(Pool2 + 56) = 1;
        *(_DWORD *)(Pool2 + 60) = ActiveProcessorCount;
        QpcTimeStamp = 0LL;
        v13 = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
        v9[1].MutantListEntry.Flink = (_LIST_ENTRY *)v13;
        v9[1].MutantListEntry.Blink = (_LIST_ENTRY *)v13;
        KeInitializeMutex(v9, 0);
        *a1 = v9;
      }
      else
      {
        return (unsigned int)-1073741670;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v1;
}
