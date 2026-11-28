/*
 * XREFs of ?_IconFromViewMode@ViewControl@@AEAAHIH@Z @ 0x180432290
 * Callers:
 *     ?_UpdateIcon@ViewControl@@AEAAJXZ @ 0x180433984 (-_UpdateIcon@ViewControl@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ViewControl::_IconFromViewMode(ViewControl *this, unsigned int a2, int a3)
{
  __int64 result; // rax

  result = 63001LL;
  if ( a2 )
  {
    if ( a2 <= 2 )
      goto LABEL_13;
    switch ( a2 )
    {
      case 3u:
        return 63000LL;
      case 4u:
        return 62998LL;
      case 5u:
        goto LABEL_13;
      case 6u:
        return 62999LL;
      case 7u:
LABEL_13:
        if ( a3 != 256 )
        {
          if ( a3 < 96 )
            return (unsigned int)(a3 < 48) + 63009;
          else
            return 63008LL;
        }
        break;
      case 8u:
        return 63011LL;
    }
  }
  return result;
}
