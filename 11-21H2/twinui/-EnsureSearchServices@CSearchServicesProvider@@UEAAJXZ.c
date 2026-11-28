/*
 * XREFs of ?EnsureSearchServices@CSearchServicesProvider@@UEAAJXZ @ 0x180363800
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CSearchServicesProvider::EnsureSearchServices(CSearchServicesProvider *this)
{
  char *v1; // rdi
  __int64 (__fastcall *v2)(char *, GUID *, GUID *, __int64 *); // rbx
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0LL;
  v1 = (char *)this + 40;
  v2 = *(__int64 (__fastcall **)(char *, GUID *, GUID *, __int64 *))(*((_QWORD *)this + 5) + 24LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v4);
  LODWORD(v2) = v2(v1, &GUID_3b228825_95e7_4ad9_8616_5f94bf6ea1fd, &GUID_3b228825_95e7_4ad9_8616_5f94bf6ea1fd, &v4);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v4);
  return (unsigned int)v2;
}
