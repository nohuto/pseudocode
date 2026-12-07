/*
 * XREFs of NtfsWaitForRepair
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     NtfsAcquireSharedVcb
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsWaitForRepair(_LIST_ENTRY *a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  unsigned int v5; // edi
  unsigned int v6; // r8d
  _IRP *MasterIrp; // rax
  CSHORT Type; // r14
  __int64 v9; // rdi
  volatile signed __int32 *v10; // r14
  _KEVENT *v11; // r15
  KIRQL v12; // al
  int v13; // ecx
  __int64 v15; // [rsp+40h] [rbp-58h] BYREF
  __int64 v16; // [rsp+48h] [rbp-50h] BYREF
  __int64 v17[9]; // [rsp+50h] [rbp-48h] BYREF
  KIRQL NewIrql; // [rsp+A8h] [rbp+10h]
  signed int v19; // [rsp+B0h] [rbp+18h]
  __int64 v20; // [rsp+B8h] [rbp+20h] BYREF

  v20 = 0LL;
  v16 = 0LL;
  v15 = 0LL;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( CurrentStackLocation->Parameters.Create.Options >= 2 )
  {
    MasterIrp = a2->AssociatedIrp.MasterIrp;
    if ( MasterIrp )
    {
      Type = MasterIrp->Type;
      if ( (unsigned int)NtfsDecodeFileObject(
                           (__int64)a1,
                           (__int64)CurrentStackLocation->FileObject,
                           (__int64)&v20,
                           v17,
                           (__int64)&v16,
                           (__int64)&v15,
                           0) == 1 )
      {
        v5 = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E0F33u);
        }
        NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, a2 != 0LL, 0);
        if ( NtfsStatusDebugFlags )
        {
          v6 = 3018549;
          goto LABEL_37;
        }
      }
      else
      {
        v9 = v20;
        NtfsAcquireSharedVcb((__int64)a1, v20, 1);
        if ( (*(_DWORD *)(v9 + 4) & 1) != 0 )
        {
          if ( Type )
          {
            v10 = (volatile signed __int32 *)(v9 + 5672);
            v11 = (_KEVENT *)(v9 + 5680);
          }
          else
          {
            v10 = (volatile signed __int32 *)(v9 + 5704);
            v11 = (_KEVENT *)(v9 + 5712);
          }
          v19 = 0;
          v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v9 + 5616));
          NewIrql = v12;
          v13 = *(_DWORD *)(v9 + 5644);
          if ( (v13 & 1) != 0 || *(_DWORD *)(v9 + 5640) )
          {
            _InterlockedIncrement(v10);
            KeClearEvent(v11);
            KeReleaseSpinLock((PKSPIN_LOCK)(v9 + 5616), NewIrql);
            KeSetEvent((PRKEVENT)(v20 + 5648), 0, 0);
            KeWaitForSingleObject(v11, Executive, 0, 0, 0LL);
            _InterlockedDecrement(v10);
            v9 = v20;
          }
          else
          {
            if ( (v13 & 2) == 0 || (dword_1C00A81B8 & 0x4000) != 0 )
            {
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000800, 0x2E0F98u);
              }
              v19 = -1073739776;
              v9 = v20;
              v12 = NewIrql;
            }
            KeReleaseSpinLock((PKSPIN_LOCK)(v9 + 5616), v12);
          }
          NtfsReleaseVcb((__int64)a1, v9);
          if ( NtfsStatusDebugFlags && v19 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v19, 0x2E0FA4u);
          }
          v5 = v19;
          NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v19, a2 != 0LL, v19 >= 0);
        }
        else
        {
          NtfsReleaseVcb((__int64)a1, v9);
          v5 = -1073741202;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x2E0F45u);
          }
          NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741202, a2 != 0LL, 0);
          if ( NtfsStatusDebugFlags )
          {
            v6 = 3018566;
            goto LABEL_37;
          }
        }
      }
    }
    else
    {
      v5 = -1073741592;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 0x2E0F26u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741592, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        v6 = 3018535;
        goto LABEL_37;
      }
    }
  }
  else
  {
    v5 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E0F1Cu);
    }
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v6 = 3018525;
LABEL_37:
      NtfsStatusTraceAndDebugInternal(0LL, v5, v6);
    }
  }
  return v5;
}
