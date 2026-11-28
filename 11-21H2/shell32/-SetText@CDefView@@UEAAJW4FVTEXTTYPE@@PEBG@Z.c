/*
 * XREFs of ?SetText@CDefView@@UEAAJW4FVTEXTTYPE@@PEBG@Z @ 0x180231A20
 * Callers:
 *     <none>
 * Callees:
 *     Str_SetPtrW @ 0x18005A258 (Str_SetPtrW.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::SetText(CDefView *this, enum FVTEXTTYPE a2, const unsigned __int16 *a3)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx

  v4 = -2147467259;
  if ( a2 == FVST_EMPTYTEXT )
  {
    if ( Str_SetPtrW((LPWSTR *)this + 131, a3) )
    {
      v5 = *((_QWORD *)this + 154);
      v4 = 0;
      if ( v5 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 320LL))(v5);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v4;
}
