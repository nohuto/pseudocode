/*
 * XREFs of ?Initialize@CStaticPropertyControl@@UEAAJPEAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z @ 0x180385080
 * Callers:
 *     ?Initialize@CStaticPropertyControl@@W7EAAJPEAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z @ 0x18013DF00 (-Initialize@CStaticPropertyControl@@W7EAAJPEAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z.c)
 * Callees:
 *     ?Initialize@CPropertyControlBase@@UEAAJPEAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z @ 0x1800358B0 (-Initialize@CPropertyControlBase@@UEAAJPEAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CStaticPropertyControl::Initialize(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, IUnknown **),
        int a3)
{
  int v5; // ebx
  __int64 v6; // rax
  LPVOID ppv; // [rsp+30h] [rbp-38h] BYREF
  __int64 v9; // [rsp+38h] [rbp-30h] BYREF
  IID rclsid; // [rsp+40h] [rbp-28h] BYREF

  v5 = CPropertyControlBase::Initialize(a1, a2, a3);
  if ( v5 >= 0 )
  {
    v5 = (**a2)(a2, &GUID_d1b46fc1_89ed_4e23_a8c5_31cb35cd5001, (IUnknown **)&v9);
    if ( v5 >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, _QWORD, IID *))(*(_QWORD *)v9 + 24LL))(v9, 0LL, &rclsid) >= 0 )
      {
        v6 = *(_QWORD *)&CLSID_DocPropStaticControl.Data1 - *(_QWORD *)&rclsid.Data1;
        if ( *(_QWORD *)&CLSID_DocPropStaticControl.Data1 == *(_QWORD *)&rclsid.Data1 )
          v6 = *(_QWORD *)CLSID_DocPropStaticControl.Data4 - *(_QWORD *)rclsid.Data4;
        if ( v6 )
        {
          v5 = CoCreateInstance(&rclsid, 0LL, 3u, &GUID_1572dd51_443c_44b0_ace4_38a005fc697e, &ppv);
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
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  return (unsigned int)v5;
}
