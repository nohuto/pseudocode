/*
 * XREFs of ?GetObjectCacheForEndpoint@CDeviceGraphObjectCacheManager@@UEAAJPEBGPEAUOBJECTCACHE_INITIALIZATION_PARAMS@@PEAPEAUIDeviceGraphObjectCache@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDeviceGraphObjectCache@@UIDeviceGraphObjectCacheInternal@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDeviceGraphObjectCache@@UIDeviceGraphObjectCacheInternal@@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??$MakeAndInitialize@VCDeviceGraphObjectCache@@V1@AEA_JAEAMAEAIAEAPEBU_tlgProvider_t@@@Details@WRL@Microsoft@@YAJPEAPEAVCDeviceGraphObjectCache@@AEA_JAEAMAEAIAEAPEBU_tlgProvider_t@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@@Z
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$com_ptr_t@VCDeviceGraphObjectCache@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@QEAA@XZ
 *     ?GetObjectCacheForEndpoint_UnderLock@CDeviceGraphObjectCacheManager@@AEAAPEAUIDeviceGraphObjectCache@@PEBG@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDeviceGraphObjectCache@@UIDeviceGraphObjectCacheInternal@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SaveObjectCacheForEndpoint@CDeviceGraphObjectCacheManager@@AEAAJPEBGPEAVCDeviceGraphObjectCache@@@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDeviceGraphObjectCacheManager::GetObjectCacheForEndpoint(
        CDeviceGraphObjectCacheManager *this,
        const unsigned __int16 *a2,
        struct OBJECTCACHE_INITIALIZATION_PARAMS *a3,
        struct IDeviceGraphObjectCache **a4)
{
  const wchar_t *v7; // rax
  HRESULT v8; // eax
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned __int32 v11; // edi
  _DWORD *v12; // rcx
  RTL_SRWLOCK *v13; // rdi
  struct IDeviceGraphObjectCache *ObjectCacheForEndpoint_UnderLock; // rax
  int v16; // eax
  unsigned int v17; // ebx
  struct CDeviceGraphObjectCache *v18; // rbx
  int v19; // eax
  int v20; // r15d
  int v21; // eax
  unsigned int v22; // esi
  struct IDeviceGraphObjectCache *v23; // rax
  __int64 v24; // [rsp+30h] [rbp-D0h] BYREF
  struct CDeviceGraphObjectCache *v25; // [rsp+38h] [rbp-C8h] BYREF
  RTL_SRWLOCK *v26; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v27[104]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  *a4 = 0LL;
  v7 = L"1";
  if ( !*((_DWORD *)a3 + 4) )
  {
    v7 = (const wchar_t *)L"0";
  }
  v8 = StringCchPrintfW(v27, 0x64uLL, (size_t *)L"%s%s", a2, v7);
  v11 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      575LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\devicegraphobjectcache.cpp",
      (const char *)(unsigned int)v8);
    return v11;
  }
  v12 = (_DWORD *)*((_QWORD *)this + 13);
  if ( *v12 > 4u )
  {
    v25 = (struct CDeviceGraphObjectCache *)v27;
    v24 = *(_QWORD *)a3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>>(
      (__int64)v12,
      (unsigned __int8 *)dword_1400B4B8D,
      v9,
      v10,
      (__int64)&v24,
      (void **)&v25);
  }
  v13 = (RTL_SRWLOCK *)((char *)this + 96);
  AcquireSRWLockShared((PSRWLOCK)this + 12);
  *a4 = CDeviceGraphObjectCacheManager::GetObjectCacheForEndpoint_UnderLock(this, v27);
  if ( this != (CDeviceGraphObjectCacheManager *)-96LL )
  {
    ReleaseSRWLockShared((PSRWLOCK)this + 12);
  }
  if ( *a4 )
  {
    return 0LL;
  }
  AcquireSRWLockExclusive((PSRWLOCK)this + 12);
  v26 = (RTL_SRWLOCK *)((char *)this + 96);
  ObjectCacheForEndpoint_UnderLock = CDeviceGraphObjectCacheManager::GetObjectCacheForEndpoint_UnderLock(this, v27);
  *a4 = ObjectCacheForEndpoint_UnderLock;
  if ( ObjectCacheForEndpoint_UnderLock )
  {
LABEL_16:
    if ( v13 )
    {
      ReleaseSRWLockExclusive(v13);
    }
    return 0LL;
  }
  v25 = 0LL;
  v16 = Microsoft::WRL::Details::MakeAndInitialize<CDeviceGraphObjectCache,CDeviceGraphObjectCache,__int64 &,float &,unsigned int &,_tlgProvider_t const * &>(
          (volatile signed __int64 **)&v25,
          (__int64 *)a3,
          (float *)a3 + 2,
          (int *)a3 + 3,
          (const struct _tlgProvider_t **)this + 13);
  v17 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      604LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\devicegraphobjectcache.cpp",
      (const char *)(unsigned int)v16);
LABEL_21:
    wil::com_ptr_t<CDeviceGraphObjectCache,wil::err_returncode_policy>::~com_ptr_t<CDeviceGraphObjectCache,wil::err_returncode_policy>((__int64 *)&v25);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive(&v26);
    return v17;
  }
  v24 = 0LL;
  v18 = v25;
  v19 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IDeviceGraphObjectCache,IDeviceGraphObjectCacheInternal>>(
          (__int64)v25,
          &GUID_f1be3847_41e2_49da_9192_78fbf3cb400d,
          &v24);
  v20 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      607LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\devicegraphobjectcache.cpp",
      (const char *)(unsigned int)v19);
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v24);
    v17 = v20;
    goto LABEL_21;
  }
  v21 = CDeviceGraphObjectCacheManager::SaveObjectCacheForEndpoint(this, v27, v18);
  v22 = v21;
  if ( v21 >= 0 )
  {
    v23 = (struct IDeviceGraphObjectCache *)v24;
    v24 = 0LL;
    *a4 = v23;
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v24);
    if ( v18 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IDeviceGraphObjectCache,IDeviceGraphObjectCacheInternal>::Release((__int64)v18);
    }
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    608LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\devicegraphobjectcache.cpp",
    (const char *)(unsigned int)v21);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v24);
  if ( v18 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IDeviceGraphObjectCache,IDeviceGraphObjectCacheInternal>::Release((__int64)v18);
  }
  if ( v13 )
  {
    ReleaseSRWLockExclusive(v13);
  }
  return v22;
}
