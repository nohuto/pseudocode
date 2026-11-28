/*
 * XREFs of ??1?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@MEAA@XZ @ 0x180087588
 * Callers:
 *     ??_GCAppInstanceFolder@@UEAAPEAXI@Z @ 0x180087520 (--_GCAppInstanceFolder@@UEAAPEAXI@Z.c)
 *     ??_E?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@MEAAPEAXI@Z @ 0x1802FB920 (--_E-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@MEAAPEAXI@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

void **__fastcall CItemIDFactory<APPINSTITEM,1346449985>::~CItemIDFactory<APPINSTITEM,1346449985>(_QWORD *a1)
{
  void **result; // rax
  __int64 v2; // rcx

  result = &CItemIDFactory<APPINSTITEM,1346449985>::`vftable';
  *a1 = &CItemIDFactory<APPINSTITEM,1346449985>::`vftable';
  v2 = a1[1];
  if ( v2 )
    return (void **)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  return result;
}
