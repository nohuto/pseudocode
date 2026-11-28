/*
 * XREFs of ?erase@?$_Tree@V?$_Tmap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@U?$less@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@@2@@Z @ 0x18004DE04
 * Callers:
 *     ?ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@@Z @ 0x18004DB18 (-ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED.c)
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x180050850 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004E118 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@PEAX@2@PEAU32@@Z @ 0x180089BE0 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$ComPtr@UIApplicationView@@@WRL@Microsoft@.c)
 *     ?_Lrotate@?$_Tree@V?$_Tmap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@U?$less@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@5@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@PEAX@2@@Z @ 0x180092514 (-_Lrotate@-$_Tree@V-$_Tmap_traits@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBr.c)
 *     ?_Rrotate@?$_Tree@V?$_Tmap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@U?$less@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@5@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@PEAX@2@@Z @ 0x180092BA8 (-_Rrotate@-$_Tree@V-$_Tmap_traits@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBr.c)
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x1800A9C54 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall std::_Tree<std::_Tmap_traits<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>,std::less<Microsoft::WRL::ComPtr<IApplicationView>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>,0>>::erase(
        __int64 **a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 v5; // rbp
  __int64 *v6; // rdi
  __int64 v7; // r11
  __int64 v8; // r9
  __int64 i; // rbx
  __int64 v10; // r10
  __int64 *v11; // r8
  __int64 *v12; // rax
  __int64 v13; // rax
  __int64 v14; // rcx
  char v15; // cl
  std::_Ref_count_base *v16; // rcx
  __int64 v17; // rcx
  __int64 *v18; // rax
  __int64 v20; // r11
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 *v23; // rax
  __int64 v24; // rcx

  v5 = a3;
  if ( *(_BYTE *)(a3 + 25) )
    std::_Xout_of_range("invalid map/set<T> iterator");
  v6 = (__int64 *)a3;
  v7 = a3 + 16;
  v8 = *(_QWORD *)(a3 + 16);
  if ( *(_BYTE *)(v8 + 25) )
  {
    for ( i = *(_QWORD *)(a3 + 8); !*(_BYTE *)(i + 25) && a3 == *(_QWORD *)(i + 16); i = *(_QWORD *)(i + 8) )
      a3 = i;
  }
  else
  {
    i = std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>>::_Min(*(_QWORD *)(a3 + 16));
  }
  if ( *(_BYTE *)(*v6 + 25) )
    goto LABEL_6;
  if ( *(_BYTE *)(v8 + 25) )
  {
    v8 = *v6;
    goto LABEL_6;
  }
  v8 = *(_QWORD *)(i + 16);
  if ( (__int64 *)i == v6 )
  {
LABEL_6:
    v10 = v6[1];
    if ( !*(_BYTE *)(v8 + 25) )
      *(_QWORD *)(v8 + 8) = v10;
    if ( (__int64 *)(*a1)[1] == v6 )
    {
      (*a1)[1] = v8;
    }
    else if ( *(__int64 **)v10 == v6 )
    {
      *(_QWORD *)v10 = v8;
    }
    else
    {
      *(_QWORD *)(v10 + 16) = v8;
    }
    v11 = *a1;
    v12 = *a1;
    if ( (__int64 *)**a1 == v6 )
    {
      if ( *(_BYTE *)(v8 + 25) )
        v13 = v10;
      else
        v13 = std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>>::_Min(v8);
      *v11 = v13;
      v11 = *a1;
      v12 = *a1;
    }
    if ( (__int64 *)v12[2] == v6 )
    {
      if ( *(_BYTE *)(v8 + 25) )
      {
        v14 = v10;
      }
      else
      {
        v14 = v8;
        v22 = *(_QWORD *)(v8 + 16);
        if ( !*(_BYTE *)(v22 + 25) )
        {
          do
          {
            v14 = v22;
            v22 = *(_QWORD *)(v22 + 16);
          }
          while ( !*(_BYTE *)(v22 + 25) );
          v12 = v11;
        }
      }
      v12[2] = v14;
    }
    v15 = *(_BYTE *)(v5 + 24);
    goto LABEL_21;
  }
  *(_QWORD *)(*v6 + 8) = i;
  *(_QWORD *)i = *v6;
  if ( i == *(_QWORD *)v7 )
  {
    v10 = i;
  }
  else
  {
    v10 = *(_QWORD *)(i + 8);
    if ( !*(_BYTE *)(v8 + 25) )
      *(_QWORD *)(v8 + 8) = v10;
    *(_QWORD *)v10 = v8;
    *(_QWORD *)(i + 16) = *(_QWORD *)v7;
    *(_QWORD *)(*(_QWORD *)v7 + 8LL) = i;
  }
  if ( (__int64 *)(*a1)[1] == v6 )
  {
    (*a1)[1] = i;
  }
  else
  {
    v23 = (__int64 *)v6[1];
    if ( (__int64 *)*v23 == v6 )
      *v23 = i;
    else
      v23[2] = i;
  }
  *(_QWORD *)(i + 8) = v6[1];
  v15 = *(_BYTE *)(i + 24);
  *(_BYTE *)(i + 24) = *((_BYTE *)v6 + 24);
  *((_BYTE *)v6 + 24) = v15;
LABEL_21:
  if ( v15 != 1 )
    goto LABEL_24;
  if ( v8 != (*a1)[1] )
  {
    do
    {
      v20 = v10;
      if ( *(_BYTE *)(v8 + 24) != 1 )
        break;
      v21 = *(_QWORD *)v10;
      if ( v8 == *(_QWORD *)v10 )
      {
        v21 = *(_QWORD *)(v10 + 16);
        if ( !*(_BYTE *)(v21 + 24) )
        {
          *(_BYTE *)(v21 + 24) = 1;
          *(_BYTE *)(v10 + 24) = 0;
          std::_Tree<std::_Tmap_traits<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>,std::less<Microsoft::WRL::ComPtr<IApplicationView>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>,0>>::_Lrotate(a1);
          v21 = *(_QWORD *)(v10 + 16);
        }
        if ( *(_BYTE *)(v21 + 25) )
          goto LABEL_50;
        if ( *(_BYTE *)(*(_QWORD *)v21 + 24LL) != 1 || *(_BYTE *)(*(_QWORD *)(v21 + 16) + 24LL) != 1 )
        {
          if ( *(_BYTE *)(*(_QWORD *)(v21 + 16) + 24LL) == 1 )
          {
            *(_BYTE *)(*(_QWORD *)v21 + 24LL) = 1;
            *(_BYTE *)(v21 + 24) = 0;
            std::_Tree<std::_Tmap_traits<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>,std::less<Microsoft::WRL::ComPtr<IApplicationView>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>,0>>::_Rrotate(
              a1,
              v21);
            v21 = *(_QWORD *)(v10 + 16);
          }
          *(_BYTE *)(v21 + 24) = *(_BYTE *)(v10 + 24);
          *(_BYTE *)(v10 + 24) = 1;
          *(_BYTE *)(*(_QWORD *)(v21 + 16) + 24LL) = 1;
          std::_Tree<std::_Tmap_traits<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>,std::less<Microsoft::WRL::ComPtr<IApplicationView>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>,0>>::_Lrotate(a1);
          break;
        }
      }
      else
      {
        if ( !*(_BYTE *)(v21 + 24) )
        {
          *(_BYTE *)(v21 + 24) = 1;
          *(_BYTE *)(v10 + 24) = 0;
          std::_Tree<std::_Tmap_traits<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>,std::less<Microsoft::WRL::ComPtr<IApplicationView>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>,0>>::_Rrotate(
            a1,
            v10);
          v21 = *(_QWORD *)v10;
        }
        if ( *(_BYTE *)(v21 + 25) )
          goto LABEL_50;
        v24 = *(_QWORD *)(v21 + 16);
        if ( *(_BYTE *)(v24 + 24) != 1 || *(_BYTE *)(*(_QWORD *)v21 + 24LL) != 1 )
        {
          if ( *(_BYTE *)(*(_QWORD *)v21 + 24LL) == 1 )
          {
            *(_BYTE *)(v24 + 24) = 1;
            *(_BYTE *)(v21 + 24) = 0;
            std::_Tree<std::_Tmap_traits<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>,std::less<Microsoft::WRL::ComPtr<IApplicationView>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>,0>>::_Lrotate(a1);
            v21 = *(_QWORD *)v10;
          }
          *(_BYTE *)(v21 + 24) = *(_BYTE *)(v10 + 24);
          *(_BYTE *)(v10 + 24) = 1;
          *(_BYTE *)(*(_QWORD *)v21 + 24LL) = 1;
          std::_Tree<std::_Tmap_traits<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>,std::less<Microsoft::WRL::ComPtr<IApplicationView>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>,0>>::_Rrotate(
            a1,
            v10);
          break;
        }
      }
      *(_BYTE *)(v21 + 24) = 0;
LABEL_50:
      v10 = *(_QWORD *)(v10 + 8);
      v8 = v20;
    }
    while ( v20 != (*a1)[1] );
  }
  *(_BYTE *)(v8 + 24) = 1;
LABEL_24:
  v16 = (std::_Ref_count_base *)v6[6];
  if ( v16 )
    std::_Ref_count_base::_Decref(v16);
  v17 = v6[4];
  if ( v17 )
  {
    v6[4] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  operator delete(v6);
  v18 = a1[1];
  if ( v18 )
    a1[1] = (__int64 *)((char *)v18 - 1);
  *a2 = i;
  return a2;
}
