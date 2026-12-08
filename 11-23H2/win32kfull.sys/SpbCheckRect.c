/*
 * XREFs of SpbCheckRect
 * Callers:
 *     ?zzzBltValidBits@@YA?AW4BltBitsResult@@PEAUtagSMWP@@@Z
 *     _ScrollDC
 *     SpbCheckDce
 *     SpbCheckPwnd
 *     xxxInternalInvalidate
 *     xxxScrollWindowEx
 *     zzzLockDisplayAreaAndInvalidateDCCache
 * Callees:
 *     ?IsSpbPresentOrNull@@YA_NPEAUtagSPB@@@Z
 *     ?SpbCheckRect2@@YAHPEAUtagSPB@@PEAUtagWND@@PEAUtagRECT@@K@Z
 *     IsVisible
 */

char __fastcall SpbCheckRect(struct tagWND *a1, struct tagRECT *a2, __int64 a3)
{
  int v5; // eax
  struct tagSPB *v6; // rcx
  struct tagSPB *v7; // rbx

  v5 = IsVisible((__int64)a1);
  if ( v5 )
  {
    while ( 1 )
    {
      LOBYTE(v5) = gpDispInfo;
      v6 = *(struct tagSPB **)(gpDispInfo + 32LL);
      if ( !v6 )
      {
        break;
      }
      while ( 1 )
      {
        v7 = *(struct tagSPB **)v6;
        v5 = SpbCheckRect2(v6, a1, a2);
        if ( !v5 )
        {
          LOBYTE(v5) = IsSpbPresentOrNull(v7);
          if ( !(_BYTE)v5 )
          {
            break;
          }
        }
        v6 = v7;
        if ( !v7 )
        {
          return v5;
        }
      }
    }
  }
  return v5;
}
