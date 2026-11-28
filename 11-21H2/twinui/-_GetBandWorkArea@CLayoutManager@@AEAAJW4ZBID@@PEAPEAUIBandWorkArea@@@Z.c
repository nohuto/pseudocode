/*
 * XREFs of ?_GetBandWorkArea@CLayoutManager@@AEAAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z @ 0x180082D00
 * Callers:
 *     ?_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z @ 0x18005B600 (-_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z.c)
 *     ?RegisterForLayoutChanges@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutChanges@@PEAK@Z @ 0x180082C70 (-RegisterForLayoutChanges@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutChanges@@PEAK@Z.c)
 *     ?RegisterForSyncLayoutChanges@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutChanges@@PEAK@Z @ 0x1802AA6E0 (-RegisterForSyncLayoutChanges@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutChanges@@PEAK@Z.c)
 *     ?RegisterLayoutClient@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutClient@@PEAK@Z @ 0x1802AA780 (-RegisterLayoutClient@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutClient@@PEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CLayoutManager::_GetBandWorkArea(RTL_SRWLOCK *a1, int a2, _QWORD *a3)
{
  RTL_SRWLOCK *v3; // rbp
  char *i; // rdi
  unsigned int v8; // esi
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF

  *a3 = 0LL;
  v3 = a1 + 15;
  AcquireSRWLockShared(a1 + 15);
  for ( i = 0LL; ; ++i )
  {
    v8 = -2147024809;
    if ( i >= a1[17].Ptr )
      break;
    v9 = *((_QWORD *)a1[16].Ptr + (_QWORD)i);
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v9 + 96LL))(v9) == a2 )
    {
      v10 = *((_QWORD *)a1[16].Ptr + (_QWORD)i);
      if ( v10 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
      v12 = 0LL;
      v8 = 0;
      *a3 = v10;
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v12);
      break;
    }
  }
  ReleaseSRWLockShared(v3);
  return v8;
}
