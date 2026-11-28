/*
 * XREFs of ?Append@CComBSTR@ATL@@QEAAJPEBGH@Z @ 0x180078174
 * Callers:
 *     ?Append@CComBSTR@ATL@@QEAAJPEBG@Z @ 0x180078148 (-Append@CComBSTR@ATL@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?AtlCrtErrorCheck@ATL@@YAHH@Z @ 0x180013478 (-AtlCrtErrorCheck@ATL@@YAHH@Z.c)
 *     memcpy_s_0 @ 0x180022490 (memcpy_s_0.c)
 */

__int64 __fastcall ATL::CComBSTR::Append(const void **this, const unsigned __int16 *a2, int a3)
{
  __int64 v3; // rsi
  OLECHAR *v6; // rcx
  signed int v7; // eax
  __int64 v8; // r15
  signed int v9; // edi
  BSTR v10; // r14
  errno_t v11; // eax
  errno_t v12; // eax

  v3 = a3;
  if ( !a2 )
    return 0LL;
  v6 = (OLECHAR *)*this;
  if ( v6 )
  {
    if ( !a3 )
      return 0LL;
  }
  v7 = SysStringLen(v6);
  v8 = v7;
  v9 = v7 + v3;
  if ( v7 + (int)v3 >= v7 )
  {
    v10 = SysAllocStringLen(0LL, v9);
    if ( v10 )
    {
      if ( SysStringLen((BSTR)*this) )
      {
        v11 = memcpy_s_0(v10, 2LL * v9, *this, 2 * v8);
        ATL::AtlCrtErrorCheck(v11);
      }
      v12 = memcpy_s_0(&v10[v8], 2 * v3, a2, 2 * v3);
      ATL::AtlCrtErrorCheck(v12);
      v10[v9] = 0;
      SysFreeString((BSTR)*this);
      *this = v10;
      return 0LL;
    }
  }
  return 2147942414LL;
}
