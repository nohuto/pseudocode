/*
 * XREFs of ?ShouldShowDisplaySwitchEntryPoint@ProjectCharmSession@@UEAA_NXZ @ 0x180385B60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     WPP_SF_ldlll @ 0x180386268 (WPP_SF_ldlll.c)
 */

unsigned __int8 __fastcall ProjectCharmSession::ShouldShowDisplaySwitchEntryPoint(ProjectCharmSession *this)
{
  __int64 v1; // rdi
  unsigned __int8 v3; // si
  __int64 (__fastcall *v4)(__int64, char *, unsigned __int8 *, char *, __int64 *); // rbx
  int v5; // eax
  unsigned __int8 v7; // [rsp+70h] [rbp+8h] BYREF
  char v8; // [rsp+78h] [rbp+10h] BYREF
  char v9; // [rsp+80h] [rbp+18h] BYREF
  __int64 v10; // [rsp+88h] [rbp+20h] BYREF

  v1 = *((_QWORD *)this + 15);
  v3 = 0;
  v10 = 0LL;
  v4 = *(__int64 (__fastcall **)(__int64, char *, unsigned __int8 *, char *, __int64 *))(*(_QWORD *)v1 + 88LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
  v5 = v4(v1, &v8, &v7, &v9, &v10);
  if ( v5 < 0 || *((_BYTE *)this + 112) && v8 || v7 )
    v3 = 1;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_ldlll(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      v7,
      *((unsigned __int8 *)this + 112),
      v3,
      v5,
      *((unsigned __int8 *)this + 112),
      v7,
      v7);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
  return v3;
}
