/*
 * XREFs of ?CachedSTAObject_QueryInterface@@YAJKPEAHAEBU_GUID@@PEAPEAX@Z @ 0x18000D3DC
 * Callers:
 *     ?GetUIThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18000E100 (-GetUIThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetLanguageResourcePool@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18029E89C (-_GetLanguageResourcePool@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetThumbnailAdornerFromFactory@@YAJPEAUIShellItem2@@_NPEAPEAUIImageListImageDecorator@@@Z @ 0x180570E10 (-GetThumbnailAdornerFromFactory@@YAJPEAUIShellItem2@@_NPEAPEAUIImageListImageDecorator@@@Z.c)
 *     ?GetForCurrentThread@CNotificationDispatcher@@SAJPEAPEAUINotificationDispatcher@@@Z @ 0x180652DDC (-GetForCurrentThread@CNotificationDispatcher@@SAJPEAPEAUINotificationDispatcher@@@Z.c)
 * Callees:
 *     ?_GetCachedSTAObject@@YAJKPEAHPEAPEAVCCachedSTAObject@@@Z @ 0x18008B9C4 (-_GetCachedSTAObject@@YAJKPEAHPEAPEAVCCachedSTAObject@@@Z.c)
 *     ?Release@CCachedSTAObject@@UEAAKXZ @ 0x1800CE840 (-Release@CCachedSTAObject@@UEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CachedSTAObject_QueryInterface(DWORD a1, int *a2, const struct _GUID *a3, void **a4)
{
  unsigned int v6; // ebx
  int CachedSTAObject; // eax
  struct CCachedSTAObject *v8; // rdi
  __int64 (__fastcall ***v10)(_QWORD, const struct _GUID *, void **); // rcx
  struct CCachedSTAObject *v11; // [rsp+38h] [rbp+10h] BYREF

  *a4 = 0LL;
  if ( a2 )
    *a2 = 0;
  v6 = 1;
  if ( a1 != -1 )
  {
    CachedSTAObject = _GetCachedSTAObject(a1, a2, &v11);
    v6 = CachedSTAObject;
    if ( CachedSTAObject < 0 )
    {
      return 1;
    }
    else
    {
      v8 = v11;
      if ( !CachedSTAObject )
      {
        *a4 = 0LL;
        v10 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)v8 + 4);
        if ( v10 )
          v6 = (**v10)(v10, a3, a4);
        else
          v6 = 1;
      }
      CCachedSTAObject::Release(v8);
    }
  }
  return v6;
}
