/*
 * XREFs of ?CreateCopyProtection@ADAPTER_DISPLAY@@QEAAJIIPEAI@Z
 * Callers:
 *     DxgkHandleVideoParameters
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??_GDXGCOPYPROTECTION@@QEAAPEAXI@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AddCopyProtection@DXGPROCESS@@QEAAXPEAVDXGCOPYPROTECTION@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?ReleaseReferenceNoTracking@DXGADAPTER@@QEAAXXZ
 *     ?SetCopyProtection@ADAPTER_DISPLAY@@QEAAJI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall ADAPTER_DISPLAY::CreateCopyProtection(DXGADAPTER **this, unsigned int a2, int a3, unsigned int *a4)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct _KTHREAD **Current; // r14
  NTSTATUS v11; // eax
  unsigned int Data1; // ebp
  char *v13; // rdi
  char v14; // r9
  DXGADAPTER *v15; // r8
  unsigned int v16; // r11d
  int v17; // edx
  unsigned int v18; // eax
  char v19; // cl
  int v20; // edi
  char *v21; // rax
  struct DXGCOPYPROTECTION *v22; // rbx
  __int64 v23; // rax
  struct DXGCOPYPROTECTION *v24; // rcx
  struct DXGCOPYPROTECTION **v25; // rax
  LARGE_INTEGER Interval; // [rsp+50h] [rbp-68h] BYREF
  _BYTE v28[16]; // [rsp+58h] [rbp-60h] BYREF
  UUID Uuid; // [rsp+68h] [rbp-50h] BYREF

  if ( !DXGADAPTER::IsCoreResourceSharedOwner(this[2]) )
  {
    WdLogSingleEntry1(1LL, 5503LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsCoreResourceSharedOwner()", 5503LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !a4 )
  {
    WdLogSingleEntry1(1LL, 5504LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pProtectionKey != NULL", 5504LL, 0LL, 0LL, 0LL, 0LL);
  }
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent(v9, v8);
  if ( !Current )
  {
    WdLogSingleEntry1(1LL, 5507LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pProcess != NULL", 5507LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( Current[50] != KeGetCurrentThread() )
  {
    WdLogSingleEntry1(1LL, 5508LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pProcess->IsCopyProtectionMutexOwner()",
      5508LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  *a4 = 0;
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v28, (struct DXGFASTMUTEX *const)(this + 4), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v28);
  _InterlockedIncrement64((volatile signed __int64 *)this[2] + 3);
  Uuid = 0LL;
  while ( 1 )
  {
    v11 = ExUuidCreate(&Uuid);
    if ( v11 >= 0 )
    {
      break;
    }
    if ( v11 != STATUS_RETRY )
    {
      v20 = -1073741801;
      WdLogSingleEntry1(2LL, -1073741801LL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"ExUuidCreate failed, returning 0x%I64x",
        -1073741801LL,
        0LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_33;
    }
    Interval.QuadPart = -10000LL;
    KeDelayExecutionThread(0, 0, &Interval);
  }
  Data1 = Uuid.Data1;
  v13 = (char *)(this + 10);
  do
  {
    v14 = 1;
    v15 = this[10];
    while ( 1 )
    {
      v16 = Data1;
      if ( v15 == (DXGADAPTER *)v13 || !v15 )
      {
        break;
      }
      v17 = *((_DWORD *)v15 + 12);
      v18 = Data1 + 1;
      v15 = *(DXGADAPTER **)v15;
      if ( v17 != Data1 )
      {
        v18 = Data1;
      }
      v19 = 0;
      Data1 = v18;
      if ( v17 != v16 )
      {
        v19 = v14;
      }
      v14 = v19;
    }
  }
  while ( !v14 );
  v21 = (char *)operator new[](0x40uLL, 0x4B677844u, POOL_FLAG_PAGED);
  v22 = (struct DXGCOPYPROTECTION *)v21;
  if ( v21 )
  {
    *((_QWORD *)v21 + 2) = this;
    *(_OWORD *)v21 = 0LL;
    *((_QWORD *)v21 + 5) = Current;
    *(_OWORD *)(v21 + 24) = 0LL;
    *((_DWORD *)v21 + 12) = Data1;
    *((_DWORD *)v21 + 13) = a2;
    *((_DWORD *)v21 + 14) = a3;
    v23 = *(_QWORD *)v13;
    if ( *(char **)(*(_QWORD *)v13 + 8LL) != v13 )
    {
      goto LABEL_31;
    }
    *(_QWORD *)v22 = v23;
    *((_QWORD *)v22 + 1) = v13;
    *(_QWORD *)(v23 + 8) = v22;
    *(_QWORD *)v13 = v22;
    v20 = ADAPTER_DISPLAY::SetCopyProtection(this, a2);
    if ( v20 >= 0 )
    {
      DXGPROCESS::AddCopyProtection(Current, v22);
      *a4 = Data1;
      goto LABEL_34;
    }
    v24 = *(struct DXGCOPYPROTECTION **)v22;
    if ( *(struct DXGCOPYPROTECTION **)(*(_QWORD *)v22 + 8LL) != v22
      || (v25 = (struct DXGCOPYPROTECTION **)*((_QWORD *)v22 + 1), *v25 != v22) )
    {
LABEL_31:
      __fastfail(3u);
    }
    *v25 = v24;
    *((_QWORD *)v24 + 1) = v25;
    DXGCOPYPROTECTION::`scalar deleting destructor'(v22);
  }
  else
  {
    v20 = -1073741801;
    WdLogSingleEntry1(6LL, -1073741801LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Out of memory allocating DXGCOPYPROTECTION class, returning 0x%I64x",
      -1073741801LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
LABEL_33:
  DXGADAPTER::ReleaseReferenceNoTracking(this[2]);
LABEL_34:
  if ( v28[8] )
  {
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v28);
  }
  return (unsigned int)v20;
}
