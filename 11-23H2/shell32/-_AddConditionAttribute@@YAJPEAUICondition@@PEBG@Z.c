/*
 * XREFs of ?_AddConditionAttribute@@YAJPEAUICondition@@PEBG@Z @ 0x18029D52C
 * Callers:
 *     SHCreateFilterFromFullText @ 0x1802A5100 (SHCreateFilterFromFullText.c)
 * Callees:
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x18000A72C (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall _AddConditionAttribute(struct ICondition *a1, const unsigned __int16 *a2)
{
  HRESULT inited; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-40h] BYREF
  __int64 v7; // [rsp+38h] [rbp-38h] BYREF
  __int64 v8; // [rsp+40h] [rbp-30h] BYREF
  __int64 v9; // [rsp+48h] [rbp-28h] BYREF
  PROPVARIANT pvar; // [rsp+50h] [rbp-20h] BYREF

  inited = CoCreateInstance(
             &GUID_18907f3b_9afb_4f87_b764_f9a4e16a21b8,
             0LL,
             1u,
             &GUID_522e34a4_07f7_40a1_94d0_1bfe832efc3a,
             &ppv);
  if ( inited >= 0 )
  {
    inited = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv)(
               ppv,
               &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a,
               &v9);
    if ( inited >= 0 )
    {
      inited = (*(__int64 (__fastcall **)(__int64, void *, GUID *, __int64 *))(*(_QWORD *)v9 + 24LL))(
                 v9,
                 &OID_PropertyStore,
                 &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                 &v8);
      if ( inited >= 0 )
      {
        memset(&pvar, 0, sizeof(pvar));
        inited = InitPropVariantFromString(a2, &pvar);
        if ( inited >= 0 )
        {
          inited = (*(__int64 (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v8 + 32LL))(
                     v8,
                     L"FullText",
                     &pvar);
          if ( inited >= 0 )
          {
            inited = ((__int64 (__fastcall *)(struct ICondition *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
                       a1,
                       &GUID_dbc3cbf5_4131_4730_a738_0684ebfeae43,
                       &v7);
            if ( inited >= 0 )
            {
              inited = (*(__int64 (__fastcall **)(__int64, GUID *, LPVOID))(*(_QWORD *)v7 + 24LL))(
                         v7,
                         &GUID_70499707_226c_4478_b3b7_3fb91846d893,
                         ppv);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
            }
          }
          PropVariantClear(&pvar);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)inited;
}
