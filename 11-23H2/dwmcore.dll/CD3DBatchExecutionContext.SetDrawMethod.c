/*
 * XREFs of ?SetDrawMethod@CD3DBatchExecutionContext@@EEAAXW4PrimitiveDrawMethod@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Flush@CD3DBatchExecutionContext@@QEAAXW4FlushReason@@@Z
 */

__int64 __fastcall CD3DBatchExecutionContext::SetDrawMethod(__int64 a1, char a2)
{
  int v4; // edx
  __int64 result; // rax

  v4 = 0;
  result = 4096LL;
  if ( a2 == 2 )
  {
    v4 = 4096;
  }
  if ( a2 != *(_BYTE *)(a1 + 82) )
  {
    v4 |= 0x200u;
    if ( a2 == 2 || *(_BYTE *)(a1 + 82) == 2 )
    {
      v4 |= 0x80000000;
    }
  }
  if ( v4 )
  {
    result = CD3DBatchExecutionContext::Flush(a1, v4);
  }
  *(_BYTE *)(a1 + 82) = a2;
  return result;
}
