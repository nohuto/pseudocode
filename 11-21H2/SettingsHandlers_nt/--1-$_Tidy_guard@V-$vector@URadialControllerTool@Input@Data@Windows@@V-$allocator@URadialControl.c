/*
 * XREFs of ??1?$_Tidy_guard@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@std@@QEAA@XZ @ 0x1801AA1DC
 * Callers:
 *     ??0?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1801A9C8C (--0-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@Input@D.c)
 *     _std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool___::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool____::_1_::dtor$0 @ 0x180247B91 (_std--vector_Windows--Data--Input--RadialControllerTool_std--allocator_Windows--Data--Input--Rad.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1RadialControllerTool@Input@Data@Windows@@QEAA@XZ @ 0x1801AAA88 (--1RadialControllerTool@Input@Data@Windows@@QEAA@XZ.c)
 */

void __fastcall std::_Tidy_guard<std::vector<Windows::Data::Input::RadialControllerTool>>::~_Tidy_guard<std::vector<Windows::Data::Input::RadialControllerTool>>(
        __int64 *a1)
{
  __int64 v1; // rdi
  Windows::Data::Input::RadialControllerTool *v2; // rbx
  Windows::Data::Input::RadialControllerTool *v3; // rsi

  v1 = *a1;
  if ( *a1 )
  {
    v2 = *(Windows::Data::Input::RadialControllerTool **)v1;
    if ( *(_QWORD *)v1 )
    {
      v3 = *(Windows::Data::Input::RadialControllerTool **)(v1 + 8);
      if ( v2 != v3 )
      {
        do
        {
          Windows::Data::Input::RadialControllerTool::~RadialControllerTool(v2);
          v2 = (Windows::Data::Input::RadialControllerTool *)((char *)v2 + 144);
        }
        while ( v2 != v3 );
        v2 = *(Windows::Data::Input::RadialControllerTool **)v1;
      }
      std::_Deallocate<16,0>((char *)v2, 16 * ((__int64)(*(_QWORD *)(v1 + 16) - (_QWORD)v2) >> 4));
      *(_QWORD *)v1 = 0LL;
      *(_QWORD *)(v1 + 8) = 0LL;
      *(_QWORD *)(v1 + 16) = 0LL;
    }
  }
}
