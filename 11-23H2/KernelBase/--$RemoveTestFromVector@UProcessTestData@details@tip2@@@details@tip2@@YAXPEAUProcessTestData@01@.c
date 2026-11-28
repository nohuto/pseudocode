/*
 * XREFs of ??$RemoveTestFromVector@UProcessTestData@details@tip2@@@details@tip2@@YAXPEAUProcessTestData@01@AEAV?$vector_nothrow@V?$unique_ptr@UProcessTestData@details@tip2@@U?$default_delete@UProcessTestData@details@tip2@@@std@@@std@@@1@@Z @ 0x1800BC734
 * Callers:
 *     ?ReleaseTestHandle@ProcessTestManager@details@tip2@@AEAAXAEAUProcessTestData@23@@Z @ 0x1800D92EC (-ReleaseTestHandle@ProcessTestManager@details@tip2@@AEAAXAEAUProcessTestData@23@@Z.c)
 * Callees:
 *     ??1?$unique_ptr@UProcessTestData@details@tip2@@U?$default_delete@UProcessTestData@details@tip2@@@std@@@std@@QEAA@XZ @ 0x1800D1A74 (--1-$unique_ptr@UProcessTestData@details@tip2@@U-$default_delete@UProcessTestData@details@tip2@@.c)
 */

__int64 __fastcall tip2::details::RemoveTestFromVector<tip2::details::ProcessTestData>(__int64 a1, __int64 a2)
{
  __int64 *v2; // r8
  __int64 result; // rax
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 *v8; // rcx
  __int64 v9; // rcx

  v2 = *(__int64 **)a2;
  result = *(_QWORD *)(a2 + 16);
  v6 = *(_QWORD *)a2 + 8 * result;
  while ( v2 != (__int64 *)v6 )
  {
    v7 = *v2;
    if ( *v2 == a1 )
    {
      v8 = (__int64 *)(v6 - 8);
      if ( v2 != v8 )
      {
        result = *v8;
        *v2 = *v8;
        *v8 = v7;
      }
      v9 = *(_QWORD *)(a2 + 16);
      if ( v9 )
      {
        result = std::unique_ptr<tip2::details::ProcessTestData>::~unique_ptr<tip2::details::ProcessTestData>(*(_QWORD *)a2 - 8LL + 8 * v9);
        --*(_QWORD *)(a2 + 16);
      }
      return result;
    }
    ++v2;
  }
  return result;
}
