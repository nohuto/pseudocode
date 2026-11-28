/*
 * XREFs of _lambda_16f318a9d4d8dd0852820c0d089986c3_::__lambda_16f318a9d4d8dd0852820c0d089986c3_ @ 0x18014A3C8
 * Callers:
 *     __lambda_240525c2f2cbe8f6c4df673d4123fc1e_::operator()_::_1_::dtor$9 @ 0x18014BA9C (__lambda_240525c2f2cbe8f6c4df673d4123fc1e_--operator()_--_1_--dtor$9.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIHostedApplicationExperienceManager@@UIImmersiveWindowMessageNotification@@UIHostedApplicationExperienceRecoveryInterop@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800740C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellCo.c)
 */

__int64 __fastcall lambda_16f318a9d4d8dd0852820c0d089986c3_::__lambda_16f318a9d4d8dd0852820c0d089986c3_(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IHostedApplicationExperienceManager,IImmersiveWindowMessageNotification,IHostedApplicationExperienceRecoveryInterop,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Release(result);
  }
  return result;
}
