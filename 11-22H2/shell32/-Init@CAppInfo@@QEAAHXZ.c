/*
 * XREFs of ?Init@CAppInfo@@QEAAHXZ @ 0x1804A6A9C
 * Callers:
 *     ?FillArray@COpenWithArray@@QEAAJPEBG@Z @ 0x1804A6664 (-FillArray@COpenWithArray@@QEAAJPEBG@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IconIndex@CAppInfo@@QEAAHXZ @ 0x1804A69BC (-IconIndex@CAppInfo@@QEAAHXZ.c)
 */

_BOOL8 __fastcall CAppInfo::Init(CAppInfo *this)
{
  int v2; // edx
  int v3; // eax

  v2 = (*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)this + 32LL))(*(_QWORD *)this, (char *)this + 8);
  if ( v2 >= 0 )
  {
    v3 = CAppInfo::IconIndex(this);
    v2 = -2147467259;
    if ( v3 != -1 )
      v2 = 0;
  }
  return v2 >= 0;
}
