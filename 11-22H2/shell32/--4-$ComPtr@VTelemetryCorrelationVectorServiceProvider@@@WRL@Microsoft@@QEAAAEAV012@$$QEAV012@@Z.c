/*
 * XREFs of ??4?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x18027234C
 * Callers:
 *     ?QueryService@CShellExecute@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180078310 (-QueryService@CShellExecute@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180081140 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 */

volatile signed __int32 **__fastcall Microsoft::WRL::ComPtr<TelemetryCorrelationVectorServiceProvider>::operator=(
        volatile signed __int32 **a1,
        char *a2)
{
  volatile signed __int32 *v3; // rax
  volatile signed __int32 *v4; // rcx
  char v6; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  if ( &v6 != a2 )
  {
    v3 = *(volatile signed __int32 **)a2;
    *(_QWORD *)a2 = 0LL;
  }
  v4 = *a1;
  *a1 = v3;
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(v4);
  return a1;
}
