/*
 * XREFs of CallerIdentity::ApiPolicyChecker::_ForEachApplicationByAppID__lambda_81eb53687591577ccdb45c016d2d3295___ @ 0x180410780
 * Callers:
 *     ?ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YAJPEAUHWND__@@@Z @ 0x180243A78 (-ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YAJPEAUHWND__@@@Z.c)
 *     ?IsCallingProcessForeground@ApiPolicyChecker@CallerIdentity@@YAJPEAH@Z @ 0x1804110A0 (-IsCallingProcessForeground@ApiPolicyChecker@CallerIdentity@@YAJPEAH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18005A600 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     _lambda_81eb53687591577ccdb45c016d2d3295_::operator() @ 0x180410B68 (_lambda_81eb53687591577ccdb45c016d2d3295_--operator().c)
 *     ?FindAllApplicationsByAppID@CallerIdentity@@YAJPEBGPEAPEAUIObjectArray@@@Z @ 0x180411D68 (-FindAllApplicationsByAppID@CallerIdentity@@YAJPEBGPEAPEAUIObjectArray@@@Z.c)
 */

__int64 __fastcall CallerIdentity::ApiPolicyChecker::_ForEachApplicationByAppID__lambda_81eb53687591577ccdb45c016d2d3295___(
        struct IUnknown *this,
        __int64 a2)
{
  struct IObjectArray **v4; // r8
  int AllApplicationsByAppID; // ebx
  char v6; // r14
  unsigned int v7; // esi
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, _QWORD, GUID *, __int64 *); // rdi
  int v10; // eax
  unsigned __int16 v12[4]; // [rsp+30h] [rbp-10h] BYREF
  __int64 v13; // [rsp+38h] [rbp-8h] BYREF
  char v14; // [rsp+80h] [rbp+40h] BYREF
  unsigned int v15; // [rsp+88h] [rbp+48h] BYREF

  *(_QWORD *)v12 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)v12);
  AllApplicationsByAppID = CallerIdentity::FindAllApplicationsByAppID(this, v12, v4);
  if ( AllApplicationsByAppID >= 0 )
  {
    v6 = 1;
    v14 = 1;
    v7 = 0;
    for ( AllApplicationsByAppID = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)v12 + 24LL))(
                                     *(_QWORD *)v12,
                                     &v15); AllApplicationsByAppID >= 0; ++v7 )
    {
      if ( !v6 || v7 >= v15 )
        break;
      v8 = *(_QWORD *)v12;
      v13 = 0LL;
      v9 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(**(_QWORD **)v12 + 32LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
      AllApplicationsByAppID = v9(v8, v7, &GUID_8b14e88b_5663_4caf_b196_c31479262831, &v13);
      if ( AllApplicationsByAppID >= 0 )
      {
        v10 = lambda_81eb53687591577ccdb45c016d2d3295_::operator()(a2, v13, &v14);
        v6 = v14;
        AllApplicationsByAppID = v10;
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
    }
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)v12);
  return (unsigned int)AllApplicationsByAppID;
}
