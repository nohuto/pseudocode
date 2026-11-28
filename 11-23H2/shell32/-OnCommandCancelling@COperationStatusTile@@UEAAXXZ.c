/*
 * XREFs of ?OnCommandCancelling@COperationStatusTile@@UEAAXXZ @ 0x1803F77B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@COperationStatusTile@@UEAAKXZ @ 0x1801B8E60 (-Release@COperationStatusTile@@UEAAKXZ.c)
 *     CEventSource_IOperationStatusSink_::s_CallSinksAdaptor__lambda_8f30e903acc88a83dad1996d851e15d5___ @ 0x1803F3248 (CEventSource_IOperationStatusSink_--s_CallSinksAdaptor__lambda_8f30e903acc88a83dad1996d851e15d5_.c)
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x1803F610C (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGR.c)
 *     ?_HideCore@COperationStatusTileProgressTimer@@AEAAJXZ @ 0x1803FF438 (-_HideCore@COperationStatusTileProgressTimer@@AEAAJXZ.c)
 *     ?_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x180403C40 (-_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x18040490C (-_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ @ 0x180405C44 (-_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall COperationStatusTile::OnCommandCancelling(COperationStatusTile *this, __int64 a2)
{
  COperationStatusTile *v3; // rbx
  unsigned __int64 i; // rsi
  __int64 v5; // rax
  __int64 v6; // r14
  COperationStatusTile *v7; // [rsp+20h] [rbp-28h] BYREF
  char v8; // [rsp+28h] [rbp-20h]

  v3 = (COperationStatusTile *)((char *)this - 56);
  v7 = (COperationStatusTile *)((char *)this - 56);
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v7, a2, 6u) )
  {
    v8 = 0;
    for ( i = 0LL; i < *((_QWORD *)this + 7); ++i )
    {
      v5 = *((_QWORD *)this + 6);
      v6 = *(_QWORD *)(v5 + 8 * i);
      if ( v6 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 8LL))(*(_QWORD *)(v5 + 8 * i));
        CEventSource_IOperationStatusSink_::s_CallSinksAdaptor__lambda_8f30e903acc88a83dad1996d851e15d5___(v6);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
    }
    COperationStatusTile::_SetPauseButtonEnabled(v3, 0);
    COperationStatusTile::_SetCancelButtonEnabled(v3, 0);
    COperationStatusTile::_UpdateSummaryFromCache(v3);
    COperationStatusTileProgressTimer::_HideCore(*((COperationStatusTileProgressTimer **)this + 16));
  }
  COperationStatusTile::Release(v7);
}
