/*
 * XREFs of ?OperationEvent@CPerfTrackProvider@@UEAAJPEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OperationEvent@CTrackEvents@@UEAAJPEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CPerfTrackProvider::OperationEvent(__int64 a1, const wchar_t *a2, int a3, int a4)
{
  CTrackEvents::OperationEvent(a1, a2, a3, a4);
  if ( *(_QWORD *)(a1 + 96) && a4 == 2 && !StrCmpICW(a2, L"FirstPageDisplayed") )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 96) + 32LL))(
      *(_QWORD *)(a1 + 96),
      *(unsigned int *)(a1 + 116));
  }
  return 0LL;
}
