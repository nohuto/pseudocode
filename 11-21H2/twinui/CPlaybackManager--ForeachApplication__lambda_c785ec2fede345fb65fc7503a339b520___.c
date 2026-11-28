/*
 * XREFs of CPlaybackManager::ForeachApplication__lambda_c785ec2fede345fb65fc7503a339b520___ @ 0x18006368C
 * Callers:
 *     ?ComputeAggregateApplicationState@CPlaybackManager@@AEAAJ_KPEAH111@Z @ 0x1800635EC (-ComputeAggregateApplicationState@CPlaybackManager@@AEAAJ_KPEAH111@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _lambda_c785ec2fede345fb65fc7503a339b520_::operator() @ 0x180064108 (_lambda_c785ec2fede345fb65fc7503a339b520_--operator().c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18006E2F0 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CPlaybackManager::ForeachApplication__lambda_c785ec2fede345fb65fc7503a339b520___(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v6)(_QWORD, GUID *, __int64 *); // rbx
  int i; // ebx
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, __int64, __int64 *); // rdi
  unsigned int v10; // esi
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, _QWORD, GUID *, __int64 *); // rdi
  __int64 v14; // [rsp+30h] [rbp-10h] BYREF
  __int64 v15; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v16; // [rsp+60h] [rbp+20h] BYREF
  __int64 v17; // [rsp+78h] [rbp+38h] BYREF

  v3 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 200);
  if ( v3 )
  {
    v15 = 0LL;
    v6 = **v3;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
    i = v6(v3, &GUID_6ab2f0e6_cf78_4445_80dd_201879cf4c70, &v15);
    if ( i >= 0 )
    {
      v8 = v15;
      v17 = 0LL;
      v9 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v15 + 24LL);
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v17);
      i = v9(v8, a2, &v17);
      if ( i >= 0 )
      {
        v10 = 0;
        for ( i = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v17 + 24LL))(v17, &v16); i >= 0; ++v10 )
        {
          if ( v10 >= v16 )
            break;
          v12 = v17;
          v14 = 0LL;
          v13 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v17 + 32LL);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
          i = v13(v12, v10, &GUID_8b14e88b_5663_4caf_b196_c31479262831, &v14);
          if ( i >= 0 )
            i = lambda_c785ec2fede345fb65fc7503a339b520_::operator()(a3, v14);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
        }
      }
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v17);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
  }
  else
  {
    return (unsigned int)-2147023728;
  }
  return (unsigned int)i;
}
