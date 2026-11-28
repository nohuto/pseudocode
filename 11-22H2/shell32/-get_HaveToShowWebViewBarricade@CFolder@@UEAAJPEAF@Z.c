/*
 * XREFs of ?get_HaveToShowWebViewBarricade@CFolder@@UEAAJPEAF@Z @ 0x180662980
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolder::get_HaveToShowWebViewBarricade(CFolder *this, __int16 *a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( *((_DWORD *)this + 6) )
    return 2147942405LL;
  *a2 = 0;
  return result;
}
