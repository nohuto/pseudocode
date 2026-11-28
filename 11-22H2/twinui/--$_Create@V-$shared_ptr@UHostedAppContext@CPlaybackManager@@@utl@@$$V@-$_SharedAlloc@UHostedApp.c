/*
 * XREFs of ??$_Create@V?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@$$V@?$_SharedAlloc@UHostedAppContext@CPlaybackManager@@V?$allocator@H@utl@@$0A@@utl@@QEAA?AV?$shared_ptr@UHostedAppContext@CPlaybackManager@@@1@XZ @ 0x18003EA54
 * Callers:
 *     ?ComputeAggregateHostedApplicationState@CPlaybackManager@@AEAAJPEBG_KQEAUHWND__@@W4HOSTED_APP_CHANGED@@PEAW43@PEA_N@Z @ 0x18003D344 (-ComputeAggregateHostedApplicationState@CPlaybackManager@@AEAAJPEBG_KQEAUHWND__@@W4HOSTED_APP_CH.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18009C969 (memset_0.c)
 */

_QWORD *__fastcall utl::_SharedAlloc<CPlaybackManager::HostedAppContext,utl::allocator<int>,0>::_Create<utl::shared_ptr<CPlaybackManager::HostedAppContext>,>(
        __int64 *a1,
        _QWORD *a2)
{
  _DWORD *v4; // rax
  __int64 v5; // rdi
  __int64 v6; // rcx

  *a2 = 0LL;
  a2[1] = 0LL;
  v4 = operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  *a1 = (__int64)v4;
  if ( v4 )
  {
    v4[2] = 1;
    v4[3] = 1;
    *(_QWORD *)v4 = &utl::_RefCountVtable<utl::_RefCountStored<CPlaybackManager::HostedAppContext,utl::allocator<int>,0>,0>::`vftable';
  }
  v5 = *a1;
  if ( *a1 )
  {
    memset_0((void *)(v5 + 24), 0, 0x60uLL);
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_QWORD *)(v5 + 48) = 0LL;
    *(_QWORD *)(v5 + 56) = 0LL;
    *(_QWORD *)(v5 + 32) = v5 + 32;
    *(_QWORD *)(v5 + 40) = v5 + 32;
    *(_WORD *)(v5 + 64) = 2048;
    *(_QWORD *)(v5 + 88) = 0LL;
    *(_QWORD *)(v5 + 96) = 0LL;
    *(_QWORD *)(v5 + 72) = v5 + 72;
    *(_QWORD *)(v5 + 80) = v5 + 72;
    *(_WORD *)(v5 + 104) = 2048;
    *(_DWORD *)(v5 + 112) = 1;
    v6 = *a1;
    a2[1] = *a1;
    *a2 = v6 + 16;
    *a1 = 0LL;
  }
  return a2;
}
