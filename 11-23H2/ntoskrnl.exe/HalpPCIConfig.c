/*
 * XREFs of HalpPCIConfig
 * Callers:
 *     HaliHandlePCIConfigSpaceAccess
 *     HaliPciInterfaceReadConfig
 *     HaliPciInterfaceWriteConfig
 *     HalpKdWritePCIConfig
 *     HalpPciHandleSecureAccess
 *     HalpReadPCIConfig
 *     HalpWritePCIConfig
 * Callees:
 *     _guard_dispatch_icall
 *     HalpPciAccessIoConfigSpace
 *     HalpPciAccessMmConfigSpace
 *     HalpPCIAcquireConfigSpaceLock
 *     KeBugCheckEx
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     memset
 */

char __fastcall HalpPCIConfig(
        ULONG_PTR *a1,
        unsigned __int8 a2,
        unsigned int a3,
        void *a4,
        unsigned int BugCheckParameter3,
        unsigned int Size,
        int a7)
{
  ULONG_PTR v8; // rbx
  ULONG_PTR v9; // r15
  unsigned int v10; // r12d
  ULONG_PTR *v11; // r8
  char v12; // r9
  int v13; // eax
  unsigned __int8 v14; // bl
  int v15; // edx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v19; // eax
  bool v20; // zf
  unsigned __int8 v22[16]; // [rsp+50h] [rbp-28h] BYREF

  v8 = a3;
  v9 = a2;
  v10 = (unsigned __int16)a1;
  v22[0] = 0;
  if ( HalpIommuSkipPciConfigDisabled )
  {
    goto LABEL_6;
  }
  v11 = (ULONG_PTR *)HalpIommuList;
  v12 = 0;
  if ( (ULONG_PTR *)HalpIommuList == &HalpIommuList )
  {
    goto LABEL_6;
  }
  do
  {
    a1 = v11;
    v11 = (ULONG_PTR *)*v11;
    v13 = *((_DWORD *)a1 + 122);
    if ( (v13 & 8) != 0 && *((_DWORD *)a1 + 124) == v10 && *((_DWORD *)a1 + 125) == (_DWORD)v9 )
    {
      v15 = *((_DWORD *)a1 + 126);
      LOBYTE(v13) = v8 ^ v15;
      if ( (((unsigned __int8)v8 ^ *((_BYTE *)a1 + 504)) & 0x1F) == 0
        && (((unsigned __int8)v8 ^ (unsigned __int8)v15) & 0xE0) == 0 )
      {
        v12 = 1;
      }
    }
  }
  while ( v11 != &HalpIommuList );
  if ( !v12 )
  {
LABEL_6:
    if ( qword_140C62628 )
    {
      LOBYTE(a1) = a7 == 1;
      v13 = qword_140C62628(
              a1,
              v10,
              (unsigned int)v9,
              v8 & 0x1F,
              (unsigned __int8)v8 >> 5,
              BugCheckParameter3,
              Size,
              a4);
      if ( v13 >= 0 )
      {
        return v13;
      }
      if ( v13 != -1073741822 )
      {
        KeBugCheckEx(0xC0u, v9, v8, BugCheckParameter3, v13);
      }
    }
    HalpPCIAcquireConfigSpaceLock(v22);
    LOBYTE(v13) = HalpPciAccessMmConfigSpace(v10, v9, v8, (__int64)a4, BugCheckParameter3, Size, a7);
    if ( !(_BYTE)v13 )
    {
      LOBYTE(v13) = HalpPciAccessIoConfigSpace(v10, v9, v8, (__int64)a4, BugCheckParameter3, Size, a7);
      if ( !(_BYTE)v13 && !a7 )
      {
        LOBYTE(v13) = (unsigned __int8)memset(a4, 255, Size);
      }
    }
    if ( !HalpDoingCrashDump )
    {
      KxReleaseSpinLock((volatile signed __int64 *)&HalpPCIConfigLock);
      if ( (_DWORD)KiIrqlFlags
        && (CurrentIrql = KeGetCurrentIrql(), ((unsigned __int8)KiIrqlFlags & 1) != 0)
        && CurrentIrql <= 0xFu )
      {
        v14 = v22[0];
        if ( v22[0] <= 0xFu && CurrentIrql >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = CurrentPrcb->SchedulerAssist;
          v14 = v22[0];
          v19 = ~(unsigned __int16)(-1LL << (v22[0] + 1));
          v20 = (v19 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v19;
          if ( v20 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      else
      {
        v14 = v22[0];
      }
      LOBYTE(v13) = v14;
      __writecr8(v14);
    }
  }
  else if ( !a7 )
  {
    LOBYTE(v13) = (unsigned __int8)memset(a4, 255, Size);
  }
  return v13;
}
