/*
 * XREFs of ??$resize_list@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@bond@@YAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@I@Z
 * Callers:
 *     ??$DeserializeElements@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@V?$value@URadialControllerTool@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEBV?$value@URadialControllerTool@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z
 * Callees:
 *     ??1RadialControllerTool@Input@Data@Windows@@QEAA@XZ
 *     ?_Insert_n@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@_KAEBURadialControllerTool@Input@Data@Windows@@@Z
 *     ?erase@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@0@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall bond::resize_list<std::vector<Windows::Data::Input::RadialControllerTool>>(
        __int64 *a1,
        unsigned int a2)
{
  unsigned __int64 v2; // rax
  int v3[4]; // [rsp+30h] [rbp-59h] BYREF
  const void *v4; // [rsp+40h] [rbp-49h] BYREF
  __int16 v5; // [rsp+48h] [rbp-41h]
  __int64 v6; // [rsp+58h] [rbp-31h]
  __int64 v7; // [rsp+60h] [rbp-29h]
  __int16 v8; // [rsp+68h] [rbp-21h]
  __int64 v9; // [rsp+78h] [rbp-11h]
  __int64 v10; // [rsp+80h] [rbp-9h]
  __int64 v11; // [rsp+88h] [rbp-1h]
  __int128 v12; // [rsp+90h] [rbp+7h]
  __int128 v13; // [rsp+A0h] [rbp+17h]
  __int128 v14; // [rsp+B0h] [rbp+27h]
  __int128 v15; // [rsp+C0h] [rbp+37h]

  LODWORD(v4) = 256;
  v7 = 7LL;
  v6 = 0LL;
  v5 = 0;
  v10 = 7LL;
  v9 = 0LL;
  v8 = 0;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v2 = 0x8E38E38E38E38E39uLL * ((a1[1] - *a1) >> 4);
  if ( a2 >= v2 )
  {
    if ( a2 > v2 )
    {
      std::vector<Windows::Data::Input::RadialControllerTool>::_Insert_n(
        a1,
        v3,
        a1[1],
        a2 - v2,
        (struct Windows::Data::Input::RadialControllerTool *)&v4);
    }
  }
  else
  {
    std::vector<Windows::Data::Input::RadialControllerTool>::erase(
      (const void ***)a1,
      (__int64 *)v3,
      *a1 + 144LL * a2,
      a1[1]);
  }
  Windows::Data::Input::RadialControllerTool::~RadialControllerTool(&v4);
}
