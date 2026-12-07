/*
 * XREFs of ?GetSite@CDeskHtmlProp@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitBackgroundTab@CDeskHtmlProp@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
