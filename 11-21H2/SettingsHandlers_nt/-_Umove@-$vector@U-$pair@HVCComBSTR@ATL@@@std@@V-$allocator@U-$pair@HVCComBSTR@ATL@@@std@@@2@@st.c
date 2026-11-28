/*
 * XREFs of ?_Umove@?$vector@U?$pair@HVCComBSTR@ATL@@@std@@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@@std@@AEAAPEAU?$pair@HVCComBSTR@ATL@@@2@PEAU32@00@Z @ 0x18007E4A0
 * Callers:
 *     ??$_Emplace_reallocate@U?$pair@HVCComBSTR@ATL@@@std@@@?$vector@U?$pair@HVCComBSTR@ATL@@@std@@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@@std@@QEAAPEAU?$pair@HVCComBSTR@ATL@@@1@QEAU21@$$QEAU21@@Z @ 0x1800758BC (--$_Emplace_reallocate@U-$pair@HVCComBSTR@ATL@@@std@@@-$vector@U-$pair@HVCComBSTR@ATL@@@std@@V-$.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x18001647C (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
_DWORD *__fastcall std::vector<std::pair<int,ATL::CComBSTR>>::_Umove(__int64 a1, BSTR *a2, BSTR *a3, _DWORD *a4)
{
  _DWORD *v4; // rbx
  BSTR *v6; // rdi
  char *v7; // rsi
  BSTR *v8; // r14
  BSTR v9; // rax
  UINT v10; // eax

  v4 = a4;
  if ( a2 != a3 )
  {
    v6 = a2 + 1;
    v7 = (char *)((char *)a4 - (char *)a2);
    do
    {
      v8 = v6;
      *v4 = *((_DWORD *)v6 - 2);
      if ( *v6 )
      {
        v10 = SysStringByteLen(*v6);
        v9 = SysAllocStringByteLen((LPCSTR)*v6, v10);
      }
      else
      {
        v9 = 0LL;
      }
      *(BSTR *)((char *)v6 + (_QWORD)v7) = v9;
      if ( *v6 && !v9 )
        ATL::AtlThrowImpl(-2147024882);
      v4 += 4;
      v6 += 2;
    }
    while ( v8 + 1 != a3 );
  }
  return v4;
}
