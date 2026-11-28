/*
 * XREFs of ?_Change_array@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAAXQEAURadialControllerTool@Input@Data@Windows@@_K1@Z @ 0x1801C7BF8
 * Callers:
 *     ??$_Emplace_reallocate@AEBURadialControllerTool@Input@Data@Windows@@@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAAPEAURadialControllerTool@Input@Data@Windows@@QEAU2345@AEBU2345@@Z @ 0x1801BB3E8 (--$_Emplace_reallocate@AEBURadialControllerTool@Input@Data@Windows@@@-$vector@URadialControllerT.c)
 *     ??$_Resize_reallocate@URadialControllerTool@Input@Data@Windows@@@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAAX_KAEBURadialControllerTool@Input@Data@Windows@@@Z @ 0x1801BD354 (--$_Resize_reallocate@URadialControllerTool@Input@Data@Windows@@@-$vector@URadialControllerTool@.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1RadialControllerTool@Input@Data@Windows@@QEAA@XZ @ 0x1801AAA88 (--1RadialControllerTool@Input@Data@Windows@@QEAA@XZ.c)
 */

__int64 __fastcall std::vector<Windows::Data::Input::RadialControllerTool>::_Change_array(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  Windows::Data::Input::RadialControllerTool *v4; // rbx
  Windows::Data::Input::RadialControllerTool *v9; // rsi
  __int64 result; // rax

  v4 = *(Windows::Data::Input::RadialControllerTool **)a1;
  if ( *(_QWORD *)a1 )
  {
    v9 = *(Windows::Data::Input::RadialControllerTool **)(a1 + 8);
    if ( v4 != v9 )
    {
      do
      {
        Windows::Data::Input::RadialControllerTool::~RadialControllerTool(v4);
        v4 = (Windows::Data::Input::RadialControllerTool *)((char *)v4 + 144);
      }
      while ( v4 != v9 );
      v4 = *(Windows::Data::Input::RadialControllerTool **)a1;
    }
    std::_Deallocate<16,0>((char *)v4, 16 * ((__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v4) >> 4));
  }
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a2 + 144 * a3;
  result = a2 + 144 * a4;
  *(_QWORD *)(a1 + 16) = result;
  return result;
}
