/*
 * XREFs of ??1CVisualSurface@@UEAA@XZ
 * Callers:
 *     ??_GCVisualSurface@@UEAAPEAXI@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Find_lower_bound@PEAVCResource@@@?$_Tree@V?$_Tmap_traits@PEAVCResource@@V?$com_ptr_t@UISpectreTexture@@Uerr_returncode_policy@wil@@@wil@@U?$less@PEAVCResource@@@std@@V?$allocator@U?$pair@QEAVCResource@@V?$com_ptr_t@UISpectreTexture@@Uerr_returncode_policy@wil@@@wil@@@std@@@5@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@QEAVCResource@@V?$com_ptr_t@UISpectreTexture@@Uerr_returncode_policy@wil@@@wil@@@std@@PEAX@std@@@1@AEBQEAVCResource@@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CResource@@MEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$shared_ptr@$$BY0A@E@std@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CB_KV?$shared_ptr@$$BY0A@E@std@@@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$shared_ptr@$$BY0A@E@std@@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z
 *     ?clear_region@?$vector_facade@USourceCVI@CVisualSurface@@V?$buffer_impl@USourceCVI@CVisualSurface@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 */

void __fastcall CVisualSurface::~CVisualSurface(CVisualSurface *this)
{
  __int64 v2; // r10
  void **v3; // rbx
  __int64 v4; // r8
  void *v5; // rcx
  bool v6; // zf
  __int64 *v7; // rbx
  _BYTE v8[16]; // [rsp+20h] [rbp-28h] BYREF
  __int64 *v9; // [rsp+30h] [rbp-18h]
  CVisualSurface *v10; // [rsp+50h] [rbp+8h] BYREF

  *(_QWORD *)this = &CVisualSurface::`vftable';
  CResource::UnRegisterNotifierInternal(this, *((struct CResource **)this + 8));
  v10 = this;
  *((_QWORD *)this + 8) = 0LL;
  std::_Tree<std::_Tmap_traits<CResource *,wil::com_ptr_t<ISpectreTexture,wil::err_returncode_policy>,std::less<CResource *>,std::allocator<std::pair<CResource * const,wil::com_ptr_t<ISpectreTexture,wil::err_returncode_policy>>>,0>>::_Find_lower_bound<CResource *>(
    (__int64 *)(*(_QWORD *)(*((_QWORD *)this + 2) + 288LL) + 64LL),
    (__int64)v8,
    (unsigned __int64 *)&v10);
  if ( !*((_BYTE *)v9 + 25) && (unsigned __int64)this >= v9[4] && v9 != *(__int64 **)(v2 + 64) )
  {
    v7 = std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::shared_ptr<unsigned char [0]>>>>::_Extract(
           (_QWORD *)(v2 + 64),
           v9);
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(v7 + 5);
    std::_Deallocate<16,0>(v7, 0x30uLL);
  }
  v3 = (void **)((char *)this + 112);
  v4 = (__int64)(*((_QWORD *)this + 15) - *((_QWORD *)this + 14)) >> 4;
  if ( v4 )
  {
    detail::vector_facade<CVisualSurface::SourceCVI,detail::buffer_impl<CVisualSurface::SourceCVI,4,1,detail::liberal_expansion_policy>>::clear_region(
      (__int64 *)this + 14,
      0LL,
      v4);
  }
  v5 = *v3;
  v6 = *((_QWORD *)this + 14) == (_QWORD)this + 136;
  *v3 = 0LL;
  if ( v6 )
  {
    v5 = 0LL;
  }
  operator delete(v5);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 9);
  CResource::~CResource(this);
}
