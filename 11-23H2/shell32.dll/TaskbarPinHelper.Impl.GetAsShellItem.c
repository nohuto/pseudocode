/*
 * XREFs of ?GetAsShellItem@Impl@TaskbarPinHelper@@YAJAEAVPropVariant@wil@@PEAPEAUIShellItem@@@Z
 * Callers:
 *     ?GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z
 * Callees:
 *     ?GetObjectW@PropVariant@wil@@QEBAJAEBU_GUID@@PEAPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     PropVariantToIDList
 *     SHCreateItemFromIDList
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TaskbarPinHelper::Impl::GetAsShellItem(
        TaskbarPinHelper::Impl *this,
        void **a2,
        struct IShellItem **a3)
{
  int v4; // ebx
  ITEMIDLIST *v5; // rcx
  HRESULT v6; // eax
  ITEMIDLIST *v7; // rcx
  int ObjectW; // eax
  ITEMIDLIST *v10; // rcx
  ITEMIDLIST *v11; // rcx
  const ITEMIDLIST *v12; // [rsp+28h] [rbp-28h] BYREF
  char v13; // [rsp+30h] [rbp-20h]
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  *a2 = 0LL;
  if ( *(_WORD *)this == 13 )
  {
    ObjectW = wil::PropVariant::GetObjectW(this, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a2);
    v4 = ObjectW;
    if ( ObjectW >= 0 )
    {
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      39LL,
      (__int64)"shell\\inc\\TaskbarPinHelper.h",
      (const char *)(unsigned int)ObjectW);
  }
  else
  {
    pidl = 0LL;
    v12 = 0LL;
    v13 = 1;
    v4 = PropVariantToIDList((unsigned __int16 *)this, (LPITEMIDLIST *)&v12);
    if ( v13 )
    {
      v5 = (ITEMIDLIST *)pidl;
      pidl = v12;
      if ( v5 )
      {
        CoTaskMemFree(v5);
      }
    }
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        45LL,
        (__int64)"shell\\inc\\TaskbarPinHelper.h",
        (const char *)(unsigned int)v4);
      v10 = (ITEMIDLIST *)pidl;
      pidl = 0LL;
      if ( v10 )
      {
        CoTaskMemFree(v10);
      }
    }
    else
    {
      v6 = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a2);
      v4 = v6;
      if ( v6 >= 0 )
      {
        v7 = (ITEMIDLIST *)pidl;
        pidl = 0LL;
        if ( v7 )
        {
          CoTaskMemFree(v7);
        }
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        46LL,
        (__int64)"shell\\inc\\TaskbarPinHelper.h",
        (const char *)(unsigned int)v6);
      v11 = (ITEMIDLIST *)pidl;
      pidl = 0LL;
      if ( v11 )
      {
        CoTaskMemFree(v11);
      }
    }
  }
  return (unsigned int)v4;
}
