/*
 * XREFs of GetAppIDRoot @ 0x18000EF50
 * Callers:
 *     SHELL32_GetAppIDRoot @ 0x18038A5F0 (SHELL32_GetAppIDRoot.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall GetAppIDRoot(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  int v8; // ebx
  __int64 v9; // rax
  __int64 *v11; // [rsp+20h] [rbp-20h] BYREF
  __int64 v12; // [rsp+28h] [rbp-18h] BYREF
  int v13; // [rsp+30h] [rbp-10h] BYREF

  *a3 = 0LL;
  *(_OWORD *)a4 = 0LL;
  *(_QWORD *)(a4 + 16) = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)a1 + 48LL))(a1, 1350565896LL, &v13);
  if ( v8 >= 0 )
  {
    if ( v13 )
    {
      return (unsigned int)-2147467259;
    }
    else
    {
      v8 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 **))a1)(
             a1,
             &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
             &v11);
      if ( v8 >= 0 )
      {
        while ( (*(int (__fastcall **)(__int64 *, const PROPERTYKEY *, __int64))(*v11 + 104))(
                  v11,
                  &PKEY_AppUserModel_ID,
                  a4) < 0
             || !*(_WORD *)a4 )
        {
          v8 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(*v11 + 32))(v11, &v12);
          v9 = *v11;
          if ( v8 < 0 )
          {
            (*(void (**)(void))(v9 + 16))();
            return (unsigned int)v8;
          }
          (*(void (**)(void))(v9 + 16))();
          v8 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 **))v12)(
                 v12,
                 &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                 &v11);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
          if ( v8 < 0 )
            return (unsigned int)v8;
        }
        v8 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD *))*v11)(v11, a2, a3);
        (*(void (__fastcall **)(__int64 *))(*v11 + 16))(v11);
      }
    }
  }
  return (unsigned int)v8;
}
