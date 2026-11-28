/*
 * XREFs of SetWindowRelaunchProperties @ 0x1800492E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x180049424 (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     SHGetPropertyStoreForWindow @ 0x1800CE4E0 (SHGetPropertyStoreForWindow.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SetWindowRelaunchProperties(
        HWND a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5,
        int a6)
{
  unsigned int v6; // ebx
  HRESULT inited; // edi
  unsigned int v8; // r15d
  PROPERTYKEY **v9; // r14
  __int64 v10; // rsi
  const unsigned __int16 *v11; // rcx
  PROPERTYKEY *v12; // rcx
  __int64 v13; // rax
  void *ppv; // [rsp+20h] [rbp-58h] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-50h] BYREF
  unsigned __int16 *Src[5]; // [rsp+40h] [rbp-38h]

  v6 = 0;
  Src[1] = a3;
  Src[4] = a2;
  Src[0] = 0LL;
  Src[3] = a5;
  Src[2] = a4;
  inited = SHGetPropertyStoreForWindow(a1, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
  if ( inited >= 0 )
  {
    v8 = 0;
    v9 = off_180754138;
    v10 = 0LL;
    while ( 1 )
    {
      if ( v8 >= 5 )
      {
LABEL_16:
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        return (unsigned int)inited;
      }
      v11 = Src[v10];
      memset(&pvar, 0, sizeof(pvar));
      if ( v11 )
      {
        inited = InitPropVariantFromString(v11, &pvar);
      }
      else
      {
        v12 = off_180754138[v10];
        if ( v12->pid == 9 )
        {
          v13 = *(_QWORD *)&v12->fmtid.Data1 - *(_QWORD *)&PKEY_AppUserModel_PreventPinning.fmtid.Data1;
          if ( *(_QWORD *)&v12->fmtid.Data1 == *(_QWORD *)&PKEY_AppUserModel_PreventPinning.fmtid.Data1 )
            v13 = *(_QWORD *)v12->fmtid.Data4 - *(_QWORD *)PKEY_AppUserModel_PreventPinning.fmtid.Data4;
          if ( !v13 && a6 )
          {
            pvar.vt = 11;
            pvar.iVal = -1;
LABEL_7:
            inited = (*(__int64 (__fastcall **)(void *, PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                       ppv,
                       off_180754138[v10],
                       &pvar);
            PropVariantClear(&pvar);
            goto LABEL_8;
          }
        }
      }
      if ( inited >= 0 )
        goto LABEL_7;
LABEL_8:
      ++v8;
      ++v10;
      if ( inited < 0 )
      {
        memset(&pvar, 0, sizeof(pvar));
        do
        {
          (*(void (__fastcall **)(void *, PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(ppv, *v9, &pvar);
          ++v6;
          ++v9;
        }
        while ( v6 < 5 );
        goto LABEL_16;
      }
    }
  }
  return (unsigned int)inited;
}
