/*
 * XREFs of ?_IsMenuHandlerRegisteredForNativeCpu@@YA_NPEBG@Z @ 0x180594EA8
 * Callers:
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z @ 0x180088DB0 (-_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800717AC (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ??$str_printf_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBGZZ @ 0x18009753C (--$str_printf_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTa.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800A2090 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x1800D7970 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?close_reset@?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@SAXPEAG@Z @ 0x1800E08D0 (-close_reset@-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constant@_K$0A@.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x1800E3684 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ??$str_raw_ptr@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@YAPEBGAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x180594DE8 (--$str_raw_ptr@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$int.c)
 */

// Hidden C++ exception states: #wind=9
bool __fastcall _IsMenuHandlerRegisteredForNativeCpu(const unsigned __int16 *a1)
{
  bool v2; // di
  const unsigned __int16 *v3; // rax
  const WCHAR *v4; // rax
  HANDLE FileW; // rax
  char *FileMappingW; // rbx
  HANDLE CurrentProcess; // rax
  NTSTATUS v8; // eax
  PVOID v9; // rbx
  HANDLE v10; // rax
  HANDLE v11; // rax
  signed int v12; // eax
  void *v14; // [rsp+50h] [rbp-30h] BYREF
  ULONG_PTR ViewSize; // [rsp+58h] [rbp-28h] BYREF
  PIMAGE_NT_HEADERS NtHeader; // [rsp+60h] [rbp-20h] BYREF
  void *v17; // [rsp+68h] [rbp-18h] BYREF
  void *v18; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  unsigned int Machine; // [rsp+A8h] [rbp+28h] BYREF
  PVOID BaseAddress; // [rsp+B0h] [rbp+30h] BYREF
  void *pv; // [rsp+B8h] [rbp+38h] BYREF

  v2 = 0;
  v14 = 0LL;
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         L"Microsoft\\Windows\\CurrentVersion\\Explorer\\ShellExtArchitectureCache",
         a1,
         &Machine) < 0 )
  {
    if ( (int)wil::str_printf_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                (wchar_t **)&v14,
                L"CLSID\\%s\\InProcServer32",
                a1) >= 0 )
    {
      pv = 0LL;
      v3 = (const unsigned __int16 *)wil::str_raw_ptr<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((__int64)&v14);
      if ( (int)SHRegAllocData(HKEY_CLASSES_ROOT, v3, &pszStart, 2u, &pv) >= 0 )
      {
        v4 = (const WCHAR *)wil::str_raw_ptr<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((__int64)&pv);
        FileW = CreateFileW(v4, 0x80000000, 1u, 0LL, 3u, 0x100000u, 0LL);
        v18 = FileW;
        if ( (((unsigned __int64)FileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
        {
          FileMappingW = (char *)CreateFileMappingW(FileW, 0LL, 2u, 0, 0, 0LL);
          v17 = FileMappingW;
          if ( (unsigned __int64)(FileMappingW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          {
            BaseAddress = 0LL;
            ViewSize = 0LL;
            CurrentProcess = GetCurrentProcess();
            if ( NtMapViewOfSection(
                   FileMappingW,
                   CurrentProcess,
                   &BaseAddress,
                   0LL,
                   0LL,
                   0LL,
                   &ViewSize,
                   ViewShare,
                   0,
                   2u) >= 0 )
            {
              NtHeader = 0LL;
              v8 = RtlImageNtHeaderEx(0, BaseAddress, ViewSize, &NtHeader);
              v9 = BaseAddress;
              if ( v8 >= 0 )
              {
                Machine = NtHeader->FileHeader.Machine;
                v11 = GetCurrentProcess();
                NtUnmapViewOfSection(v11, v9);
                v12 = SHRegSetDWORD(
                        HKEY_CURRENT_USER,
                        L"Microsoft\\Windows\\CurrentVersion\\Explorer\\ShellExtArchitectureCache",
                        a1,
                        Machine);
                if ( v12 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0x10A,
                    (int)"shell\\lib\\dka.cpp",
                    (const char *)(unsigned int)v12);
                v2 = Machine == 34404;
              }
              else
              {
                v10 = GetCurrentProcess();
                NtUnmapViewOfSection(v10, v9);
              }
            }
          }
          wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v17);
        }
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v18);
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pv);
    }
  }
  else
  {
    v2 = Machine == 34404;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v14);
  return v2;
}
