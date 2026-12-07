/*
 * XREFs of ?_CreateHelper@CSFStorage@@AEAAJPEBGKAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?CreateStorage@CSFStorage@@UEAAJPEBGKKKPEAPEAUIStorage@@@Z
 *     ?CreateStream@CSFStorage@@UEAAJPEBGKKKPEAPEAUIStream@@@Z
 * Callees:
 *     ?_ParseAndVerify@CSFStorage@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     BindCtx_SetMode_4
 */

__int64 __fastcall CSFStorage::_CreateHelper(
        CSFStorage *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        const struct _GUID *a4,
        void **a5)
{
  int v9; // ebx
  struct _ITEMID_CHILD *v11; // [rsp+30h] [rbp-58h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-50h] BYREF

  *a5 = 0LL;
  if ( (a3 & 0x1000) != 0 || (int)CSFStorage::_ParseAndVerify(this, a2, 0LL, (struct _ITEMID_CHILD **)&pv) < 0 )
  {
    v9 = BindCtx_SetMode_4((__int64)this, 4096, (LPBC *)&pv);
    if ( v9 >= 0 )
    {
      v9 = CSFStorage::_ParseAndVerify(this, a2, (struct IBindCtx *)pv, &v11);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(CSFStorage *, struct _ITEMID_CHILD *, _QWORD, const struct _GUID *, void **))(*(_QWORD *)this + 168LL))(
               this,
               v11,
               a3,
               a4,
               a5);
        CoTaskMemFree(v11);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
    }
  }
  else
  {
    CoTaskMemFree(pv);
    v9 = -2147024713;
  }
  return MapWin32ErrorToSTG((unsigned int)v9);
}
