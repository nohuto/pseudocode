/*
 * XREFs of ??1CSceneResourceManager@@QEAA@XZ
 * Callers:
 *     ??1CComposition@@MEAA@XZ
 *     ?Initialize@CComposition@@MEAAJXZ
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@QEAVCResource@@V?$com_ptr_t@UISpectreTexture@@Uerr_returncode_policy@wil@@@wil@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAVCResource@@V?$com_ptr_t@UISpectreTexture@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@QEAVCResource@@V?$com_ptr_t@UISpectreTexture@@Uerr_returncode_policy@wil@@@wil@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@QEAVCResource@@V?$com_ptr_t@UISpectreTexture@@Uerr_returncode_policy@wil@@@wil@@@std@@PEAX@1@@Z
 *     ?InternalRelease@?$CMILRefCountBaseT@VIDeviceResource@@@@IEAAKXZ
 *     ?Release@CD3DDevice@@UEAAKXZ
 *     ?ReleaseSceneCompositor@CSceneResourceManager@@AEAAXXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHINSTANCE__@@@Z
 */

void __fastcall CSceneResourceManager::~CSceneResourceManager(CSceneResourceManager *this)
{
  void *v2; // rcx
  CD3DDevice *v3; // rcx
  volatile signed __int32 *v4; // rcx
  HMODULE v5; // rcx

  *(_QWORD *)this = &CSceneResourceManager::`vftable';
  CSceneResourceManager::ReleaseSceneCompositor(this);
  wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::reset(
    (HMODULE *)this + 2,
    0LL);
  std::_Tree_val<std::_Tree_simple_types<std::pair<CResource * const,wil::com_ptr_t<ISpectreTexture,wil::err_returncode_policy>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<CResource * const,wil::com_ptr_t<ISpectreTexture,wil::err_returncode_policy>>,void *>>>(
    (__int64)this + 64,
    (__int64)this + 64,
    *(_QWORD *)(*((_QWORD *)this + 8) + 8LL));
  std::_Deallocate<16,0>(*((void **)this + 8), 0x30uLL);
  v2 = (void *)*((_QWORD *)this + 5);
  if ( v2 )
  {
    std::_Deallocate<16,0>(v2, (*((_QWORD *)this + 7) - (_QWORD)v2) & 0xFFFFFFFFFFFFFFF8uLL);
    *((_QWORD *)this + 5) = 0LL;
    *((_QWORD *)this + 6) = 0LL;
    *((_QWORD *)this + 7) = 0LL;
  }
  v3 = (CD3DDevice *)*((_QWORD *)this + 4);
  if ( v3 )
  {
    CD3DDevice::Release(v3);
  }
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 3);
  if ( v4 )
  {
    CMILRefCountBaseT<IDeviceResource>::InternalRelease(v4);
  }
  v5 = (HMODULE)*((_QWORD *)this + 2);
  if ( v5 )
  {
    FreeLibrary(v5);
  }
}
