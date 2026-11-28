/*
 * XREFs of ?Init@CAppInfo@@QEAAHXZ @ 0x18042175C
 * Callers:
 *     ?FillArray@COpenWithArray@@QEAAJPEBG@Z @ 0x180421284 (-FillArray@COpenWithArray@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z @ 0x180010248 (-SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IconIndex@CAppInfo@@QEAAHXZ @ 0x18042167C (-IconIndex@CAppInfo@@QEAAHXZ.c)
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall CAppInfo::Init(PCWSTR *this)
{
  int v2; // ebx
  PCWSTR v3; // rdi
  int (__fastcall *v4)(PCWSTR, GUID *, __int64 *); // rbx
  void *v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF

  v2 = (*(__int64 (__fastcall **)(PCWSTR, char *))(*(_QWORD *)*this + 24LL))(*this, (char *)this + 8);
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(PCWSTR, char *))(*(_QWORD *)*this + 32LL))(*this, (char *)this + 16);
    if ( v2 >= 0 )
    {
      if ( (unsigned int)CAppInfo::IconIndex((CAppInfo *)this) == -1 )
      {
        v2 = -2147467259;
      }
      else
      {
        v7 = 0LL;
        v3 = *this;
        v4 = **(int (__fastcall ***)(PCWSTR, GUID *, __int64 *))*this;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v7);
        if ( v4(v3, &GUID_e1b15a0f_2139_44f2_8c6c_3d2ca890f9d9, &v7) < 0 )
        {
          v2 = SHSimpleItemFromAttributes(this[1], 0x80u, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v6);
          if ( v2 >= 0 )
          {
            v2 = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, char *))(*(_QWORD *)v6 + 136LL))(
                   v6,
                   &PKEY_Company,
                   (char *)this + 24);
            (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
          }
        }
        else
        {
          v2 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v7 + 24LL))(v7, (char *)this + 24);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v7);
      }
    }
  }
  return v2 >= 0;
}
