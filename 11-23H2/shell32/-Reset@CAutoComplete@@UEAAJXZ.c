/*
 * XREFs of ?Reset@CAutoComplete@@UEAAJXZ @ 0x1804A01D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180087D44 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CAutoComplete::Reset(HWND *this)
{
  LPWSTR *v1; // rdi
  __int64 result; // rax
  HWND v4; // rcx

  v1 = (LPWSTR *)(this + 170);
  if ( this[170]
    || (result = _AllocArray<unsigned short,CTLocalAllocPolicy>((__int64)this, 64, 0x824uLL, this + 170),
        (int)result >= 0) )
  {
    GetWindowTextW(this[138], *v1, 2084);
    v4 = this[169];
    if ( v4 )
    {
      return (*(__int64 (__fastcall **)(HWND))(*(_QWORD *)v4 + 40LL))(v4);
    }
    else
    {
      result = (*(__int64 (__fastcall **)(HWND, char *))(*(_QWORD *)this[144] + 48LL))(this[144], (char *)this + 1352);
      if ( (int)result >= 0 )
        return (*(__int64 (__fastcall **)(HWND))(*(_QWORD *)this[169] + 40LL))(this[169]);
    }
  }
  return result;
}
