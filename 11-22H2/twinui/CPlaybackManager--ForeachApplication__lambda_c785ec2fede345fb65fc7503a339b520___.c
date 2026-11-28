/*
 * XREFs of CPlaybackManager::ForeachApplication__lambda_c785ec2fede345fb65fc7503a339b520___ @ 0x180007658
 * Callers:
 *     ?ApplicationChanged@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x180007310 (-ApplicationChanged@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWN.c)
 *     ?ComputeAggregateApplicationState@CPlaybackManager@@AEAAJ_KPEAH111@Z @ 0x180347674 (-ComputeAggregateApplicationState@CPlaybackManager@@AEAAJ_KPEAH111@Z.c)
 * Callees:
 *     _lambda_c785ec2fede345fb65fc7503a339b520_::operator() @ 0x180007820 (_lambda_c785ec2fede345fb65fc7503a339b520_--operator().c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CPlaybackManager::ForeachApplication__lambda_c785ec2fede345fb65fc7503a339b520___(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rcx
  int i; // ebx
  unsigned int v7; // edi
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v11; // [rsp+30h] [rbp-10h] BYREF
  __int64 v12; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v13; // [rsp+60h] [rbp+20h] BYREF
  __int64 v14; // [rsp+78h] [rbp+38h] BYREF

  v3 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 200);
  if ( v3 )
  {
    v11 = 0LL;
    i = (**v3)(v3, &GUID_6ab2f0e6_cf78_4445_80dd_201879cf4c70, &v11);
    if ( i >= 0 )
    {
      v14 = 0LL;
      i = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v11 + 24LL))(v11, a2, &v14);
      if ( i >= 0 )
      {
        v7 = 0;
        for ( i = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v14 + 24LL))(v14, &v13); i >= 0; ++v7 )
        {
          if ( v7 >= v13 )
            break;
          v12 = 0LL;
          i = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v14 + 32LL))(
                v14,
                v7,
                &GUID_8b14e88b_5663_4caf_b196_c31479262831,
                &v12);
          if ( i >= 0 )
            i = lambda_c785ec2fede345fb65fc7503a339b520_::operator()(a3, v12);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
        }
      }
      v8 = v14;
      if ( v14 )
      {
        v14 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
    }
    v9 = v11;
    if ( v11 )
    {
      v11 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  else
  {
    return (unsigned int)-2147023728;
  }
  return (unsigned int)i;
}
