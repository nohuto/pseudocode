/*
 * XREFs of ?IsRunning@CBackstackApp@@UEAA_NXZ @ 0x1801A58B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

char __fastcall CBackstackApp::IsRunning(CBackstackApp *this)
{
  __int64 v1; // rcx
  char v2; // bl
  int v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_QWORD *)this + 2);
  v2 = 1;
  v4 = 1;
  if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v1 + 56LL))(v1, &v4) < 0 || !v4 )
    return 0;
  return v2;
}
