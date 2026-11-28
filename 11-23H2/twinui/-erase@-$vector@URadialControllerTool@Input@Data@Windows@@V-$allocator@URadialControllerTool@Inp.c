/*
 * XREFs of ?erase@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@0@Z @ 0x18029FEB0
 * Callers:
 *     ??$resize_list@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@bond@@YAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@I@Z @ 0x180294D34 (--$resize_list@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControlle.c)
 * Callees:
 *     ??1RadialControllerTool@Input@Data@Windows@@QEAA@XZ @ 0x180296D30 (--1RadialControllerTool@Input@Data@Windows@@QEAA@XZ.c)
 *     ??4RadialControllerTool@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x1802976C0 (--4RadialControllerTool@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ?clear@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAAXXZ @ 0x18029ECB8 (-clear@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@Inp.c)
 */

__int64 *__fastcall std::vector<Windows::Data::Input::RadialControllerTool>::erase(
        void ***a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rdi
  void **v8; // r15
  __int64 v9; // rbp
  void **v10; // r15
  void **i; // rdi
  __int64 *result; // rax

  v4 = a4;
  if ( (void **)a3 == *a1 && (void **)a4 == a1[1] )
  {
    std::vector<Windows::Data::Input::RadialControllerTool>::clear(a1);
  }
  else if ( a3 != a4 )
  {
    v8 = a1[1];
    v9 = a3;
    if ( (void **)a4 != v8 )
    {
      do
      {
        Windows::Data::Input::RadialControllerTool::operator=(v9, v4);
        v9 += 144LL;
        v4 += 144LL;
      }
      while ( (void **)v4 != v8 );
    }
    v10 = a1[1];
    for ( i = (void **)v9; i != v10; i += 18 )
      Windows::Data::Input::RadialControllerTool::~RadialControllerTool(i);
    a1[1] = (void **)v9;
  }
  result = a2;
  *a2 = a3;
  return result;
}
