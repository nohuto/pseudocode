/*
 * XREFs of ?RuntimeClassInitialize@CCrossProcessMemoryManager@@QEAAJPEBG@Z
 * Callers:
 *     ??$MakeAndInitialize@VCCrossProcessMemoryManager@@UICrossProcessMemoryManager@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUICrossProcessMemoryManager@@AEAPEBG@Z
 * Callees:
 *     ?CreateSecurityDescriptor@@YAJPEBGKPEAPEAX@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CCrossProcessMemoryManager::RuntimeClassInitialize(void **this, const unsigned __int16 *a2)
{
  __int64 v4; // rdx
  int v5; // eax
  unsigned int v6; // ebx
  HLOCAL v7; // rdx
  HLOCAL v8; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HLOCAL hMem; // [rsp+38h] [rbp+10h] BYREF

  if ( !a2 )
  {
    return 0LL;
  }
  hMem = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
    &hMem,
    0LL);
  v5 = CreateSecurityDescriptor(a2, v4, &hMem);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v7 = hMem;
    hMem = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
      this + 5,
      v7);
    v8 = hMem;
    this[3] = this[5];
    if ( v8 )
    {
      LocalFree(v8);
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    34LL,
    (__int64)"avcore\\audiocore\\engine\\core\\crossprocessengineobjects\\cpmemorymanager.cpp",
    (const char *)(unsigned int)v5);
  if ( hMem )
  {
    LocalFree(hMem);
  }
  return v6;
}
