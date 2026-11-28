/*
 * XREFs of ?Write@CDeskHtmlProp@@UEAAJPEBGPEAUtagVARIANT@@@Z @ 0x1805EBED0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_InitBackgroundTab@CDeskHtmlProp@@AEAAJXZ @ 0x1805EBF94 (-_InitBackgroundTab@CDeskHtmlProp@@AEAAJXZ.c)
 */

__int64 __fastcall CDeskHtmlProp::Write(CDeskHtmlProp *this, const unsigned __int16 *a2, struct tagVARIANT *a3)
{
  int inited; // ebx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF

  inited = CDeskHtmlProp::_InitBackgroundTab((CDeskHtmlProp *)((char *)this - 48));
  if ( inited >= 0 )
  {
    inited = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 2))(
               *((_QWORD *)this + 2),
               &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
               &v8);
    if ( inited >= 0 )
    {
      inited = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, struct tagVARIANT *))(*(_QWORD *)v8 + 32LL))(
                 v8,
                 a2,
                 a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return (unsigned int)inited;
}
