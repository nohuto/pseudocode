/*
 * XREFs of ?_Destroy@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAAXPEAURadialControllerTool@Input@Data@Windows@@0@Z @ 0x1801AF6BC
 * Callers:
 *     _std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool___::_Emplace_reallocate_Windows::Data::Input::RadialControllerTool_const_&__::_1_::catch$0 @ 0x1802484F0 (_std--vector_Windows--Data--Input--RadialControllerTool_std--allocator_Windows--Dat_ea_1802484F0.c)
 *     _std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool___::_Resize_reallocate_Windows::Data::Input::RadialControllerTool__::_1_::catch$1 @ 0x18024861B (_std--vector_Windows--Data--Input--RadialControllerTool_std--allocator_Windows--Dat_ea_18024861B.c)
 * Callees:
 *     ??1RadialControllerTool@Input@Data@Windows@@QEAA@XZ @ 0x1801AAA88 (--1RadialControllerTool@Input@Data@Windows@@QEAA@XZ.c)
 */

void __fastcall std::vector<Windows::Data::Input::RadialControllerTool>::_Destroy(
        __int64 a1,
        Windows::Data::Input::RadialControllerTool *a2,
        Windows::Data::Input::RadialControllerTool *a3)
{
  Windows::Data::Input::RadialControllerTool *v4; // rbx

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      Windows::Data::Input::RadialControllerTool::~RadialControllerTool(v4);
      v4 = (Windows::Data::Input::RadialControllerTool *)((char *)v4 + 144);
    }
    while ( v4 != a3 );
  }
}
