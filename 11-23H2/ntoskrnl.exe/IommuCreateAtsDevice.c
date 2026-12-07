/*
 * XREFs of IommuCreateAtsDevice
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     ExInitializePushLock
 *     HalpIommuCreateDevice
 *     HalpIommuDeleteDevice
 *     HalpIommuLocateFromDevice
 *     KeAcquireSpinLockRaiseToDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 */

__int64 __fastcall IommuCreateAtsDevice(_BYTE *Src, void *a2, _DWORD *a3, __int64 *a4)
{
  char v4; // bp
  __int64 result; // rax
  KIRQL v10; // al
  __int64 v11; // rcx
  unsigned __int64 v12; // rdi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v16; // edx
  bool v17; // zf
  __int32 v18; // r9d
  __int64 v19; // r8
  __int64 v20; // rbx
  __int64 v21; // rcx
  int v22; // eax
  unsigned int v23; // edi
  ULONG_PTR v24[5]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v25; // [rsp+60h] [rbp+8h] BYREF

  v25 = 0LL;
  v4 = 0;
  v24[0] = 0LL;
  if ( *(_DWORD *)Src != 1 || (Src[4] & 1) != 0 || (Src[10] & 3) != 0 || (*a3 & 1) == 0 )
  {
    return 3221225659LL;
  }
  if ( (unsigned int)HalpIommuLocateFromDevice((__int64)Src, v24, (__int64)a3) == -1073741275 )
  {
    return 3221226537LL;
  }
  v10 = KeAcquireSpinLockRaiseToDpc(&HalpIommuAtsDeviceLock);
  v11 = HalpIommuAtsDeviceList;
  v12 = v10;
  if ( (__int64 *)HalpIommuAtsDeviceList != &HalpIommuAtsDeviceList )
  {
    while ( *(_WORD *)(v11 + 24) != *((_WORD *)Src + 4) || *(_WORD *)(v11 + 28) != *((_WORD *)Src + 6) )
    {
      v11 = *(_QWORD *)v11;
      if ( (__int64 *)v11 == &HalpIommuAtsDeviceList )
      {
        goto LABEL_13;
      }
    }
    v4 = 1;
  }
LABEL_13:
  KxReleaseSpinLock((volatile signed __int64 *)&HalpIommuAtsDeviceLock);
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v12 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v16 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v12 + 1));
      v17 = (v16 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v16;
      if ( v17 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v12);
  if ( !v4 )
  {
    return 3221226021LL;
  }
  v18 = 1;
  if ( (*a3 & 6) != 6 )
  {
    v18 = 3;
  }
  result = HalpIommuCreateDevice((__int64)Src, a2, 0LL, v18, &v25);
  if ( (int)result >= 0 )
  {
    v20 = v25;
    v21 = *(_QWORD *)(v25 + 32);
    if ( HalpHvIommu )
    {
      v22 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))qword_140C626A8)(v21, 26LL, (*a3 >> 7) & 0x3E0);
    }
    else
    {
      LOBYTE(v19) = 1;
      v22 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(v21 + 384))(
              *(_QWORD *)(v21 + 16),
              *(_QWORD *)(v25 + 48),
              v19);
    }
    v23 = v22;
    if ( v22 < 0 )
    {
      HalpIommuDeleteDevice((__int64 *)v20);
    }
    else
    {
      if ( !HalpHvIommu )
      {
        *(_DWORD *)(v20 + 60) = (*a3 >> 12) & 0x1F;
        ExInitializePushLock((PEX_RUNDOWN_REF)(v20 + 64));
        ++*(_DWORD *)(v20 + 56);
      }
      *a4 = v20;
    }
    return v23;
  }
  return result;
}
