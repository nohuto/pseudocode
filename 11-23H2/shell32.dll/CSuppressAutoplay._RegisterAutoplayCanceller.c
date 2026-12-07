/*
 * XREFs of ?_RegisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ
 * Callers:
 *     ?_EnsureUserIntentForDisc@CCDBurn@@CA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z
 *     ?_OnDialogCreated@CInsertDiscDialog@@AEAAJPEAUHWND__@@@Z
 *     ?FormatThreadProc@@YAKPEAX@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CSuppressAutoplay::_RegisterAutoplayCanceller(const IID *this)
{
  HRESULT RunningObjectTable; // ebx
  LPRUNNINGOBJECTTABLE pprot; // [rsp+30h] [rbp-28h] BYREF
  LPMONIKER ppmk; // [rsp+38h] [rbp-20h] BYREF

  RunningObjectTable = CreateClassMoniker(this + 1, &ppmk);
  if ( RunningObjectTable >= 0 )
  {
    RunningObjectTable = GetRunningObjectTable(0, &pprot);
    if ( RunningObjectTable >= 0 )
    {
      RunningObjectTable = ((__int64 (__fastcall *)(LPRUNNINGOBJECTTABLE, __int64, const IID *, LPMONIKER, const IID *))pprot->lpVtbl->Register)(
                             pprot,
                             1LL,
                             this,
                             ppmk,
                             &this[2]);
      ((void (__fastcall *)(LPRUNNINGOBJECTTABLE))pprot->lpVtbl->Release)(pprot);
    }
    ((void (__fastcall *)(LPMONIKER))ppmk->lpVtbl->Release)(ppmk);
  }
  return (unsigned int)RunningObjectTable;
}
