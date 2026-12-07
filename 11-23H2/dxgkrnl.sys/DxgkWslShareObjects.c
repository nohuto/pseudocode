/*
 * XREFs of DxgkWslShareObjects
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAA@AEAVDXGPUSHLOCKFAST@@_N@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGPROCESSDDILOCK@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?AllocHandle@HMGRTABLE@@QEAAIPEAXW4_HMGRENTRY_TYPE@@IH@Z
 *     ?CreateSharedResourceNtObject@@YAJDW4_HMGRENTRY_TYPE@@IPEAXPEAU_OBJECT_ATTRIBUTES@@DPEAPEAX@Z
 *     ?CreateSharedSyncNtObject@@YAJDW4_HMGRENTRY_TYPE@@IPEAXPEAU_OBJECT_ATTRIBUTES@@DPEAPEAX@Z
 *     ?DxgkSharedAllocationObDeleteProcedure@@YAXPEAX@Z
 *     ?DxgkSharedSyncObjectObDeleteProcedure@@YAXPEAX@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetEntryType@HMGRTABLE@@QEAA?AW4_HMGRENTRY_TYPE@@I@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkWslShareObjects(int a1, unsigned int *a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  struct DXGSYNCOBJECT **v8; // rsi
  int v9; // edi
  unsigned int *v10; // r13
  __int64 v11; // rdx
  __int64 v12; // rcx
  struct DXGPROCESS *Current; // r15
  __int64 v14; // rbx
  const wchar_t *v15; // r9
  __int64 v17; // r14
  _QWORD *v18; // r10
  unsigned int v19; // edx
  int v20; // r9d
  unsigned int EntryType; // ebx
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // r8
  struct DXGGLOBAL *v25; // rax
  unsigned int v26; // eax
  __int64 v27; // rbx
  struct DXGGLOBAL *Global; // rax
  unsigned __int64 *v29; // rcx
  void *v30; // rbx
  void *v31; // [rsp+50h] [rbp-48h] BYREF
  struct DXGSYNCOBJECT **v32; // [rsp+58h] [rbp-40h] BYREF
  PULONG_PTR PushLock; // [rsp+60h] [rbp-38h] BYREF
  char v34; // [rsp+68h] [rbp-30h]

  v8 = 0LL;
  v32 = 0LL;
  v31 = 0LL;
  v9 = -1073741823;
  v10 = (unsigned int *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 4);
  Current = DXGPROCESS::GetCurrent(v12, v11);
  if ( !Current )
  {
    v14 = 1008LL;
    WdLogSingleEntry1(2LL, 1008LL);
    v15 = L"Invalid process context";
LABEL_3:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v15, v14, 0LL, 0LL, 0LL, 0LL);
    return 3221225485LL;
  }
  if ( a1 != 1 )
  {
    v14 = 1013LL;
    WdLogSingleEntry1(2LL, 1013LL);
    v15 = L"Invalid object count";
    goto LABEL_3;
  }
  if ( (unsigned __int64)a2 >= MmUserProbeAddress )
  {
    a2 = (unsigned int *)MmUserProbeAddress;
  }
  v17 = *a2;
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)&PushLock, Current);
  v18 = (_QWORD *)((char *)Current + 280);
  v19 = ((unsigned int)v17 >> 6) & 0xFFFFFF;
  if ( v19 < *((_DWORD *)Current + 74)
    && (v20 = *(_DWORD *)(*v18 + 16LL * v19 + 8),
        (((unsigned int)v17 >> 25) & 0x60) == (*(_BYTE *)(*v18 + 16LL * v19 + 8) & 0x60))
    && (v20 & 0x2000) == 0
    && (v20 & 0x1F) != 0 )
  {
    EntryType = HMGRTABLE::GetEntryType((__int64)Current + 280, v19);
  }
  else
  {
    EntryType = 0;
  }
  DXGPROCESSDDILOCK::~DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)&PushLock);
  if ( EntryType == 4 )
  {
    v9 = CreateSharedResourceNtObject(0LL, v22, v17, 0LL, a3, 0, &v31);
    if ( v9 < 0 )
    {
      goto LABEL_27;
    }
    Global = DXGGLOBAL::GetGlobal();
    DXGAUTOPUSHLOCKFASTEXCLUSIVE::DXGAUTOPUSHLOCKFASTEXCLUSIVE(
      (DXGAUTOPUSHLOCKFASTEXCLUSIVE *)&PushLock,
      (struct DXGGLOBAL *)((char *)Global + 40));
    v26 = HMGRTABLE::AllocHandle(v10, (__int64)v31, 4, 0, 0);
    if ( !v26 )
    {
      v27 = 1059LL;
      WdLogSingleEntry1(2LL, 1059LL);
      goto LABEL_20;
    }
LABEL_24:
    v9 = 0;
    *a5 = v26;
LABEL_25:
    if ( v34 )
    {
      v29 = PushLock;
      PushLock[1] = 0LL;
      ExReleasePushLockExclusiveEx(v29, 0);
      KeLeaveCriticalRegion();
    }
    goto LABEL_27;
  }
  if ( EntryType == 8 || EntryType == 11 )
  {
    CreateSharedSyncNtObject(0LL, EntryType, v17, 0LL, a3, 0, &v32);
    v25 = DXGGLOBAL::GetGlobal();
    DXGAUTOPUSHLOCKFASTEXCLUSIVE::DXGAUTOPUSHLOCKFASTEXCLUSIVE(
      (DXGAUTOPUSHLOCKFASTEXCLUSIVE *)&PushLock,
      (struct DXGGLOBAL *)((char *)v25 + 40));
    v8 = v32;
    v26 = HMGRTABLE::AllocHandle(v10, (__int64)v32, 8, 0, 0);
    if ( !v26 )
    {
      v27 = 1042LL;
      WdLogSingleEntry1(2LL, 1042LL);
LABEL_20:
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to allocate NT shared object handle",
        v27,
        0LL,
        0LL,
        0LL,
        0LL);
      v9 = -1073741801;
      goto LABEL_25;
    }
    goto LABEL_24;
  }
  WdLogSingleEntry1(2LL, v17);
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Invalid object handle type: 0x%I64x",
    v17,
    0LL,
    0LL,
    0LL,
    0LL);
LABEL_27:
  if ( v9 < 0 )
  {
    if ( v8 )
    {
      DxgkSharedSyncObjectObDeleteProcedure(v8, v23, v24);
      operator delete(v8);
    }
    v30 = v31;
    if ( v31 )
    {
      DxgkSharedAllocationObDeleteProcedure(v31, v23, v24);
      operator delete(v30);
    }
  }
  return (unsigned int)v9;
}
