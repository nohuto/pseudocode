/*
 * XREFs of ?CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z
 * Callers:
 *     ?_GetLanguageResourcePool@@YAJAEBU_GUID@@PEAPEAX@Z
 *     ?CreateInstance@CRecycleBinManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     ?ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z
 *     ?GetForCurrentThread@CNotificationDispatcher@@SAJPEAPEAUINotificationDispatcher@@@Z
 *     ?GetThumbnailAdornerFromFactory@@YAJPEAUIShellItem2@@_NPEAPEAUIImageListImageDecorator@@@Z
 *     ?GetUIThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z
 *     FreeThreadIconCache
 *     GetThreadIconCache
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?_GetCachedSTAObject@@YAJKPEAHPEAPEAVCCachedSTAObject@@@Z
 */

__int64 __fastcall CachedSTAObject_SetObject(DWORD a1, struct IUnknown *a2)
{
  int CachedSTAObject; // edi
  struct CCachedSTAObject *v4; // rbx
  struct CCachedSTAObject *v6; // [rsp+40h] [rbp+18h] BYREF

  CachedSTAObject = 1;
  if ( a1 != -1 )
  {
    CachedSTAObject = _GetCachedSTAObject(a1, 0LL, &v6);
    if ( CachedSTAObject < 0 )
    {
      return 1;
    }
    else
    {
      v4 = v6;
      IUnknown_Set((IUnknown **)v6 + 4, a2);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v4 + 2, 0xFFFFFFFF) == 1 )
      {
        operator delete(v6);
      }
    }
  }
  return (unsigned int)CachedSTAObject;
}
