/*
 * XREFs of EnumShellItemsFromHIDADataObject @ 0x18025FD28
 * Callers:
 *     EnumShellItemsFromUnknown @ 0x18025FE74 (EnumShellItemsFromUnknown.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IDA_ILClone@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU_IDA@@I@Z @ 0x180258210 (-IDA_ILClone@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU_IDA@@I@Z.c)
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x18025A59C (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x18025AA18 (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 */

__int64 __fastcall EnumShellItemsFromHIDADataObject(struct IDataObject *a1, _QWORD *a2)
{
  int v3; // ebx
  const void *v4; // rcx
  const struct _IDA *v5; // rsi
  UINT v6; // edi
  LPVOID pv; // [rsp+30h] [rbp-48h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-40h] BYREF
  struct tagSTGMEDIUM v10; // [rsp+40h] [rbp-38h] BYREF

  *a2 = 0LL;
  v3 = SHGetItemArrayFromDataObj(a1, &v10, (struct _IDA **)&pv);
  if ( v3 >= 0 )
  {
    v3 = CoCreateInstance(&CLSID_DynamicStorage, 0LL, 1u, &GUID_52bbc746_9f9c_44b4_8d7c_0aaab79bc7dc, &ppv);
    if ( v3 >= 0 )
    {
      v5 = (const struct _IDA *)pv;
      v6 = 0;
      while ( v6 < v5->cidl )
      {
        pv = IDA_ILClone(v5, v6);
        if ( !pv )
        {
          v3 = -2147024882;
          goto LABEL_10;
        }
        v3 = (*(__int64 (__fastcall **)(LPVOID, __int64, LPVOID *))(*(_QWORD *)ppv + 24LL))(ppv, 1LL, &pv);
        CoTaskMemFree(pv);
        ++v6;
        if ( v3 < 0 )
          goto LABEL_10;
      }
      v3 = (*(__int64 (__fastcall **)(LPVOID, _QWORD *))(*(_QWORD *)ppv + 40LL))(ppv, a2);
LABEL_10:
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    ReleaseStgMediumHGLOBAL(v4, &v10);
  }
  return (unsigned int)v3;
}
