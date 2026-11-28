/*
 * XREFs of ??1WmiBinaryPathHandler@Diagnostics@Microsoft@@QEAA@XZ @ 0x18012AE18
 * Callers:
 *     ??1LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18012A67C (--1LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::LifetimeManager::LifetimeManager_::_1_::dtor$5 @ 0x18030F14D (_Microsoft--Diagnostics--LifetimeManager--LifetimeManager_--_1_--dtor$5.c)
 * Callees:
 *     ??1?$_Tree@V?$_Tmap_traits@U_GUID@@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$CBV12@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$CBV12@@std@@@std@@@3@$0A@@std@@@std@@QEAA@XZ @ 0x18012C2B8 (--1-$_Tree@V-$_Tmap_traits@U_GUID@@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$alloc.c)
 */

void __fastcall Microsoft::Diagnostics::WmiBinaryPathHandler::~WmiBinaryPathHandler(
        Microsoft::Diagnostics::WmiBinaryPathHandler *this)
{
  std::_Tree<std::_Tmap_traits<_GUID,std::pair<std::wstring const,std::wstring const>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<std::wstring const,std::wstring const>>>,0>>::~_Tree<std::_Tmap_traits<_GUID,std::pair<std::wstring const,std::wstring const>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<std::wstring const,std::wstring const>>>,0>>((char *)this + 80);
  _Mtx_destroy_in_situ(this);
}
