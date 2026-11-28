/*
 * XREFs of ??1?$ComPtr@VCHomeFilter@@@WRL@Microsoft@@QEAA@XZ @ 0x1804925EC
 * Callers:
 *     _CProperTreeHost::_AppendHomeRoot_::_1_::dtor$0 @ 0x1801508F4 (_CProperTreeHost--_AppendHomeRoot_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellItemFilter@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180037B80 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellItemFilter.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CHomeFilter>::~ComPtr<CHomeFilter>(__int64 *a1, volatile int *a2)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellItemFilter>::Release(
             result,
             a2);
  }
  return result;
}
