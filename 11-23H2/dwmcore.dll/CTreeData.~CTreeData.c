/*
 * XREFs of ??1CTreeData@@UEAA@XZ
 * Callers:
 *     ??1CVisual@@MEAA@XZ
 *     ??_ECDesktopTreeData@@UEAAPEAXI@Z
 *     ??_ECTreeData@@UEAAPEAXI@Z
 *     ??_ECVisualTreeData@@UEAAPEAXI@Z
 *     ?ReleaseVisualTreeData@CVisual@@QEAAXPEAVCVisualTreeData@@@Z
 * Callees:
 *     ??1CpuClipRealization@CCpuClippingData@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?clear_region@?$vector_facade@UContentEntry@CDrawListCacheSet@@V?$buffer_impl@UContentEntry@CDrawListCacheSet@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?clear_region@?$vector_facade@V?$com_ptr_t@VCBackdropVisualImage@@Uerr_returncode_policy@wil@@@wil@@V?$buffer_impl@V?$com_ptr_t@VCBackdropVisualImage@@Uerr_returncode_policy@wil@@@wil@@$00$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?clear_region@?$vector_facade@V?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@V?$buffer_impl@V?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@$00$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 */

void __fastcall CTreeData::~CTreeData(CTreeData *this)
{
  void *v2; // rcx
  void *v3; // rcx
  void **v4; // rdi
  __int64 v5; // r8
  void *v6; // rsi
  bool v7; // zf
  void **v8; // rdi
  __int64 v9; // r8
  void *v10; // rsi
  void *v11; // rdi
  void *v12; // rcx
  void **v13; // rdi
  __int64 v14; // r8
  void *v15; // rbx
  HANDLE ProcessHeap; // rax
  HANDLE v17; // rax
  HANDLE v18; // rax

  *(_QWORD *)this = &CTreeData::`vftable';
  v2 = (void *)*((_QWORD *)this + 34);
  if ( v2 )
  {
    operator delete(v2);
    *((_QWORD *)this + 34) = 0LL;
  }
  v3 = (void *)*((_QWORD *)this + 35);
  if ( v3 )
  {
    operator delete(v3);
  }
  v4 = (void **)((char *)this + 200);
  v5 = (__int64)(*((_QWORD *)this + 26) - *((_QWORD *)this + 25)) >> 3;
  if ( v5 )
  {
    detail::vector_facade<std::unique_ptr<COcclusionInfo>,detail::buffer_impl<std::unique_ptr<COcclusionInfo>,1,1,detail::liberal_expansion_policy>>::clear_region(
      (__int64 *)this + 25,
      0LL,
      v5);
  }
  v6 = *v4;
  v7 = *((_QWORD *)this + 25) == (_QWORD)this + 224;
  *v4 = 0LL;
  if ( v7 )
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v6);
  }
  v8 = (void **)((char *)this + 168);
  v9 = (__int64)(*((_QWORD *)this + 22) - *((_QWORD *)this + 21)) >> 3;
  if ( v9 )
  {
    detail::vector_facade<wil::com_ptr_t<CBackdropVisualImage,wil::err_returncode_policy>,detail::buffer_impl<wil::com_ptr_t<CBackdropVisualImage,wil::err_returncode_policy>,1,1,detail::liberal_expansion_policy>>::clear_region(
      (_LIST_ENTRY *)((char *)this + 168),
      0LL,
      v9);
  }
  v10 = *v8;
  v7 = *((_QWORD *)this + 21) == (_QWORD)this + 192;
  *v8 = 0LL;
  if ( v7 )
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v18 = GetProcessHeap();
    HeapFree(v18, 0, v10);
  }
  v11 = (void *)*((_QWORD *)this + 19);
  if ( v11 )
  {
    CCpuClippingData::CpuClipRealization::~CpuClipRealization(*((CCpuClippingData::CpuClipRealization **)this + 19));
    operator delete(v11);
  }
  v12 = (void *)*((_QWORD *)this + 16);
  if ( v12 )
  {
    operator delete(v12);
  }
  v13 = (void **)((char *)this + 16);
  v14 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(*((_QWORD *)this + 3) - *((_QWORD *)this + 2)) >> 3);
  if ( v14 )
  {
    detail::vector_facade<CDrawListCacheSet::ContentEntry,detail::buffer_impl<CDrawListCacheSet::ContentEntry,2,1,detail::liberal_expansion_policy>>::clear_region(
      (__int64 *)this + 2,
      0LL,
      v14);
  }
  v15 = *v13;
  v7 = *v13 == v13 + 3;
  *v13 = 0LL;
  if ( v7 )
  {
    v15 = 0LL;
  }
  if ( v15 )
  {
    v17 = GetProcessHeap();
    HeapFree(v17, 0, v15);
  }
}
