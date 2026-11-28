/*
 * XREFs of ?ShouldShowDeviceListPage@ProjectCharmSession@@UEAA_NXZ @ 0x18038A550
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

char __fastcall ProjectCharmSession::ShouldShowDeviceListPage(ProjectCharmSession *this)
{
  char v2; // si
  __int64 v3; // rdi
  int (__fastcall *v4)(__int64, char *, char *, char *, __int64 *); // rbx
  bool v5; // al
  char v7; // [rsp+60h] [rbp+8h] BYREF
  char v8; // [rsp+68h] [rbp+10h] BYREF
  char v9; // [rsp+70h] [rbp+18h] BYREF
  __int64 v10; // [rsp+78h] [rbp+20h] BYREF

  v2 = 0;
  if ( !(*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 15) + 80LL))(*((_QWORD *)this + 15)) )
  {
    v3 = *((_QWORD *)this + 15);
    v10 = 0LL;
    v4 = *(int (__fastcall **)(__int64, char *, char *, char *, __int64 *))(*(_QWORD *)v3 + 88LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
    if ( v4(v3, &v7, &v9, &v8, &v10) >= 0 )
    {
      v5 = v7 || v10 && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v10 + 48LL))(v10) == 3;
      if ( v8 && (!v5 || *((_BYTE *)this + 112)) )
        v2 = 1;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
  }
  return v2;
}
