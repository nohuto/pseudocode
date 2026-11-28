/*
 * XREFs of ?Initialize@CStaticPropertyControl@@UEAAJPEAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z @ 0x180407290
 * Callers:
 *     ?Initialize@CStaticPropertyControl@@W7EAAJPEAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z @ 0x1801730B0 (-Initialize@CStaticPropertyControl@@W7EAAJPEAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z.c)
 * Callees:
 *     ?Initialize@CPropertyControlBase@@UEAAJPEAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z @ 0x180065E30 (-Initialize@CPropertyControlBase@@UEAAJPEAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z.c)
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CStaticPropertyControl::Initialize(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, IUnknown **),
        int a3)
{
  int v5; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-38h] BYREF
  __int64 v8; // [rsp+38h] [rbp-30h] BYREF
  GUID rguid2; // [rsp+40h] [rbp-28h] BYREF

  v5 = CPropertyControlBase::Initialize(a1, a2, a3);
  if ( v5 >= 0 )
  {
    v5 = (**a2)(a2, &GUID_d1b46fc1_89ed_4e23_a8c5_31cb35cd5001, (IUnknown **)&v8);
    if ( v5 >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *))(*(_QWORD *)v8 + 24LL))(v8, 0LL, &rguid2) >= 0
        && !IsEqualGUID(&CLSID_DocPropStaticControl, &rguid2) )
      {
        v5 = CoCreateInstance(&rguid2, 0LL, 3u, &GUID_1572dd51_443c_44b0_ace4_38a005fc697e, &ppv);
        if ( v5 >= 0 )
        {
          v5 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, a2, 0LL);
          if ( v5 >= 0 )
            v5 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64))ppv)(
                   ppv,
                   &GUID_1572dd51_443c_44b0_ace4_38a005fc697e,
                   a1 + 272);
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return (unsigned int)v5;
}
