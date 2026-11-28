/*
 * XREFs of ??$make_unique@VMemoryMappedStream@Diagnostics@Microsoft@@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AHPEBX@Z$1?UnmapViewOfFile@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@AEAK$0A@@std@@YA?AV?$unique_ptr@VMemoryMappedStream@Diagnostics@Microsoft@@U?$default_delete@VMemoryMappedStream@Diagnostics@Microsoft@@@std@@@0@$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AHPEBX@Z$1?UnmapViewOfFile@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@AEAK@Z @ 0x18020DC94
 * Callers:
 *     ?Create@MemoryMappedStream@Diagnostics@Microsoft@@SAJPEAPEAV123@PEAXK@Z @ 0x18016179C (-Create@MemoryMappedStream@Diagnostics@Microsoft@@SAJPEAPEAV123@PEAXK@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AHPEBX@Z$1?UnmapViewOfFile@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800E8848 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAX$$A6AHPEBX@Z$1-UnmapViewOfFile@@YAH0@.c)
 *     ??2@YAPEAX_K@Z @ 0x180168A24 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::MemoryMappedStream,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,int (void const *),&int UnmapViewOfFile(void const *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>,unsigned long &,0>(
        _QWORD *a1,
        __int64 *a2,
        unsigned int *a3)
{
  _QWORD *v6; // rax
  __int64 v7; // r9
  _QWORD *v8; // rsi
  __int64 v9; // r8
  _QWORD *result; // rax
  const void *v11; // [rsp+40h] [rbp+8h] BYREF

  v11 = a1;
  v6 = operator new(0x20uLL);
  v11 = v6;
  v7 = *a3;
  v8 = v6;
  v9 = *a2;
  *a2 = 0LL;
  v11 = 0LL;
  *v6 = &Microsoft::Diagnostics::MemoryMappedStream::`vftable';
  v6[1] = v9;
  v6[3] = 0LL;
  v6[2] = v7;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,int (void const *),&int UnmapViewOfFile(void const *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,int (void const *),&int UnmapViewOfFile(void const *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&v11);
  result = a1;
  *a1 = v8;
  return result;
}
