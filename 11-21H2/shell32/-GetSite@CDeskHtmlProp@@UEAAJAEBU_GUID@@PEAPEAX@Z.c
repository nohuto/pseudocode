/*
 * XREFs of ?GetSite@CDeskHtmlProp@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18054AA80
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_InitBackgroundTab@CDeskHtmlProp@@AEAAJXZ @ 0x18054AF44 (-_InitBackgroundTab@CDeskHtmlProp@@AEAAJXZ.c)
 */

__int64 __fastcall CDeskHtmlProp::GetSite(CDeskHtmlProp *this, const struct _GUID *a2, void **a3)
{
  int inited; // ebx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  inited = CDeskHtmlProp::_InitBackgroundTab((CDeskHtmlProp *)((char *)this - 24));
  if ( inited >= 0 )
  {
    inited = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 5))(
               *((_QWORD *)this + 5),
               &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352,
               &v8);
    if ( inited >= 0 )
    {
      inited = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, void **))(*(_QWORD *)v8 + 32LL))(v8, a2, a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return (unsigned int)inited;
}
