/*
 * XREFs of ?LoadConditionFromStream@@YAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x18032B16C
 * Callers:
 *     ?Load@CFilterCondition@@UEAAJPEAUIStream@@@Z @ 0x18032AF30 (-Load@CFilterCondition@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IUnknown_LoadKnownImplFromStream@@YAJPEAUIStream@@PEBQEBU_GUID@@IAEBU2@PEAPEAX@Z @ 0x18032A520 (-IUnknown_LoadKnownImplFromStream@@YAJPEAUIStream@@PEBQEBU_GUID@@IAEBU2@PEAPEAX@Z.c)
 */

__int64 __fastcall LoadConditionFromStream(
        struct IStream *a1,
        const struct _GUID *a2,
        void **a3,
        const struct _GUID *a4)
{
  int v5; // ebx
  void *v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = (void *)a2;
  *a3 = 0LL;
  v5 = IUnknown_LoadKnownImplFromStream(a1, (const struct _GUID *const *)a2, (__int64)a3, a4, &v7);
  if ( v5 >= 0 )
  {
    v5 = (**(__int64 (__fastcall ***)(void *, GUID *, void **))v7)(v7, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, a3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
