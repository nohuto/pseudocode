/*
 * XREFs of SetWindowRelaunchProperties @ 0x180029460
 * Callers:
 *     <none>
 * Callees:
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x180025740 (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180029980 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     SHGetPropertyStoreForWindow @ 0x1800C7DC0 (SHGetPropertyStoreForWindow.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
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
  PROPERTYKEY **v9; // r12
  __int64 v10; // r14
  const unsigned __int16 *v11; // rcx
  PROPERTYKEY **v12; // rsi
  PROPERTYKEY **v13; // r9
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
    v8 = 0;
    v9 = off_180823158;
    v10 = 0LL;
    while ( 1 )
    {
      if ( v8 >= 5 )
      {
LABEL_12:
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        return (unsigned int)inited;
      }
      v11 = Src[v10];
      v12 = &off_180823158[v10];
      memset(&pvar, 0, sizeof(pvar));
      if ( v11 )
      {
        inited = InitPropVariantFromString(v11, &pvar);
        v13 = &off_180823158[v10];
      }
      else if ( (unsigned int)operator==(*v12, &PKEY_AppUserModel_PreventPinning) && a6 )
      {
        pvar.vt = 11;
        pvar.iVal = -1;
LABEL_7:
        inited = (*(__int64 (__fastcall **)(void *, PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                   ppv,
                   *v12,
                   &pvar);
        PropVariantClear(&pvar);
        goto LABEL_8;
      }
      v12 = v13;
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
        goto LABEL_12;
      }
    }
  }
  return (unsigned int)inited;
}
