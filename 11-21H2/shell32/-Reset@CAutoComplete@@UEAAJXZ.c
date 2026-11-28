/*
 * XREFs of ?Reset@CAutoComplete@@UEAAJXZ @ 0x18041B2E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180070AFC (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

int __fastcall CAutoComplete::Reset(HWND *this)
{
  LPWSTR *v1; // rdi
  int result; // eax
  HWND v4; // rcx

  v1 = (LPWSTR *)(this + 164);
  if ( this[164]
    || (result = _AllocArray<unsigned short,CTLocalAllocPolicy>(this, 0x40u, 0x824uLL, (void **)this + 164), result >= 0) )
  {
    GetWindowTextW(this[138], *v1, 2084);
    v4 = this[163];
    if ( v4 )
    {
      return (*(__int64 (__fastcall **)(HWND))(*(_QWORD *)v4 + 40LL))(v4);
    }
    else
    {
      result = (*(__int64 (__fastcall **)(HWND, char *))(*(_QWORD *)this[144] + 48LL))(this[144], (char *)this + 1304);
      if ( result >= 0 )
        return (*(__int64 (__fastcall **)(HWND))(*(_QWORD *)this[163] + 40LL))(this[163]);
    }
  }
  return result;
}
