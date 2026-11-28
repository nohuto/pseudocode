/*
 * XREFs of ??1QuietHoursService@@UEAA@XZ @ 0x18004EBB8
 * Callers:
 *     ??_GQuietHoursService@@UEAAPEAXI@Z @ 0x18004FD60 (--_GQuietHoursService@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014F98 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$function@$$A6AXAEBUWnfContentIdPathData@Triggers@CreativeFramework@@@Z@wistd@@QEAA@XZ @ 0x180017850 (--1-$function@$$A6AXAEBUWnfContentIdPathData@Triggers@CreativeFramework@@@Z@wistd@@QEAA@XZ.c)
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x1800364AC (--1CImmersiveShellComponent@@UEAA@XZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x180043E9C (-erase@-$_Tree@V-$_Tmap_traits@KV-$unique_ptr@VSmartCookie@@U-$default_delete@VSmar_ea_180043E9C.c)
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x18004F01C (-Unregister@SmartCookie@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall QuietHoursService::~QuietHoursService(QuietHoursService *this)
{
  __int64 v2; // rbx
  __int64 v3; // rsi
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  WindowsDeleteString(*((HSTRING *)this + 56));
  *((_QWORD *)this + 56) = 0LL;
  v2 = *((_QWORD *)this + 52);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 53);
    while ( v2 != v3 )
    {
      if ( *(_QWORD *)(v2 + 24) >= 8uLL )
        operator delete(*(void **)v2);
      *(_QWORD *)(v2 + 24) = 7LL;
      *(_QWORD *)(v2 + 16) = 0LL;
      *(_WORD *)v2 = 0;
      v2 += 32LL;
    }
    operator delete(*((void **)this + 52));
    *((_QWORD *)this + 52) = 0LL;
    *((_QWORD *)this + 53) = 0LL;
    *((_QWORD *)this + 54) = 0LL;
  }
  std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::erase(
    (__int64 **)this + 50,
    &v4,
    **((_QWORD **)this + 50),
    *((__int64 **)this + 50));
  operator delete(*((void **)this + 50));
  SmartCookie::Unregister((QuietHoursService *)((char *)this + 272));
  wistd::function<void (CreativeFramework::Triggers::WnfContentIdPathData const &)>::~function<void (CreativeFramework::Triggers::WnfContentIdPathData const &)>((__int64)this + 272);
  SmartCookie::Unregister((QuietHoursService *)((char *)this + 144));
  wistd::function<void (CreativeFramework::Triggers::WnfContentIdPathData const &)>::~function<void (CreativeFramework::Triggers::WnfContentIdPathData const &)>((__int64)this + 144);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 17);
  *((_DWORD *)this + 33) = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent((QuietHoursService *)((char *)this + 24));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((char *)this + 16);
}
