/*
 * XREFs of ?BuildInheritHandleAttributeList@Os@Utils@Diagnostics@Microsoft@@CA?AUAttributeListAndMemory@1234@V?$span@QEAX$0?0@gsl@@@Z @ 0x1801CACA8
 * Callers:
 *     ?LaunchDtDumpOutOfProc@Os@Utils@Diagnostics@Microsoft@@CAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KAEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@8@_K@Z @ 0x1801CC6F0 (-LaunchDtDumpOutOfProc@Os@Utils@Diagnostics@Microsoft@@CAJAEAV-$basic_string@_WU-$char_traits@_W.c)
 *     ?DumpPplProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x1802EB1F4 (-DumpPplProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV-$unique_any_t@V-$unique_storage@U-$hand.c)
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180053B48 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1?$unique_ptr@$$BY0A@PEAXU?$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ @ 0x1800B00E8 (--1-$unique_ptr@$$BY0A@PEAXU-$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ.c)
 *     ??$make_unique@$$BY0A@E$0A@@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x180129898 (--$make_unique@$$BY0A@E$0A@@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K.c)
 *     ??$?4U?$default_delete@$$BY0A@W4byte@gsl@@@std@@$0A@@?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18013614C (--$-4U-$default_delete@$$BY0A@W4byte@gsl@@@std@@$0A@@-$unique_ptr@$$BY0A@W4byte@gsl@@U-$default_.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x180166BB0 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ??$invoke@P6AXPEAU_PROC_THREAD_ATTRIBUTE_LIST@@@ZAEAPEAU1@@wistd@@YAX$$QEAP6AXPEAU_PROC_THREAD_ATTRIBUTE_LIST@@@ZAEAPEAU1@@Z @ 0x1801C9BB4 (--$invoke@P6AXPEAU_PROC_THREAD_ATTRIBUTE_LIST@@@ZAEAPEAU1@@wistd@@YAX$$QEAP6AXPEAU_PROC_THREAD_A.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::BuildInheritHandleAttributeList(__int64 a1, __int64 a2)
{
  const char *v4; // r9
  void **v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  const char *v8; // r9
  _PROC_THREAD_ATTRIBUTE_LIST *v9; // rsi
  const char *v10; // r9
  __int64 v12; // [rsp+48h] [rbp-18h] BYREF
  void (__stdcall *v13)(LPPROC_THREAD_ATTRIBUTE_LIST); // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  ULONG_PTR Size; // [rsp+90h] [rbp+30h] BYREF
  void *v16; // [rsp+98h] [rbp+38h] BYREF

  Size = 0LL;
  if ( !InitializeProcThreadAttributeList(0LL, 1u, 0, &Size) && GetLastError() != 122 )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xD95,
      (unsigned int)"onecore\\Base\\telemetry\\utc\\include\\OsUtils.h",
      v4);
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  v5 = (void **)std::make_unique<unsigned char [0],0>(&v16, Size);
  std::unique_ptr<enum gsl::byte [0]>::operator=<std::default_delete<enum gsl::byte [0]>,0>((void **)a1, v5);
  std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&v16);
  if ( !InitializeProcThreadAttributeList(*(LPPROC_THREAD_ATTRIBUTE_LIST *)a1, 1u, 0, &Size) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xD9F,
      (unsigned int)"onecore\\Base\\telemetry\\utc\\include\\OsUtils.h",
      v8);
  v9 = *(_PROC_THREAD_ATTRIBUTE_LIST **)a1;
  if ( *(_QWORD *)(a1 + 8) )
  {
    v12 = *(_QWORD *)(a1 + 8);
    LOBYTE(v16) = 0;
    HIDWORD(v16) = GetLastError();
    v13 = DeleteProcThreadAttributeList;
    wistd::invoke<void (*)(_PROC_THREAD_ATTRIBUTE_LIST *),_PROC_THREAD_ATTRIBUTE_LIST * &>(
      (__int64 (__fastcall **)(_QWORD))&v13,
      &v12);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v16);
  }
  *(_QWORD *)(a1 + 8) = v9;
  if ( *(_QWORD *)a2 >= 0x1FFFFFFFFFFFFFFFuLL )
  {
    _o_terminate(v7, v6);
    __debugbreak();
  }
  if ( !UpdateProcThreadAttribute(v9, 0, 0x20002uLL, *(PVOID *)(a2 + 8), (unsigned int)(8 * *(_DWORD *)a2), 0LL, 0LL) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xDAB,
      (unsigned int)"onecore\\Base\\telemetry\\utc\\include\\OsUtils.h",
      v10);
  return a1;
}
