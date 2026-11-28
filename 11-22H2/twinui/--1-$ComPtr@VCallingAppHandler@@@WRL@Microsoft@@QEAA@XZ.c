/*
 * XREFs of ??1?$ComPtr@VCallingAppHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x18026E5E8
 * Callers:
 *     ??$MakeAndInitialize@VCallingAppHandler@@UIAssocHandler@@PEAG@Details@WRL@Microsoft@@YAJPEAPEAUIAssocHandler@@$$QEAPEAG@Z @ 0x18026CF40 (--$MakeAndInitialize@VCallingAppHandler@@UIAssocHandler@@PEAG@Details@WRL@Microsoft@@YAJPEAPEAUI.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionListItem@@UIExtensionListItemInternal@@UIObjectWithPropertyStore@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180280150 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIEx_ea_180280150.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CallingAppHandler>::~ComPtr<CallingAppHandler>(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionListItem,IExtensionListItemInternal,IObjectWithPropertyStore>::Release(result);
  }
  return result;
}
