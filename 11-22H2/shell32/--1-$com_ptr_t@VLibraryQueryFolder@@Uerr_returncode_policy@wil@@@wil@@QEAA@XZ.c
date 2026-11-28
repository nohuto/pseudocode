/*
 * XREFs of ??1?$com_ptr_t@VLibraryQueryFolder@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18027E8C0
 * Callers:
 *     LibraryQueryFolder_CreateInstance @ 0x1802886F0 (LibraryQueryFolder_CreateInstance.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::com_ptr_t<LibraryQueryFolder,wil::err_returncode_policy>::~com_ptr_t<LibraryQueryFolder,wil::err_returncode_policy>(
        __int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v1 + 24) + 16LL))(*(_QWORD *)(v1 + 24));
  return result;
}
