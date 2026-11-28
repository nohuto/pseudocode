/*
 * XREFs of ?_GetPropertyStore@@YAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSink@@PEAPEAUIPropertyStore@@@Z @ 0x180337E14
 * Callers:
 *     ?_ApplyPropertyChangesToItem@@YAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSink@@PEAPEAU2@@Z @ 0x1803375F0 (-_ApplyPropertyChangesToItem@@YAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSi.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetPropertyKeysFromChangeArray@@YAJPEAUIPropertyChangeArray@@AEAV?$CCoSimpleArray@U_tagpropertykey@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@U_tagpropertykey@@@@@@@Z @ 0x180336DC8 (-GetPropertyKeysFromChangeArray@@YAJPEAUIPropertyChangeArray@@AEAV-$CCoSimpleArray@U_tagproperty.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _GetPropertyStore(
        struct IShellItem *a1,
        struct IPropertyChangeArray *a2,
        struct ITransferAdviseSink *a3,
        struct IPropertyStore **a4)
{
  int v8; // ebx
  int v9; // eax
  __int64 v11; // [rsp+40h] [rbp-19h] BYREF
  int v12; // [rsp+48h] [rbp-11h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-9h] BYREF
  __int64 v14; // [rsp+58h] [rbp-1h]
  __int64 v15; // [rsp+60h] [rbp+7h]
  __int64 v16; // [rsp+68h] [rbp+Fh]

  v8 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v11);
  if ( v8 >= 0 )
  {
    do
    {
      pv = 0LL;
      v14 = 0LL;
      v15 = 0LL;
      v16 = 0LL;
      v8 = GetPropertyKeysFromChangeArray((__int64)a2, &pv);
      if ( v8 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, LPVOID, _QWORD, __int64, GUID *, struct IPropertyStore **))(*(_QWORD *)v11 + 80LL))(
               v11,
               pv,
               (unsigned int)v14,
               2LL,
               &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
               a4);
        v8 = v9;
        if ( v9 < 0 )
        {
          if ( a3 )
          {
            if ( v9 == -2147287035
              && ((int (__fastcall *)(struct IShellItem *, __int64, int *))a1->lpVtbl->GetAttributes)(
                   a1,
                   0x40000LL,
                   &v12) >= 0
              && v12 == 0x40000 )
            {
              v8 = -2144927681;
            }
            v8 = ((__int64 (__fastcall *)(struct ITransferAdviseSink *, struct IShellItem *, _QWORD, _QWORD, _QWORD, _DWORD))a3->lpVtbl->FileFailure)(
                   a3,
                   a1,
                   0LL,
                   (unsigned int)v8,
                   0LL,
                   0);
          }
        }
      }
      if ( pv )
        CoTaskMemFree(pv);
    }
    while ( v8 == 2555908 );
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v8;
}
