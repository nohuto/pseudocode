/*
 * XREFs of ??1CImmersiveProxyMonitor@@UEAA@XZ @ 0x1802DA980
 * Callers:
 *     ??_ECImmersiveMonitor@@UEAAPEAXI@Z @ 0x1802DAE94 (--_ECImmersiveMonitor@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180017C4C (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1CWRLObjectWithGITSite@@IEAA@XZ @ 0x18003AD44 (--1CWRLObjectWithGITSite@@IEAA@XZ.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x180058F10 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 */

void __fastcall CImmersiveProxyMonitor::~CImmersiveProxyMonitor(CImmersiveProxyMonitor *this)
{
  void *v2; // rcx
  unsigned __int64 *v3; // rsi
  unsigned __int64 i; // rbp
  __int64 v5; // rsi
  __int64 v6; // rbp

  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)this + 248);
  v2 = (void *)*((_QWORD *)this + 27);
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *((_QWORD *)this + 27) = 0LL;
  }
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  v3 = (unsigned __int64 *)((char *)this + 192);
  if ( *((_QWORD *)this + 23) )
  {
    for ( i = 0LL; i < *v3; ++i )
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(*((_QWORD *)this + 23) + 8 * i));
    CoTaskMemFree(*((LPVOID *)this + 23));
    *((_QWORD *)this + 23) = 0LL;
  }
  *v3 = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 21);
  *((_DWORD *)this + 37) = -1073741823;
  v5 = *((_QWORD *)this + 12);
  if ( v5 )
  {
    v6 = *((_QWORD *)this + 13);
    while ( v5 != v6 )
    {
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)(v5 + 24));
      v5 += 40LL;
    }
    operator delete(*((void **)this + 12));
    *((_QWORD *)this + 12) = 0LL;
    *((_QWORD *)this + 13) = 0LL;
    *((_QWORD *)this + 14) = 0LL;
  }
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite((CImmersiveProxyMonitor *)((char *)this + 32));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 3);
}
