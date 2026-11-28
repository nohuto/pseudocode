/*
 * XREFs of ?GetPropertyStoreForKeys@CDelegatePropStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROPERTYSTOREFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1805A0B80
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_AggregatePropStore@CDelegatePropStoreFactory@@AEAAJPEAUIPropertyStore@@W4GETPROPERTYSTOREFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1805A1C1C (-_AggregatePropStore@CDelegatePropStoreFactory@@AEAAJPEAUIPropertyStore@@W4GETPROPERTYSTOREFLAGS.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDelegatePropStoreFactory::GetPropertyStoreForKeys(
        CDelegatePropStoreFactory *this,
        const struct _tagpropertykey *a2,
        __int64 a3,
        enum GETPROPERTYSTOREFLAGS a4,
        const struct _GUID *a5,
        void **a6)
{
  int v8; // ebx
  struct IPropertyStore *v10; // [rsp+40h] [rbp-38h] BYREF

  *a6 = 0LL;
  v10 = 0LL;
  v8 = (*(__int64 (__fastcall **)(_QWORD, const struct _tagpropertykey *, __int64, _QWORD, GUID *, struct IPropertyStore **))(**((_QWORD **)this + 3) + 32LL))(
         *((_QWORD *)this + 3),
         a2,
         a3,
         (unsigned int)a4,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &v10);
  if ( v8 >= 0 )
    v8 = CDelegatePropStoreFactory::_AggregatePropStore(this, v10, a4, a5, a6);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v10);
  return (unsigned int)v8;
}
