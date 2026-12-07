/*
 * XREFs of ?_CanPlay@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAHW4WALK_CB_FLAGS@@@Z
 * Callers:
 *     ?_CanSlideShow@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z
 *     ?GetState@CPlayAll@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 *     ?GetState@CPlayCommandState@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 *     ?GetState@CPlayMusicCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 * Callees:
 *     ?_HasItemInViewFromSite@@YAHPEAUIUnknown@@PEAUIShellItemArray@@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z
 *     ?IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::IsItemPlayable
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall _CanPlay(struct IUnknown *a1, struct IShellItemArray *a2, __int64 a3, _DWORD *a4, int a5)
{
  unsigned int v8; // eax
  int EstimatedCount; // ebx
  __int64 v10; // rcx
  WCHAR *v11; // rcx
  unsigned int v13; // [rsp+20h] [rbp-20h] BYREF
  int v14; // [rsp+24h] [rbp-1Ch] BYREF
  LPCWSTR pszStr1; // [rsp+28h] [rbp-18h] BYREF
  void *v16; // [rsp+30h] [rbp-10h] BYREF

  *a4 = 2;
  v8 = 0;
  v13 = 0;
  if ( a2 )
  {
    EstimatedCount = IShellItemArray_GetEstimatedCount(a2, &v13);
    if ( EstimatedCount < 0 )
    {
      return (unsigned int)EstimatedCount;
    }
    v8 = v13;
  }
  else
  {
    EstimatedCount = 0;
  }
  if ( v8 )
  {
    v16 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
    EstimatedCount = IShellItemArray_GetItemAt(a2, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v16);
    if ( EstimatedCount >= 0 )
    {
      pszStr1 = 0LL;
      if ( (*(int (__fastcall **)(void *, const PROPERTYKEY *, LPCWSTR *))(*(_QWORD *)v16 + 136LL))(
             v16,
             &PKEY_ItemType,
             &pszStr1) >= 0
        && (!StrCmpICW(pszStr1, L"Stack") || !StrCmpICW(pszStr1, L"Directory"))
        || (EstimatedCount = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, int *))(*(_QWORD *)v16 + 128LL))(
                               v16,
                               &PKEY_PerceivedType,
                               &v14),
            EstimatedCount >= 0)
        && anonymous_namespace_::IsItemPlayable(v10, v14, a5) )
      {
        *a4 = 0;
      }
      v11 = (WCHAR *)pszStr1;
      pszStr1 = 0LL;
      CoTaskMemFree(v11);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
  }
  else if ( _HasItemInViewFromSite(a1, a2) )
  {
    *a4 = 0;
  }
  return (unsigned int)EstimatedCount;
}
