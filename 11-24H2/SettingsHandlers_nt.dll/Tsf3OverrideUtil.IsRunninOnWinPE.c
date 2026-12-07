/*
 * XREFs of ?IsRunninOnWinPE@Tsf3OverrideUtil@@YA_NXZ
 * Callers:
 *     ?IsTsf3OverrideEnabled@Tsf3OverrideUtil@@YA_NPEBG0@Z
 *     ?IsTsf3TableTextProfileSupported@Tsf3OverrideUtil@@YA_NPEBG@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ
 *     _Init_thread_footer
 *     _Init_thread_header
 */

char __fastcall Tsf3OverrideUtil::IsRunninOnWinPE(Tsf3OverrideUtil *this)
{
  HKEY *phkResult; // rax
  LSTATUS v2; // ebx
  HKEY v4; // [rsp+40h] [rbp+8h] BYREF

  if ( __TSS0__1__IsRunninOnWinPE_Tsf3OverrideUtil__YA_NXZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                             + (unsigned int)tls_index)
                                                                           + 4LL) )
  {
    Init_thread_header(&__TSS0__1__IsRunninOnWinPE_Tsf3OverrideUtil__YA_NXZ_4HA);
    if ( __TSS0__1__IsRunninOnWinPE_Tsf3OverrideUtil__YA_NXZ_4HA == -1 )
    {
      v4 = 0LL;
      phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v4);
      v2 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SYSTEM\\CurrentControlSet\\Control\\MiniNT", 0, 0x20119u, phkResult);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v4);
      `Tsf3OverrideUtil::IsRunninOnWinPE'::`2'::isRunninOnWinPE = v2 == 0;
      Init_thread_footer(&__TSS0__1__IsRunninOnWinPE_Tsf3OverrideUtil__YA_NXZ_4HA);
    }
  }
  return `Tsf3OverrideUtil::IsRunninOnWinPE'::`2'::isRunninOnWinPE;
}
