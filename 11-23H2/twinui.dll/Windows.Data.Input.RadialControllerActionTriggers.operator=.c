/*
 * XREFs of ??4RadialControllerActionTriggers@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z
 * Callers:
 *     ??4RadialControllerActions@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z
 *     ??4RadialControllerTool@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z
 *     ?GetVirtualKeysForCurrentApp@InputGlobalToolHandler@@QEBAJPEAURadialControllerActionTriggers@Input@Data@Windows@@PEA_N@Z
 * Callees:
 *     ??4?$vector@HV?$allocator@H@std@@@std@@QEAAAEAV01@AEBV01@@Z
 */

__int64 __fastcall Windows::Data::Input::RadialControllerActionTriggers::operator=(__int64 a1, const void **a2)
{
  std::vector<int>::operator=(a1, a2);
  std::vector<int>::operator=(a1 + 24, a2 + 3);
  std::vector<int>::operator=(a1 + 48, a2 + 6);
  return a1;
}
