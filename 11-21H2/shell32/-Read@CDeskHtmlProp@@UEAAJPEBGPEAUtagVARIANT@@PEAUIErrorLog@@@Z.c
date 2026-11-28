/*
 * XREFs of ?Read@CDeskHtmlProp@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z @ 0x18054AD20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_InitBackgroundTab@CDeskHtmlProp@@AEAAJXZ @ 0x18054AF44 (-_InitBackgroundTab@CDeskHtmlProp@@AEAAJXZ.c)
 */

__int64 __fastcall CDeskHtmlProp::Read(
        CDeskHtmlProp *this,
        const unsigned __int16 *a2,
        struct tagVARIANT *a3,
        struct IErrorLog *a4)
{
  int inited; // ebx
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF

  inited = CDeskHtmlProp::_InitBackgroundTab((CDeskHtmlProp *)((char *)this - 48));
  if ( inited >= 0 )
  {
    inited = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 2))(
               *((_QWORD *)this + 2),
               &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
               &v10);
    if ( inited >= 0 )
    {
      inited = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, struct tagVARIANT *, struct IErrorLog *))(*(_QWORD *)v10 + 24LL))(
                 v10,
                 a2,
                 a3,
                 a4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  return (unsigned int)inited;
}
