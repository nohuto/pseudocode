/*
 * XREFs of ?clear@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAAXXZ @ 0x18029F228
 * Callers:
 *     ?erase@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@0@Z @ 0x1802A0420 (-erase@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@Inp.c)
 *     ??4?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802A8EBC (--4-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@Input@D.c)
 * Callees:
 *     ??1RadialControllerTool@Input@Data@Windows@@QEAA@XZ @ 0x1802972A0 (--1RadialControllerTool@Input@Data@Windows@@QEAA@XZ.c)
 */

void **__fastcall std::vector<Windows::Data::Input::RadialControllerTool>::clear(void ***a1)
{
  void **v1; // rsi
  void **i; // rbx
  void **result; // rax

  v1 = a1[1];
  for ( i = *a1; i != v1; i += 18 )
    Windows::Data::Input::RadialControllerTool::~RadialControllerTool(i);
  result = *a1;
  a1[1] = *a1;
  return result;
}
