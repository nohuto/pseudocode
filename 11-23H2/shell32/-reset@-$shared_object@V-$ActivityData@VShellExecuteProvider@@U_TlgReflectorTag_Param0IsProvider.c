/*
 * XREFs of ?reset@?$shared_object@V?$ActivityData@VShellExecuteProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1801004F8
 * Callers:
 *     ??$create@V?$ActivityData@VShellExecuteProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@?$shared_object@V?$ActivityData@VShellExecuteProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAA_N$$QEAV?$ActivityData@VShellExecuteProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@2@@Z @ 0x1800FD7FC (--$create@V-$ActivityData@VShellExecuteProvider@@U_TlgReflectorTag_Param0IsProviderType@@@-$Acti.c)
 *     ??1?$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800FDB84 (--1-$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0.c)
 *     ??4?$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800FDCA4 (--4-$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0.c)
 *     ??4?$shared_object@V?$ActivityData@VShellExecuteProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAAEAV012@AEBV012@@Z @ 0x1800FDE34 (--4-$shared_object@V-$ActivityData@VShellExecuteProvider@@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ?Destroy@?$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800FE4F8 (-Destroy@-$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1?$ActivityData@VShellExecuteProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800FDBB8 (--1-$ActivityData@VShellExecuteProvider@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase.c)
 */

void __fastcall wil::details::shared_object<wil::ActivityBase<ShellExecuteProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ShellExecuteProvider,_TlgReflectorTag_Param0IsProviderType>>::reset(
        volatile signed __int32 **a1)
{
  volatile signed __int32 *v2; // rcx
  volatile signed __int32 *v3; // rdi

  v2 = *a1;
  if ( v2 )
  {
    if ( _InterlockedExchangeAdd(v2, 0xFFFFFFFF) == 1 )
    {
      v3 = *a1;
      if ( *a1 )
      {
        wil::ActivityBase<ShellExecuteProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ShellExecuteProvider,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<ShellExecuteProvider,_TlgReflectorTag_Param0IsProviderType>((__int64)(v3 + 2));
        operator delete((void *)v3);
      }
    }
    *a1 = 0LL;
  }
}
