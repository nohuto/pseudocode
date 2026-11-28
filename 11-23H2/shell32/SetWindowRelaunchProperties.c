/*
 * XREFs of SetWindowRelaunchProperties @ 0x18000C080
 * Callers:
 *     <none>
 * Callees:
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x18000A72C (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x18000C5A0 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     SHGetPropertyStoreForWindow @ 0x1800C6730 (SHGetPropertyStoreForWindow.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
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
  __int64 v8; // r8
  unsigned int v9; // r15d
  PROPERTYKEY **v10; // r12
  __int64 v11; // r14
  const unsigned __int16 *v12; // rcx
  PROPERTYKEY **v13; // rsi
  PROPERTYKEY **v14; // r9
  void *ppv; // [rsp+20h] [rbp-50h] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-48h] BYREF
  unsigned __int16 *Src[5]; // [rsp+40h] [rbp-30h]

  v6 = 0;
  Src[1] = a3;
  Src[4] = a2;
  Src[0] = 0LL;
  Src[3] = a5;
  Src[2] = a4;
  inited = SHGetPropertyStoreForWindow(a1, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
  if ( inited >= 0 )
  {
    v9 = 0;
    v10 = off_180823158;
    v11 = 0LL;
    while ( 1 )
    {
      if ( v9 >= 5 )
      {
LABEL_12:
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        return (unsigned int)inited;
      }
      v12 = Src[v11];
      v13 = &off_180823158[v11];
      memset(&pvar, 0, sizeof(pvar));
      if ( v12 )
      {
        inited = InitPropVariantFromString(v12, &pvar);
        v14 = &off_180823158[v11];
      }
      else if ( (unsigned int)operator==(*v13, &PKEY_AppUserModel_PreventPinning, v8, &off_180823158[v11]) && a6 )
      {
        pvar.vt = 11;
        pvar.iVal = -1;
LABEL_7:
        inited = (*(__int64 (__fastcall **)(void *, PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                   ppv,
                   *v13,
                   &pvar);
        PropVariantClear(&pvar);
        goto LABEL_8;
      }
      v13 = v14;
      if ( inited >= 0 )
        goto LABEL_7;
LABEL_8:
      ++v9;
      ++v11;
      if ( inited < 0 )
      {
        memset(&pvar, 0, sizeof(pvar));
        do
        {
          (*(void (__fastcall **)(void *, PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(ppv, *v10, &pvar);
          ++v6;
          ++v10;
        }
        while ( v6 < 5 );
        goto LABEL_12;
      }
    }
  }
  return (unsigned int)inited;
}
