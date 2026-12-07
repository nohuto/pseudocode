/*
 * XREFs of ?IsValid@CCompSwapChain@@UEBAJXZ
 * Callers:
 *     ?IsValid@CCompSwapChain@@$4PPPPPPPM@A@EBAJXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CCompSwapChain::IsValid(CCompSwapChain *this)
{
  if ( *((_QWORD *)this - 42) )
  {
    return *(unsigned int *)(*((_QWORD *)this - 45) + 1088LL);
  }
  else
  {
    return 2291662989LL;
  }
}
