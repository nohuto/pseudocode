/*
 * XREFs of ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ @ 0x18014C060
 * Callers:
 *     AddDependencyToProcessPackageGraph @ 0x18011A000 (AddDependencyToProcessPackageGraph.c)
 * Callees:
 *     TestCreate @ 0x180065140 (TestCreate.c)
 *     TestClose @ 0x180084C50 (TestClose.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x1800F5358 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ?RtlEnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AJPEAU1@@Z$1?RtlLeaveCriticalSection@@YAJ0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x1800FF1D8 (-RtlEnterCriticalSection@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AJPEAU1@@Z$1?RtlLeaveCriticalSection@@YAJ0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800FFBB8 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AJPEAU1@@Z$1-RtlLeaveCritica.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18011E678 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ?serialize_data@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z @ 0x18014BDD4 (-serialize_data@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serial.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

_OWORD *__fastcall tip2::details::shared_data<0,0,0>::start(__int64 a1, _OWORD *a2)
{
  bool v4; // zf
  bool v5; // cl
  __int64 v6; // rax
  __int64 v7; // rax
  struct tip2::details::ProcessTestData *v8; // rcx
  __int64 v9; // r14
  __int128 v10; // xmm0
  _BYTE v12[4]; // [rsp+30h] [rbp-D0h] BYREF
  ULONG LastErrorValue; // [rsp+34h] [rbp-CCh]
  _RTL_CRITICAL_SECTION *v14; // [rsp+38h] [rbp-C8h] BYREF
  void *v15; // [rsp+40h] [rbp-C0h] BYREF
  char v16; // [rsp+48h] [rbp-B8h]
  int v17; // [rsp+49h] [rbp-B7h] BYREF
  char v18; // [rsp+4Dh] [rbp-B3h]
  char v19; // [rsp+4Eh] [rbp-B2h] BYREF
  char v20; // [rsp+849h] [rbp+749h] BYREF
  int *v21; // [rsp+850h] [rbp+750h]
  char *v22; // [rsp+858h] [rbp+758h]
  char *v23; // [rsp+860h] [rbp+760h]

  wil::RtlEnterCriticalSection(&v14, (_RTL_CRITICAL_SECTION *)(a1 + 192));
  v15 = 0LL;
  v4 = (*(_DWORD *)(a1 + 64) & 0x800) == 0;
  v21 = &v17;
  v23 = &v20;
  v5 = !v4;
  v4 = (*(_DWORD *)(a1 + 20) & 0x8000) == 0;
  v22 = &v19;
  v16 = 0;
  v17 = -2143256512;
  v18 = 0;
  if ( v5 && v4 )
    v6 = tip2::details::shared_data<0,0,0>::serialize_data((__int64 *)a1, (struct tson::write_buffer *)&v15, 1u);
  else
    v6 = 0LL;
  v7 = TestCreate(
         (PVOID)*(unsigned int *)(a1 + 16),
         0,
         *(_BYTE *)(a1 + 32),
         *(_DWORD *)(a1 + 20),
         v6,
         (_OWORD *)(a1 + 144));
  v8 = *(struct tip2::details::ProcessTestData **)(a1 + 240);
  v9 = v7;
  if ( v8 )
  {
    LastErrorValue = NtCurrentTeb()->LastErrorValue;
    v12[0] = 0;
    TestClose(v8);
    wil::last_error_context::~last_error_context((wil::last_error_context *)v12);
  }
  *(_QWORD *)(a1 + 240) = v9;
  v10 = *(_OWORD *)(a1 + 144);
  *(_DWORD *)(a1 + 184) = 1;
  *a2 = v10;
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v15);
  wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,long (*)(_RTL_CRITICAL_SECTION *),&long RtlLeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,2>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,long (*)(_RTL_CRITICAL_SECTION *),&long RtlLeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,2>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>(&v14);
  return a2;
}
