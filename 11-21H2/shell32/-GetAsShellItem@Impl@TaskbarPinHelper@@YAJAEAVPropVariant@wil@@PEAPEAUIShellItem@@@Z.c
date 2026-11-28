/*
 * XREFs of ?GetAsShellItem@Impl@TaskbarPinHelper@@YAJAEAVPropVariant@wil@@PEAPEAUIShellItem@@@Z @ 0x18002749C
 * Callers:
 *     ?GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x180005284 (-GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 * Callees:
 *     PropVariantToIDList @ 0x180027574 (PropVariantToIDList.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHCreateItemFromIDList @ 0x18008C4C0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?GetObjectW@PropVariant@wil@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1802E50E8 (-GetObjectW@PropVariant@wil@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TaskbarPinHelper::Impl::GetAsShellItem(
        TaskbarPinHelper::Impl *this,
        struct _GUID *a2,
        struct IShellItem **a3)
{
  int v4; // ebx
  ITEMIDLIST *v5; // rcx
  HRESULT v6; // eax
  ITEMIDLIST *v7; // rcx
  int ObjectW; // eax
  ITEMIDLIST *v10; // rcx
  ITEMIDLIST *v11; // rcx
  int v12; // [rsp+20h] [rbp-30h]
  const ITEMIDLIST *v13; // [rsp+28h] [rbp-28h] BYREF
  char v14; // [rsp+30h] [rbp-20h]
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  *(_QWORD *)&a2->Data1 = 0LL;
  if ( *(_WORD *)this == 13 )
  {
    ObjectW = wil::PropVariant::GetObjectW(this, a2, (void **)a2);
    v4 = ObjectW;
    if ( ObjectW >= 0 )
      return 0LL;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x25,
      (unsigned int)"Shell\\inc\\TaskbarPinHelper.h",
      (const char *)(unsigned int)ObjectW,
      v12);
  }
  else
  {
    pidl = 0LL;
    v13 = 0LL;
    v14 = 1;
    v4 = PropVariantToIDList(this, &v13, a3);
    if ( v14 )
    {
      v5 = (ITEMIDLIST *)pidl;
      pidl = v13;
      if ( v5 )
        CoTaskMemFree(v5);
    }
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2B,
        (unsigned int)"Shell\\inc\\TaskbarPinHelper.h",
        (const char *)(unsigned int)v4,
        (int)&pidl);
      v10 = (ITEMIDLIST *)pidl;
      pidl = 0LL;
      if ( v10 )
        CoTaskMemFree(v10);
    }
    else
    {
      v6 = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a2);
      v4 = v6;
      if ( v6 >= 0 )
      {
        v7 = (ITEMIDLIST *)pidl;
        pidl = 0LL;
        if ( v7 )
          CoTaskMemFree(v7);
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2C,
        (unsigned int)"Shell\\inc\\TaskbarPinHelper.h",
        (const char *)(unsigned int)v6,
        (int)&pidl);
      v11 = (ITEMIDLIST *)pidl;
      pidl = 0LL;
      if ( v11 )
        CoTaskMemFree(v11);
    }
  }
  return (unsigned int)v4;
}
