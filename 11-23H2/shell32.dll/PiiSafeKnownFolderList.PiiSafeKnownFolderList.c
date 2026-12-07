/*
 * XREFs of ??0PiiSafeKnownFolderList@@QEAA@XZ
 * Callers:
 *     ?get@?$static_lazy@VPiiSafeKnownFolderList@@@details@wil@@QEAAPEAVPiiSafeKnownFolderList@@P6AXXZ@Z
 * Callees:
 *     ??0PiiSafeKnownFolder@@QEAA@XZ
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z
 */

PiiSafeKnownFolderList *__fastcall PiiSafeKnownFolderList::PiiSafeKnownFolderList(PiiSafeKnownFolderList *this)
{
  PiiSafeKnownFolder *v2; // rdi
  __int64 v3; // rsi

  v2 = this;
  v3 = 50LL;
  do
  {
    PiiSafeKnownFolder::PiiSafeKnownFolder(v2);
    v2 = (PiiSafeKnownFolder *)((char *)v2 + 16);
    --v3;
  }
  while ( v3 );
  `eh vector constructor iterator'(
    (char *)this + 800,
    8LL,
    50LL,
    (void (*)(void *))wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>);
  *((_DWORD *)this + 300) = 0;
  return this;
}
