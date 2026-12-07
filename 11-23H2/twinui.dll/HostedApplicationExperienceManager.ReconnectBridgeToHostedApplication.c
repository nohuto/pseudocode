/*
 * XREFs of ?ReconnectBridgeToHostedApplication@HostedApplicationExperienceManager@@UEAAJPEAUHWND__@@KPEAPEAUIHostedApplication@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?erase@?$_Tree@V?$_Tmap_traits@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA_KAEBK@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?lower_bound@?$_Tree@V?$_Tmap_traits@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@std@@@std@@@2@AEBK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall HostedApplicationExperienceManager::ReconnectBridgeToHostedApplication(
        HostedApplicationExperienceManager *this,
        HWND a2,
        unsigned int a3,
        struct IHostedApplication **a4)
{
  struct IHostedApplication *v7; // rbx
  RTL_SRWLOCK *v8; // rsi
  __int64 v9; // rdx
  const char *v10; // r9
  __int64 result; // rax
  struct IHostedApplication *v12; // [rsp+20h] [rbp-38h] BYREF
  PSRWLOCK SRWLock; // [rsp+28h] [rbp-30h]
  RTL_SRWLOCK *v14; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v16; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v17; // [rsp+70h] [rbp+18h] BYREF

  v17 = a3;
  v7 = 0LL;
  v12 = 0LL;
  v8 = (RTL_SRWLOCK *)((char *)this + 128);
  SRWLock = (PSRWLOCK)((char *)this + 128);
  AcquireSRWLockExclusive((PSRWLOCK)this + 16);
  v14 = v8;
  std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>,0>>::lower_bound(
    (__int64 *)this + 17,
    &v16,
    &v17);
  v9 = v16;
  if ( v16 == *((_QWORD *)this + 17) || a3 < *(_DWORD *)(v16 + 32) )
  {
    v9 = *((_QWORD *)this + 17);
  }
  try
  {
    if ( v9 != *((_QWORD *)this + 17) )
    {
      Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::operator=((__int64 *)&v12, (__int64 *)(v9 + 40));
      std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>,0>>::erase(
        (__int64 **)this + 17,
        &v17);
      v7 = v12;
    }
    if ( v8 )
    {
      ReleaseSRWLockExclusive(v8);
    }
    if ( v7 )
    {
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v12);
      *a4 = v7;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        381LL,
        (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)0x80070490LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
      result = 2147943568LL;
    }
  }
  catch ( ... )
  {
    LODWORD(v16) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x17A,
                     (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
                     v10);
    if ( SRWLock )
    {
      ReleaseSRWLockExclusive(SRWLock);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    return (unsigned int)v16;
  }
  return result;
}
