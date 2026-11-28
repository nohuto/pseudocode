/*
 * XREFs of ?Save@CPropertyStoreUndoUnit@@QEAAJPEAUIStream@@H@Z @ 0x1803372A4
 * Callers:
 *     ?MarshalInterface@CPropertyStoreUndoUnit@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z @ 0x180337200 (-MarshalInterface@CPropertyStoreUndoUnit@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPropertyStoreUndoUnit::Save(CPropertyStoreUndoUnit *this, struct IStream *a2)
{
  HRESULT v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  v6 = 0LL;
  v4 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 7))(
         *((_QWORD *)this + 7),
         &GUID_00000109_0000_0000_c000_000000000046,
         &v6);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, struct IStream *, __int64))(*(_QWORD *)v6 + 48LL))(v6, a2, 1LL);
    if ( v4 >= 0 )
    {
      v4 = IStream_Write(a2, (char *)this + 28, 4u);
      if ( v4 >= 0 )
        v4 = IStream_Write(a2, (char *)this + 48, 4u);
    }
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v6);
  return (unsigned int)v4;
}
