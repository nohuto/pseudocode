/*
 * XREFs of ?_IsMenuHandlerRegisteredForNativeCpu@@YA_NPEBG@Z
 * Callers:
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z
 * Callees:
 *     ??$str_printf_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBGZZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?get@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEBAPEAGXZ
 *     ?is_valid@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEBA_NXZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
 */

// Hidden C++ exception states: #wind=2
bool __fastcall _IsMenuHandlerRegisteredForNativeCpu(const unsigned __int16 *a1)
{
  bool v2; // bl
  void **v3; // rbx
  const unsigned __int16 *v4; // rax
  const WCHAR *v5; // rax
  void *v6; // r10
  HANDLE FileMappingW; // rbx
  HANDLE CurrentProcess; // rax
  NTSTATUS v9; // eax
  PVOID v10; // rbx
  HANDLE v11; // rax
  HANDLE v13; // rax
  int v14; // eax
  PVOID BaseAddress; // [rsp+50h] [rbp-30h] BYREF
  void *v16; // [rsp+58h] [rbp-28h] BYREF
  void *v17; // [rsp+60h] [rbp-20h] BYREF
  ULONG_PTR Size; // [rsp+68h] [rbp-18h] BYREF
  PIMAGE_NT_HEADERS NtHeader; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  unsigned int Machine; // [rsp+A8h] [rbp+28h] BYREF
  void *v22; // [rsp+B0h] [rbp+30h] BYREF
  HANDLE FileW; // [rsp+B8h] [rbp+38h] BYREF

  v17 = 0LL;
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         L"Microsoft\\Windows\\CurrentVersion\\Explorer\\ShellExtArchitectureCache",
         a1,
         &Machine) >= 0 )
  {
    v2 = Machine == 34404;
LABEL_14:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v17);
    return v2;
  }
  if ( (int)wil::str_printf_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
              &v17,
              L"CLSID\\%s\\InProcServer32",
              a1) < 0 )
  {
LABEL_13:
    v2 = 0;
    goto LABEL_14;
  }
  v22 = 0LL;
  v3 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v22);
  v4 = (const unsigned __int16 *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::get((__int64)&v17);
  if ( (int)SHRegAllocData(HKEY_CLASSES_ROOT, v4, &pszStart, 2u, v3) < 0 )
  {
LABEL_12:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v22);
    goto LABEL_13;
  }
  v5 = (const WCHAR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::get((__int64)&v22);
  FileW = CreateFileW(v5, 0x80000000, 1u, 0LL, 3u, 0x100000u, 0LL);
  if ( !wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::is_valid(&FileW) )
  {
LABEL_11:
    wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&FileW);
    goto LABEL_12;
  }
  FileMappingW = CreateFileMappingW(v6, 0LL, 2u, 0, 0, 0LL);
  v16 = FileMappingW;
  if ( !wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::is_valid(&v16)
    || (BaseAddress = 0LL,
        Size = 0LL,
        CurrentProcess = GetCurrentProcess(),
        NtMapViewOfSection(FileMappingW, CurrentProcess, &BaseAddress, 0LL, 0LL, 0LL, &Size, ViewShare, 0, 2u) < 0) )
  {
LABEL_10:
    wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&v16);
    goto LABEL_11;
  }
  NtHeader = 0LL;
  v9 = RtlImageNtHeaderEx(0, BaseAddress, Size, &NtHeader);
  v10 = BaseAddress;
  if ( v9 < 0 )
  {
    v11 = GetCurrentProcess();
    NtUnmapViewOfSection(v11, v10);
    goto LABEL_10;
  }
  Machine = NtHeader->FileHeader.Machine;
  v13 = GetCurrentProcess();
  NtUnmapViewOfSection(v13, v10);
  v14 = SHRegSetDWORD(
          HKEY_CURRENT_USER,
          L"Microsoft\\Windows\\CurrentVersion\\Explorer\\ShellExtArchitectureCache",
          a1,
          Machine);
  if ( v14 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(retaddr, 277LL, (__int64)"shell\\lib\\dka.cpp", (const char *)(unsigned int)v14);
  }
  v2 = Machine == 34404;
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v16);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&FileW);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v22);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v17);
  return v2;
}
