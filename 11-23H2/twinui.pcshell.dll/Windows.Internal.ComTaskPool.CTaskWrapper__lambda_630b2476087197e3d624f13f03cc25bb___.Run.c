/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_630b2476087197e3d624f13f03cc25bb___::Run
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$tip_test@V?$merged_data@U_tip_SearchWebProviderInstallTest@@U1@@details@tip2@@@tip2@@QEAA@AEBV01@@Z
 *     ?InstallWebSearchPackage@@YAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0V?$tip_test@V?$merged_data@U_tip_SearchWebProviderInstallTest@@U1@@details@tip2@@@tip2@@@Z
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_630b2476087197e3d624f13f03cc25bb___::Run(
        __int64 a1)
{
  const unsigned __int16 *v1; // rbx
  volatile signed __int32 **v2; // rax
  volatile signed __int32 *v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = (const unsigned __int16 *)(a1 + 16);
  v2 = tip2::tip_test<tip2::details::merged_data<_tip_SearchWebProviderInstallTest,_tip_SearchWebProviderInstallTest>>::tip_test<tip2::details::merged_data<_tip_SearchWebProviderInstallTest,_tip_SearchWebProviderInstallTest>>(
         &v3,
         (volatile signed __int32 **)(a1 + 80));
  InstallWebSearchPackage(v1, v1 + 16, (volatile signed __int32 *)v2);
}
