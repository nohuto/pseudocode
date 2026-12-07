/*
 * XREFs of ?clear@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAAXXZ
 * Callers:
 *     ??4?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?erase@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@0@Z
 * Callees:
 *     ??1RadialControllerTool@Input@Data@Windows@@QEAA@XZ
 */

const void **__fastcall std::vector<Windows::Data::Input::RadialControllerTool>::clear(const void ***a1)
{
  const void **v1; // rsi
  const void **i; // rbx
  const void **result; // rax

  v1 = a1[1];
  for ( i = *a1; i != v1; i += 18 )
  {
    Windows::Data::Input::RadialControllerTool::~RadialControllerTool(i);
  }
  result = *a1;
  a1[1] = *a1;
  return result;
}
