/*
 * XREFs of ??1?$out_param_t@V?$unique_ptr@$$BY0A@GUprocess_heap_deleter@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x18010B8B0
 * Callers:
 *     AddPackageDependency2 @ 0x18011AE60 (AddPackageDependency2.c)
 * Callees:
 *     <none>
 */

int __fastcall wil::details::out_param_t<wistd::unique_ptr<unsigned short [0],wil::process_heap_deleter>>::~out_param_t<wistd::unique_ptr<unsigned short [0],wil::process_heap_deleter>>(
        __int64 a1)
{
  __int64 v1; // rax
  WCHAR *v2; // r8

  if ( *(_BYTE *)(a1 + 16) )
  {
    v1 = *(_QWORD *)(a1 + 8);
    v2 = **(WCHAR ***)a1;
    **(_QWORD **)a1 = v1;
    if ( v2 )
      LODWORD(v1) = FreeEnvironmentStringsW(v2);
  }
  return v1;
}
