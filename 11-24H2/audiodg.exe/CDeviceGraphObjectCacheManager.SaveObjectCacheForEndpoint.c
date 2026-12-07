/*
 * XREFs of ?SaveObjectCacheForEndpoint@CDeviceGraphObjectCacheManager@@AEAAJPEBGPEAVCDeviceGraphObjectCache@@@Z
 * Callers:
 *     ?GetObjectCacheForEndpoint@CDeviceGraphObjectCacheManager@@UEAAJPEBGPEAUOBJECTCACHE_INITIALIZATION_PARAMS@@PEAPEAUIDeviceGraphObjectCache@@@Z
 * Callees:
 *     ?GetWeakReference@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDeviceGraphObjectCache@@UIDeviceGraphObjectCacheInternal@@@Details@WRL@Microsoft@@UEAAJPEAPEAUIWeakReference@@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetAt@?$CAtlMap@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$ComPtr@UIWeakReference@@@WRL@Microsoft@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@V?$CElementTraits@V?$ComPtr@UIWeakReference@@@WRL@Microsoft@@@2@@ATL@@QEAAPEAU__POSITION@@PEBGAEBV?$ComPtr@UIWeakReference@@@WRL@Microsoft@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CDeviceGraphObjectCacheManager::SaveObjectCacheForEndpoint(
        CDeviceGraphObjectCacheManager *this,
        unsigned __int16 *a2,
        struct CDeviceGraphObjectCache *a3)
{
  char *v5; // rbx
  int WeakReference; // eax
  unsigned int v7; // ebx
  IUnknownVtbl *v8; // rbx
  IUnknownVtbl *v9; // rcx
  IUnknownVtbl *lpVtbl; // rcx
  IUnknownVtbl *v12; // rcx
  ATL::CAtlException *v13; // rbx
  ATL::CAtlException *v14; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char *v16; // [rsp+50h] [rbp+18h] BYREF
  struct IUnknown v17; // [rsp+58h] [rbp+20h] BYREF

  v17.lpVtbl = 0LL;
  v5 = (char *)a3 + 16;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v17);
  WeakReference = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IDeviceGraphObjectCache,IDeviceGraphObjectCacheInternal>::GetWeakReference(
                    (__int64)v5,
                    &v17);
  v7 = WeakReference;
  if ( WeakReference < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      610LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\devicegraphobjectcache.cpp",
      (const char *)(unsigned int)WeakReference);
    lpVtbl = v17.lpVtbl;
    if ( v17.lpVtbl )
    {
      v17.lpVtbl = 0LL;
      (*((void (__fastcall **)(IUnknownVtbl *))lpVtbl->QueryInterface + 2))(lpVtbl);
    }
    return v7;
  }
  try
  {
    v8 = v17.lpVtbl;
    v16 = (char *)v17.lpVtbl;
    if ( v17.lpVtbl )
    {
      (*((void (__fastcall **)(IUnknownVtbl *))v17.lpVtbl->QueryInterface + 1))(v17.lpVtbl);
    }
    ATL::CAtlMap<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,Microsoft::WRL::ComPtr<IWeakReference>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>,ATL::CElementTraits<Microsoft::WRL::ComPtr<IWeakReference>>>::SetAt(
      (__int64)this + 24,
      a2,
      &v16);
    if ( v8 )
    {
      (*((void (__fastcall **)(IUnknownVtbl *))v8->QueryInterface + 2))(v8);
    }
  }
  catch ( ATL::CAtlException *v14 )
  {
    v13 = v14;
    if ( *(_DWORD *)v14 == -1073741571 )
    {
      _o__resetstkoflw();
    }
    LODWORD(v16) = *(_DWORD *)v13;
    v7 = (unsigned int)v16;
    if ( (int)v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        614LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\devicegraphobjectcache.cpp",
        (const char *)(unsigned int)v16);
      v12 = v17.lpVtbl;
      if ( v17.lpVtbl )
      {
        v17.lpVtbl = 0LL;
        (*((void (__fastcall **)(IUnknownVtbl *, HRESULT (__cdecl *)(IUnknown *, const IID *const, void **)))v12->QueryInterface
         + 2))(
          v12,
          v12->QueryInterface);
      }
      return v7;
    }
  }
  v9 = v17.lpVtbl;
  if ( v17.lpVtbl )
  {
    v17.lpVtbl = 0LL;
    (*((void (__fastcall **)(IUnknownVtbl *))v9->QueryInterface + 2))(v9);
  }
  return 0LL;
}
