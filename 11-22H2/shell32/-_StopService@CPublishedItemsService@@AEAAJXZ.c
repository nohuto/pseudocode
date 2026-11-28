/*
 * XREFs of ?_StopService@CPublishedItemsService@@AEAAJXZ @ 0x1800E2BD0
 * Callers:
 *     ?Start@CPublishedItemsService@@UEAAJIPEAPEAXPEAI@Z @ 0x1800DF9B0 (-Start@CPublishedItemsService@@UEAAJIPEAPEAXPEAI@Z.c)
 *     ?Stop@CPublishedItemsService@@UEAAJXZ @ 0x1800E2BC0 (-Stop@CPublishedItemsService@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPublishedItemsService::_StopService(CPublishedItemsService *this)
{
  HWND v2; // rcx

  v2 = (HWND)*((_QWORD *)this + 1);
  if ( v2 )
  {
    DestroyWindow(v2);
    *((_QWORD *)this + 1) = 0LL;
  }
  return 0LL;
}
