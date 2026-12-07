/*
 * XREFs of ?RemovePendingView@PeoplePaneViewManager@@AEAAJPEAUIApplicationView@@@Z
 * Callers:
 *     ?HandleViewReady@PeoplePaneViewManager@@AEAAJHAEAV?$shared_ptr@UPeoplePaneViewInfo@@@std@@@Z
 * Callees:
 *     ?erase@?$vector@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@std@@@std@@@2@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall PeoplePaneViewManager::RemovePendingView(PeoplePaneViewManager *this, struct IApplicationView *a2)
{
  __int64 *v2; // rbp
  char *v3; // r14
  __int64 *i; // rdi
  struct IApplicationView *v7; // rbx
  struct IApplicationView *v9; // [rsp+40h] [rbp+8h] BYREF

  v2 = (__int64 *)*((_QWORD *)this + 22);
  v3 = (char *)this + 168;
  for ( i = (__int64 *)*((_QWORD *)this + 21); i != v2; ++i )
  {
    v9 = (struct IApplicationView *)*i;
    v7 = v9;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v9);
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v9);
    if ( v7 == a2 )
    {
      break;
    }
  }
  if ( i == *((__int64 **)this + 22) )
  {
    return 2147942487LL;
  }
  std::vector<Microsoft::WRL::ComPtr<IApplicationView>>::erase((__int64)v3, &v9, (__int64)i);
  return 0LL;
}
