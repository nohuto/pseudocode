/*
 * XREFs of _anonymous_namespace_::GetCurrentProcessName
 * Callers:
 *     _anonymous_namespace_::IsCurrentProcessExplorer
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall anonymous_namespace_::GetCurrentProcessName(_QWORD *a1, __int64 a2, __int64 a3)
{
  DWORD CurrentProcessId; // eax
  HANDLE v5; // rax
  unsigned __int64 v6; // rbx
  void *v8[3]; // [rsp+28h] [rbp-230h] BYREF
  WCHAR BaseName[256]; // [rsp+40h] [rbp-218h] BYREF

  v8[1] = a1;
  std::wstring::wstring(a1, &Buffer, a3);
  CurrentProcessId = GetCurrentProcessId();
  v5 = OpenProcess(0x410u, 0, CurrentProcessId);
  v8[0] = v5;
  v6 = -1LL;
  if ( v5 != (HANDLE)-1LL && K32GetModuleBaseNameW(v5, 0LL, BaseName, 0x100u) )
  {
    do
    {
      ++v6;
    }
    while ( BaseName[v6] );
    std::wstring::assign((void **)a1, BaseName, v6);
  }
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v8);
  return a1;
}
