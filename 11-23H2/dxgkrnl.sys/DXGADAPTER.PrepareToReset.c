/*
 * XREFs of ?PrepareToReset@DXGADAPTER@@QEAAJPEAU_TDR_RECOVERY_CONTEXT@@@Z
 * Callers:
 *     ?Reset@DXGADAPTER@@QEAAJPEAU_TDR_RECOVERY_CONTEXT@@@Z
 *     ?TdrIsRecoveryRequired@@YA_NPEAU_TDR_RECOVERY_CONTEXT@@@Z
 * Callees:
 *     ??1DXGCRITICALREGION@@QEAA@XZ
 *     ?DdiResetFromTimeout@ADAPTER_RENDER@@QEAAJXZ
 *     ?Enter@DXGCRITICALREGION@@QEAAXXZ
 *     ?Leave@DXGCRITICALREGION@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     TdrBugcheckOnTimeout
 */

__int64 __fastcall DXGADAPTER::PrepareToReset(DXGADAPTER *this, struct _TDR_RECOVERY_CONTEXT *a2)
{
  bool v4; // r15
  ULONG IsResourceAcquiredSharedLite; // eax
  __int64 v6; // rdx
  __int64 v7; // r8
  bool v8; // r14
  unsigned int i; // esi
  int v10; // eax
  char v12; // [rsp+80h] [rbp+8h] BYREF
  char v13; // [rsp+81h] [rbp+9h]
  LARGE_INTEGER Interval; // [rsp+88h] [rbp+10h] BYREF

  if ( !a2 )
  {
    WdLogSingleEntry1(1LL, 8500LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pTdrContext", 8500LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !*((_QWORD *)this + 366) )
  {
    WdLogSingleEntry1(1LL, 8505LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pRenderCore != NULL", 8505LL, 0LL, 0LL, 0LL, 0LL);
  }
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 366) + 760LL) + 8LL) + 104LL))(*(_QWORD *)(*((_QWORD *)this + 366) + 768LL));
  if ( !KeResetEvent((PRKEVENT)((char *)this + 248)) )
  {
    WdLogSingleEntry1(1LL, 8529LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"OldDdiAccess != 0", 8529LL, 0LL, 0LL, 0LL, 0LL);
  }
  v13 = 0;
  DXGCRITICALREGION::Enter((DXGCRITICALREGION *)&v12);
  v4 = ExIsResourceAcquiredExclusiveLite(*((PERESOURCE *)this + 34)) != 0;
  IsResourceAcquiredSharedLite = ExIsResourceAcquiredSharedLite(*((PERESOURCE *)this + 34));
  v8 = IsResourceAcquiredSharedLite != 0;
  if ( v4 )
  {
LABEL_15:
    v10 = ADAPTER_RENDER::DdiResetFromTimeout(*((ADAPTER_RENDER **)this + 366), v6, v7);
    if ( v10 < 0 )
    {
      *((_QWORD *)a2 + 13) = *((_QWORD *)this + 71);
      TdrBugcheckOnTimeout((ULONG_PTR)a2, v10, 3);
    }
    *((_BYTE *)this + 2871) = 1;
    if ( !v4 )
    {
      ExReleaseResourceLite(*((PERESOURCE *)this + 34));
      if ( v8 )
      {
        ExAcquireResourceSharedLite(*((PERESOURCE *)this + 34), 1u);
      }
    }
    KeSetEvent((PRKEVENT)((char *)this + 248), 0, 0);
    if ( v13 )
    {
      DXGCRITICALREGION::Leave((DXGCRITICALREGION *)&v12);
    }
    return 0LL;
  }
  else
  {
    if ( IsResourceAcquiredSharedLite )
    {
      ExReleaseResourceLite(*((PERESOURCE *)this + 34));
    }
    for ( i = 0; ; ++i )
    {
      if ( ExAcquireResourceExclusiveLite(*((PERESOURCE *)this + 34), 0) )
      {
        *((_DWORD *)a2 + 699) = i;
        goto LABEL_15;
      }
      if ( i >= dword_1C0140A80 )
      {
        break;
      }
      Interval.QuadPart = -10000000LL;
      KeDelayExecutionThread(0, 0, &Interval);
    }
    KeSetEvent((PRKEVENT)((char *)this + 248), 0, 0);
    DXGCRITICALREGION::~DXGCRITICALREGION((DXGCRITICALREGION *)&v12);
    return 3221225653LL;
  }
}
