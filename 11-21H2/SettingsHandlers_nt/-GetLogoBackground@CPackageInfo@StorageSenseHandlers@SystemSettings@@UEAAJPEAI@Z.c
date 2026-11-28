/*
 * XREFs of ?GetLogoBackground@CPackageInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAI@Z @ 0x180206050
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::StorageSenseHandlers::CPackageInfo::GetLogoBackground(
        SystemSettings::StorageSenseHandlers::CPackageInfo *this,
        unsigned int *a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0LL;
  v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *))(**((_QWORD **)this + 4) + 48LL))(
         *((_QWORD *)this + 4),
         0LL,
         &v6);
  if ( v3 >= 0 )
    v3 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v6 + 64LL))(v6, a2);
  v4 = v6;
  if ( v6 )
  {
    v6 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return (unsigned int)v3;
}
