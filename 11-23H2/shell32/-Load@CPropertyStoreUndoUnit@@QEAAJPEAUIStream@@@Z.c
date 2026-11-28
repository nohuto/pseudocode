/*
 * XREFs of ?Load@CPropertyStoreUndoUnit@@QEAAJPEAUIStream@@@Z @ 0x1803370F4
 * Callers:
 *     ?UnmarshalInterface@CPropertyStoreUndoUnit@@UEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x180337590 (-UnmarshalInterface@CPropertyStoreUndoUnit@@UEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Initialize@CPropertyStoreUndoUnit@@QEAAJH@Z @ 0x1803370BC (-Initialize@CPropertyStoreUndoUnit@@QEAAJH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPropertyStoreUndoUnit::Load(CPropertyStoreUndoUnit *this, struct IStream *a2)
{
  HRESULT v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  v4 = CPropertyStoreUndoUnit::Initialize(this, 0);
  if ( v4 >= 0 )
  {
    v6 = 0LL;
    v4 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 7))(
           *((_QWORD *)this + 7),
           &GUID_00000109_0000_0000_c000_000000000046,
           &v6);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, struct IStream *))(*(_QWORD *)v6 + 40LL))(v6, a2);
      if ( v4 >= 0 )
      {
        v4 = IStream_Read(a2, (char *)this + 28, 4u);
        if ( v4 >= 0 )
          v4 = IStream_Read(a2, (char *)this + 48, 4u);
      }
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v6);
  }
  return (unsigned int)v4;
}
