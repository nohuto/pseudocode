/*
 * XREFs of ?GetFolderFlags@CFSFolderViewCB@@UEAAJPEAW4FOLDERFLAGS@@0@Z @ 0x18056E820
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSFolderViewCB::GetFolderFlags(CFSFolderViewCB *this, enum FOLDERFLAGS *a2, enum FOLDERFLAGS *a3)
{
  __int64 result; // rax
  enum FOLDERFLAGS v6; // ecx
  int v7; // [rsp+20h] [rbp-18h] BYREF

  result = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 9) + 96LL))(*((_QWORD *)this + 9), &v7);
  if ( (int)result >= 0 )
  {
    v6 = FWF_USESEARCHFOLDER|FWF_NOBROWSERVIEWSTATE;
    if ( !v7 )
      v6 = FWF_USESEARCHFOLDER;
    *a2 = v6;
    *a3 = v6;
  }
  return result;
}
