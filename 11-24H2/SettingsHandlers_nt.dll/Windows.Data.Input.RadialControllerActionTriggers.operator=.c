/*
 * XREFs of ??4RadialControllerActionTriggers@Input@Data@Windows@@QEAAAEAU0123@$$QEAU0123@@Z
 * Callers:
 *     ??4?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4RadialControllerTool@Input@Data@Windows@@QEAAAEAU0123@$$QEAU0123@@Z
 * Callees:
 *     ??4?$vector@HV?$allocator@H@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 */

_QWORD *__fastcall Windows::Data::Input::RadialControllerActionTriggers::operator=(_QWORD *a1, _QWORD *a2)
{
  std::vector<int>::operator=(a1, a2);
  std::vector<int>::operator=(a1 + 3, a2 + 3);
  std::vector<int>::operator=(a1 + 6, a2 + 6);
  return a1;
}
