/*
 * XREFs of ?CachedSTAObject_QueryInterface@@YAJKPEAHAEBU_GUID@@PEAPEAX@Z @ 0x18026B748
 * Callers:
 *     ?GetThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18026B8E8 (-GetThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetLanguageResourcePool@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1803052B8 (-_GetLanguageResourcePool@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@CCachedSTAObject@@UEAAKXZ @ 0x18026BBF0 (-Release@CCachedSTAObject@@UEAAKXZ.c)
 *     ?_GetCachedSTAObject@@YAJKPEAHPEAPEAVCCachedSTAObject@@@Z @ 0x18026BCD4 (-_GetCachedSTAObject@@YAJKPEAHPEAPEAVCCachedSTAObject@@@Z.c)
 */

__int64 __fastcall CachedSTAObject_QueryInterface(unsigned int a1, int *a2, const struct _GUID *a3, void **a4)
{
  unsigned int v6; // ebx
  int CachedSTAObject; // eax
  CCachedSTAObject *v8; // rdi
  __int64 (__fastcall ***v9)(_QWORD, const struct _GUID *, void **); // rcx
  CCachedSTAObject *v11; // [rsp+38h] [rbp+10h] BYREF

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
        v9 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)v8 + 4);
        if ( v9 )
          v6 = (**v9)(v9, a3, a4);
        else
          v6 = 1;
      }
      CCachedSTAObject::Release(v8);
    }
  }
  return v6;
}
