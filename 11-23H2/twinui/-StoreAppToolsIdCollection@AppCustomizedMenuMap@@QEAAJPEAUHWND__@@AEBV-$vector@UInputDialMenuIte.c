/*
 * XREFs of ?StoreAppToolsIdCollection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18029B6BC
 * Callers:
 *     ?_RefreshMenuAndStoreAppToolsIdCollection@InputDialMenuStateModel@@AEAAJAEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1802A6678 (-_RefreshMenuAndStoreAppToolsIdCollection@InputDialMenuStateModel@@AEAAJAEAV-$vector@UInputDialM.c)
 * Callees:
 *     ??A?$map@PEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@U?$less@PEAUHWND__@@@3@V?$allocator@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@3@@std@@QEAAAEAV?$vector@IV?$allocator@I@std@@@1@AEBQEAUHWND__@@@Z @ 0x1802979B0 (--A-$map@PEAUHWND__@@V-$vector@IV-$allocator@I@std@@@std@@U-$less@PEAUHWND__@@@3@V-$allocator@U-.c)
 *     ?_Reserve@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@IEAAX_K@Z @ 0x18029E2D8 (-_Reserve@-$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V-$allocator@W4InputDialMenuGlobal.c)
 */

__int64 __fastcall AppCustomizedMenuMap::StoreAppToolsIdCollection(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 *v4; // r15
  __int64 *v5; // rcx
  _QWORD *v6; // rax
  _QWORD *v7; // rax
  const char *v8; // r9
  _QWORD *v9; // rbx
  int *v10; // rdi
  unsigned __int64 v11; // rcx
  __int64 v13; // rdi
  int v14; // eax
  unsigned int i; // esi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v18; // [rsp+48h] [rbp+10h] BYREF

  v18 = a2;
  v4 = (__int64 *)(a1 + 32);
  v5 = (__int64 *)(a1 + 32);
  try
  {
    v6 = (_QWORD *)std::map<HWND__ *,std::vector<unsigned int>>::operator[](v5, &v18);
    v6[1] = *v6;
    for ( i = 0; i < 0xCF3CF3CF3CF3CF3DuLL * ((__int64)(a3[1] - *a3) >> 3); ++i )
    {
      v7 = (_QWORD *)std::map<HWND__ *,std::vector<unsigned int>>::operator[](v4, &v18);
      v9 = v7;
      v10 = (int *)(*a3 + 168LL * i);
      v11 = v7[1];
      if ( (unsigned __int64)v10 < v11 && *v7 <= (unsigned __int64)v10 )
      {
        v13 = ((__int64)v10 - *v9) >> 2;
        if ( v11 == v9[2] )
          std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::_Reserve(v9);
        v14 = *(_DWORD *)(*v9 + 4 * v13);
      }
      else
      {
        if ( v11 == v9[2] )
          std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::_Reserve(v9);
        v14 = *v10;
      }
      *(_DWORD *)v9[1] = v14;
      v9[1] += 4LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x536,
                           (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                           v8);
  }
  return 0LL;
}
