/*
 * XREFs of ??1QuietHoursService@@UEAA@XZ
 * Callers:
 *     ??_GQuietHoursService@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$function@$$A6AXAEBUWnfContentIdPathData@Triggers@CreativeFramework@@@Z@wistd@@QEAA@XZ
 *     ??1CImmersiveShellComponent@@UEAA@XZ
 *     ?erase@?$_Tree@V?$_Tmap_traits@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@std@@@std@@@2@0@Z
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Unregister@SmartCookie@@QEAAJXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall QuietHoursService::~QuietHoursService(QuietHoursService *this)
{
  __int64 *v2; // rbx
  __int64 *v3; // rsi
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  WindowsDeleteString(*((HSTRING *)this + 56));
  *((_QWORD *)this + 56) = 0LL;
  v2 = (__int64 *)*((_QWORD *)this + 52);
  if ( v2 )
  {
    v3 = (__int64 *)*((_QWORD *)this + 53);
    while ( v2 != v3 )
    {
      if ( (unsigned __int64)v2[3] >= 8 )
      {
        operator delete(*v2);
      }
      v2[3] = 7LL;
      v2[2] = 0LL;
      *(_WORD *)v2 = 0;
      v2 += 4;
    }
    operator delete(*((_QWORD *)this + 52));
    *((_QWORD *)this + 52) = 0LL;
    *((_QWORD *)this + 53) = 0LL;
    *((_QWORD *)this + 54) = 0LL;
  }
  std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::erase(
    (_QWORD *)this + 50,
    &v4,
    **((_QWORD ***)this + 50),
    *((_QWORD **)this + 50));
  operator delete(*((_QWORD *)this + 50));
  SmartCookie::Unregister((QuietHoursService *)((char *)this + 272));
  wistd::function<void (CreativeFramework::Triggers::WnfContentIdPathData const &)>::~function<void (CreativeFramework::Triggers::WnfContentIdPathData const &)>((__int64)this + 272);
  SmartCookie::Unregister((QuietHoursService *)((char *)this + 144));
  wistd::function<void (CreativeFramework::Triggers::WnfContentIdPathData const &)>::~function<void (CreativeFramework::Triggers::WnfContentIdPathData const &)>((__int64)this + 144);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 17);
  *((_DWORD *)this + 33) = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent((QuietHoursService *)((char *)this + 24));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 2);
}
