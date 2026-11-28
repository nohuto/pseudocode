/*
 * XREFs of ?_GetPropStoreForKeys@@YAJPEAUIShellItem2@@PEAUIPropertyKeyStore@@PEAPEAUIPropertyStore@@@Z @ 0x180492C70
 * Callers:
 *     ?ItemStore_GetCachedProperty@@YAJPEAUIPropertyStoreCache@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAUIViewStateInfo@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIPropertyStore@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x1804916C8 (-ItemStore_GetCachedProperty@@YAJPEAUIPropertyStoreCache@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAUIV.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800DBEB4 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall _GetPropStoreForKeys(
        struct IShellItem2 *a1,
        struct IPropertyKeyStore *a2,
        struct IPropertyStore **a3)
{
  int v6; // ebx
  HLOCAL v7; // rsi
  unsigned int v8; // edi
  int v9; // eax
  HLOCAL hMem; // [rsp+40h] [rbp-48h] BYREF
  unsigned int v12; // [rsp+48h] [rbp-40h] BYREF

  *a3 = 0LL;
  v6 = (*(__int64 (__fastcall **)(struct IPropertyKeyStore *, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, &v12);
  if ( v6 >= 0 )
  {
    if ( v12 )
    {
      hMem = 0LL;
      if ( is_mul_ok((int)v12, 0x14uLL) )
      {
        v6 = CTLocalAllocPolicy::Alloc((void *)(int)v12, 64, 20LL * (int)v12, &hMem);
        if ( v6 >= 0 )
        {
          v7 = hMem;
          v8 = 0;
          while ( (int)v8 < (int)v12 )
          {
            v9 = (*(__int64 (__fastcall **)(struct IPropertyKeyStore *, _QWORD, __int64))(*(_QWORD *)a2 + 32LL))(
                   a2,
                   v8,
                   (__int64)v7 + 20 * (int)v8);
            ++v8;
            v6 = v9;
            if ( v9 < 0 )
              goto LABEL_10;
          }
          v6 = ((__int64 (__fastcall *)(struct IShellItem2 *, HLOCAL, _QWORD, __int64, GUID *, struct IPropertyStore **))a1->lpVtbl->GetPropertyStoreForKeys)(
                 a1,
                 v7,
                 v12,
                 32LL,
                 &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                 a3);
LABEL_10:
          LocalFree(v7);
        }
      }
      else
      {
        return (unsigned int)-2147024362;
      }
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)v6;
}
