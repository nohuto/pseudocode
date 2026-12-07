/*
 * XREFs of ?IsValid@CLegacySwapChain@@UEBAJXZ
 * Callers:
 *     ?IsValid@CLegacySwapChain@@$4PPPPPPPM@7EBAJXZ
 *     ?IsValid@CLegacySwapChain@@$4PPPPPPPM@A@EBAJXZ
 *     ?IsValid@CLegacySwapChain@@$4PPPPPPPM@BKI@EBAJXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CLegacySwapChain::IsValid(CLegacySwapChain *this)
{
  if ( *((_QWORD *)this - 23) )
  {
    return *(unsigned int *)(*((_QWORD *)this - 41) + 1088LL);
  }
  else
  {
    return 2291662989LL;
  }
}
