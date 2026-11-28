/*
 * XREFs of ?CoAllocStringOpt@@YAJPEBGPEAPEAG@Z @ 0x1800B768C
 * Callers:
 *     ?_OnNotifyItemAdded@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@AEAAJPEAUtagNOTIFYITEM@@@Z @ 0x1800B3A0C (-_OnNotifyItemAdded@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@AEAAJPEAUtagNOTIFYITE.c)
 *     ?GetNamedValue@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800B772C (-GetNamedValue@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAPEAUII.c)
 *     ?SetFriendlyName@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800B79FC (-SetFriendlyName@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004F6D8 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x180055220 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 */

__int64 __fastcall CoAllocStringOpt(IMalloc *a1, unsigned __int16 **a2)
{
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // r14
  int v6; // ebx

  if ( a1 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( *((_WORD *)&a1->__vftable + v4) );
    v5 = v4 + 1;
    *a2 = 0LL;
    if ( v4 + 1 >= v4 && is_mul_ok(v5, 2uLL) )
    {
      v6 = CTCoAllocPolicy::Alloc(a1, (v5 * (unsigned __int128)2uLL) >> 64, 2 * v5, (void **)a2);
      if ( v6 >= 0 )
        StringCchCopyNExW((char *)*a2, v4 + 1, (const WCHAR *)a1, v4);
    }
    else
    {
      return (unsigned int)-2147024362;
    }
  }
  else
  {
    *a2 = 0LL;
    return 0;
  }
  return (unsigned int)v6;
}
