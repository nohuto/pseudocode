/*
 * XREFs of ?_ParseAndVerify@CSFStorage@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z
 * Callers:
 *     ?_BindByName@CSFStorage@@AEAAJPEBGPEAUIBindCtx@@KAEBU_GUID@@PEAPEAX@Z
 *     ?_CreateHelper@CSFStorage@@AEAAJPEBGKAEBU_GUID@@PEAPEAX@Z
 *     ?DestroyElement@CSFStorage@@UEAAJPEBG@Z
 *     ?RenameElement@CSFStorage@@UEAAJPEBG0@Z
 * Callees:
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CSFStorage::_ParseAndVerify(
        CSFStorage *this,
        const unsigned __int16 *a2,
        struct IBindCtx *a3,
        struct _ITEMID_CHILD **a4)
{
  int v5; // ebx
  struct _ITEMID_CHILD *v6; // r9
  struct _ITEMIDLIST_RELATIVE *v8; // [rsp+40h] [rbp-28h] BYREF

  *a4 = 0LL;
  v5 = (*(__int64 (__fastcall **)(CSFStorage *, _QWORD, struct IBindCtx *, const unsigned __int16 *, _QWORD, struct _ITEMIDLIST_RELATIVE **, _QWORD))(*(_QWORD *)this + 24LL))(
         this,
         0LL,
         a3,
         a2,
         0LL,
         &v8,
         0LL);
  if ( v5 >= 0 )
  {
    if ( (unsigned int)ILIsChild(v8) )
    {
      *a4 = v6;
    }
    else
    {
      v5 = -2147467259;
      CoTaskMemFree(v6);
    }
  }
  return (unsigned int)v5;
}
