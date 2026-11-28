/*
 * XREFs of ??1?$ComPtr@VEdgeUiHint@@@WRL@Microsoft@@QEAA@XZ @ 0x18021E7F4
 * Callers:
 *     ?EdgeUiHint_CreateInstance@@YAJW4EDGEUI_INDEX@@AEBU_GUID@@PEAPEAX@Z @ 0x180035E9C (-EdgeUiHint_CreateInstance@@YAJW4EDGEUI_INDEX@@AEBU_GUID@@PEAPEAX@Z.c)
 *     _Microsoft::WRL::Details::Make_EdgeUiHint_enum_EDGEUI_INDEX_&__::_1_::dtor$0 @ 0x1800F7933 (_Microsoft--WRL--Details--Make_EdgeUiHint_enum_EDGEUI_INDEX_-__--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiHint@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180076AC0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWR_ea_180076AC0.c)
 */

volatile signed __int32 *__fastcall Microsoft::WRL::ComPtr<EdgeUiHint>::~ComPtr<EdgeUiHint>(
        volatile signed __int32 **a1)
{
  volatile signed __int32 *result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (volatile signed __int32 *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiHint>::Release(result);
  }
  return result;
}
