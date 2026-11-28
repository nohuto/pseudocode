/*
 * XREFs of ??$_Rotate@PEAW4InputDialMenuGlobalTool@InputDialCommon@@_JW412@@std@@YAXPEAW4InputDialMenuGlobalTool@InputDialCommon@@00PEA_J0@Z @ 0x180294740
 * Callers:
 *     ?_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x18029BEE0 (-_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV-$vector@W4InputDialMenuGlobalTo.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Rotate<enum InputDialCommon::InputDialMenuGlobalTool *,__int64,enum InputDialCommon::InputDialMenuGlobalTool>(
        _DWORD *a1,
        __int64 a2,
        _DWORD *a3)
{
  __int64 result; // rax
  __int64 v4; // r9
  __int64 v6; // r10
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rt2
  _DWORD *v12; // rdx
  __int64 v13; // rbx
  int v14; // esi
  _DWORD *v15; // rcx
  _DWORD *v16; // rdi
  __int64 v17; // r10
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF

  result = (__int64)&retaddr;
  v4 = (a2 - (__int64)a1) >> 2;
  v6 = a3 - a1;
  v8 = v6;
  v9 = v4;
  if ( v4 )
  {
    do
    {
      v10 = v8;
      v8 = v9;
      v11 = v10 % v9;
      result = v10 / v9;
      v9 = v11;
    }
    while ( v11 );
    if ( v8 < v6 && v8 > 0 )
    {
      v12 = &a1[v8];
      v13 = v4;
      do
      {
        v14 = *v12;
        v15 = &v12[v13];
        v16 = v12;
        if ( &v12[v13] == a3 )
          v15 = a1;
        do
        {
          result = (unsigned int)*v15;
          *v16 = result;
          v17 = a3 - v15;
          v16 = v15;
          *v15 = v14;
          if ( v4 >= v17 )
          {
            result = v4 - v17;
            v15 = &a1[v4 - v17];
          }
          else
          {
            v15 = (_DWORD *)((char *)v15 + v13 * 4);
          }
        }
        while ( v15 != v12 );
        --v8;
        --v12;
      }
      while ( v8 > 0 );
    }
  }
  return result;
}
