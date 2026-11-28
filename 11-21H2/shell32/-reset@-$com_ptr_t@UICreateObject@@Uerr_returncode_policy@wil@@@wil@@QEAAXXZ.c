/*
 * XREFs of ?reset@?$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x180476F9C
 * Callers:
 *     ?CreateInstance@CreateObjectTaskServer@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180475520 (-CreateInstance@CreateObjectTaskServer@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Start@CreateObjectTaskDelegate@@UEAAJPEAUIUnknown@@PEAG@Z @ 0x180475C90 (-Start@CreateObjectTaskDelegate@@UEAAJPEAUIUnknown@@PEAG@Z.c)
 *     ?Stop@CreateObjectTaskDelegate@@UEAAJPEAJ@Z @ 0x180476310 (-Stop@CreateObjectTaskDelegate@@UEAAJPEAJ@Z.c)
 *     ?Stop@CreateObjectTaskServer@@UEAAJPEAJ@Z @ 0x180476400 (-Stop@CreateObjectTaskServer@@UEAAJPEAJ@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::com_ptr_t<ICreateObject,wil::err_returncode_policy>::reset(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
