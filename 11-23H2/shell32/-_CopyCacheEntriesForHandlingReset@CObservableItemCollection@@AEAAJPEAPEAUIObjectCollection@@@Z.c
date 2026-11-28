/*
 * XREFs of ?_CopyCacheEntriesForHandlingReset@CObservableItemCollection@@AEAAJPEAPEAUIObjectCollection@@@Z @ 0x1804DF17C
 * Callers:
 *     ?_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ @ 0x1804E0DFC (-_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050FD4 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x180063CC8 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetCachedItemAt@CObservableItemCollection@@AEAAJIPEAPEAUIObjectWithItem@@@Z @ 0x1804DFAB4 (-_GetCachedItemAt@CObservableItemCollection@@AEAAJIPEAPEAUIObjectWithItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CObservableItemCollection::_CopyCacheEntriesForHandlingReset(
        CObservableItemCollection *this,
        struct IObjectCollection **a2)
{
  int v4; // ebx
  const struct _GUID *v5; // rdx
  __int64 v6; // rcx
  unsigned int v7; // esi
  struct IObjectWithItem *v8; // rbx
  __int64 (__fastcall *v9)(struct IObjectWithItem *, __int64 *); // rdi
  void *v11; // [rsp+20h] [rbp-30h] BYREF
  __int64 v12; // [rsp+28h] [rbp-28h] BYREF
  struct IObjectWithItem *v13; // [rsp+30h] [rbp-20h] BYREF
  LPBC ppbc; // [rsp+38h] [rbp-18h] BYREF

  *a2 = 0LL;
  ppbc = 0LL;
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&ppbc);
  v4 = CreateBindCtx(0, &ppbc);
  if ( v4 >= 0 )
  {
    v11 = 0LL;
    Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v11);
    v4 = CEnumerableObjectCollection::CreateInstance(v6, v5, &v11);
    if ( v4 >= 0 )
    {
      v7 = 0;
      if ( *((_QWORD *)this + 36) )
      {
        while ( v4 >= 0 )
        {
          v13 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
          if ( (int)CObservableItemCollection::_GetCachedItemAt(this, v7, &v13) < 0 )
          {
            v4 = (*(__int64 (__fastcall **)(void *, LPBC))(*(_QWORD *)v11 + 40LL))(v11, ppbc);
          }
          else
          {
            v12 = 0LL;
            v8 = v13;
            v9 = *(__int64 (__fastcall **)(struct IObjectWithItem *, __int64 *))(*(_QWORD *)v13 + 32LL);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
            v4 = v9(v8, &v12);
            if ( v4 >= 0 )
              v4 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v11 + 40LL))(v11, v12);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
          if ( (unsigned __int64)++v7 >= *((_QWORD *)this + 36) )
          {
            if ( v4 < 0 )
              break;
            goto LABEL_12;
          }
        }
      }
      else
      {
LABEL_12:
        v4 = (**(__int64 (__fastcall ***)(void *, GUID *, struct IObjectCollection **))v11)(
               v11,
               &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
               a2);
      }
    }
    Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v11);
  }
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&ppbc);
  return (unsigned int)v4;
}
