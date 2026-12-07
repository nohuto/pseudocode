/*
 * XREFs of ?Start@CPublishedItemsService@@UEAAJIPEAPEAXPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_HasPublishedItems@CPublishedItemsService@@AEAA_NXZ
 *     ?_InitWaitOnFolderChanges@CPublishedItemsService@@AEAAJXZ
 *     ?_StopService@CPublishedItemsService@@AEAAJXZ
 */

__int64 __fastcall CPublishedItemsService::Start(CPublishedItemsService *this, __int64 a2, void **a3, unsigned int *a4)
{
  HWND *v4; // rbx
  int inited; // edi
  HWND v7; // rcx

  *a4 = 0;
  v4 = (HWND *)((char *)this - 16);
  inited = -2147467259;
  if ( CPublishedItemsService::_HasPublishedItems(this) )
  {
    inited = CPublishedItemsService::_InitWaitOnFolderChanges((CPublishedItemsService *)v4);
    if ( inited < 0 )
    {
      CPublishedItemsService::_StopService((CPublishedItemsService *)v4);
    }
    else
    {
      v7 = v4[1];
      *((_DWORD *)v4 + 12) = 3;
      SetCoalescableTimer(v7, 1uLL, 0x2710u, 0LL, 0x3E8u);
    }
  }
  return (unsigned int)inited;
}
