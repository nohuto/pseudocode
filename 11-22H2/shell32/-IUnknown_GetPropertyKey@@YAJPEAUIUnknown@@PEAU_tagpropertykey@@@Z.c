/*
 * XREFs of ?IUnknown_GetPropertyKey@@YAJPEAUIUnknown@@PEAU_tagpropertykey@@@Z @ 0x18050B4CC
 * Callers:
 *     CreateSimplePropertyChangeFromUnknown @ 0x18050D7E0 (CreateSimplePropertyChangeFromUnknown.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall IUnknown_GetPropertyKey(struct IUnknown *a1, struct _tagpropertykey *a2)
{
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF

  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_fc0ca0a7_c316_4fd2_9031_3e628e6d4f23,
         &v6) < 0 )
  {
    v4 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
           a1,
           &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
           &v7);
    if ( v4 < 0 )
    {
      *a2 = PKEY_Null;
    }
    else
    {
      v4 = (*(__int64 (__fastcall **)(__int64, struct _tagpropertykey *))(*(_QWORD *)v7 + 24LL))(v7, a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  else
  {
    v4 = (*(__int64 (__fastcall **)(__int64, struct _tagpropertykey *))(*(_QWORD *)v6 + 32LL))(v6, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
