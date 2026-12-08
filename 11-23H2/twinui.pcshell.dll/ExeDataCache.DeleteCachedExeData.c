/*
 * XREFs of ?DeleteCachedExeData@ExeDataCache@@QEAAXPEAUHWND__@@@Z
 * Callers:
 *     ?UpdateAppViewWorker@Win32AppStateManager@@AEAAXPEAUHWND__@@W4ViewState@AppLimits@FamilySafety@Internal@Windows@@PEAUIAppStateChangeNotification@4567@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Find_lower_bound@PEAUHWND__@@@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UExeData@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UExeData@@@std@@@4@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@UExeData@@@std@@PEAX@std@@@1@AEBQEAUHWND__@@@Z
 *     ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall ExeDataCache::DeleteCachedExeData(ExeDataCache *this, unsigned __int64 a2)
{
  __int64 **v4; // r10
  __int64 *v5; // rbx
  _BYTE v6[16]; // [rsp+20h] [rbp-28h] BYREF
  __int64 *v7; // [rsp+30h] [rbp-18h]
  unsigned __int64 v8; // [rsp+58h] [rbp+10h] BYREF

  v8 = a2;
  AcquireSRWLockExclusive((PSRWLOCK)this);
  std::_Tree<std::_Tmap_traits<HWND__ *,ExeData,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,ExeData>>,0>>::_Find_lower_bound<HWND__ *>(
    (RTL_SRWLOCK *)this + 1,
    (__int64)v6,
    &v8);
  if ( !*((_BYTE *)v7 + 25) && a2 >= v7[4] && v7 != *v4 )
  {
    v5 = std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IApplicationFrame>>>>::_Extract(
           v4,
           v7);
    std::wstring::_Tidy_deallocate((__int64)(v5 + 10));
    std::wstring::_Tidy_deallocate((__int64)(v5 + 6));
    std::_Deallocate<16,0>(v5, 0x70uLL);
  }
  ReleaseSRWLockExclusive((PSRWLOCK)this);
}
