/*
 * XREFs of ?erase@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@0@Z
 * Callers:
 *     ??$resize_list@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@bond@@YAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@I@Z
 * Callees:
 *     ??1RadialControllerTool@Input@Data@Windows@@QEAA@XZ
 *     ??4RadialControllerTool@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z
 *     ?clear@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAAXXZ
 */

__int64 *__fastcall std::vector<Windows::Data::Input::RadialControllerTool>::erase(
        const void ***a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rdi
  const void **v8; // r15
  __int64 v9; // rbp
  const void **v10; // r15
  const void **i; // rdi
  __int64 *result; // rax

  v4 = a4;
  if ( (const void **)a3 == *a1 && (const void **)a4 == a1[1] )
  {
    std::vector<Windows::Data::Input::RadialControllerTool>::clear(a1);
  }
  else if ( a3 != a4 )
  {
    v8 = a1[1];
    v9 = a3;
    if ( (const void **)a4 != v8 )
    {
      do
      {
        Windows::Data::Input::RadialControllerTool::operator=(v9, v4);
        v9 += 144LL;
        v4 += 144LL;
      }
      while ( (const void **)v4 != v8 );
    }
    v10 = a1[1];
    for ( i = (const void **)v9; i != v10; i += 18 )
    {
      Windows::Data::Input::RadialControllerTool::~RadialControllerTool(i);
    }
    a1[1] = (const void **)v9;
  }
  result = a2;
  *a2 = a3;
  return result;
}
