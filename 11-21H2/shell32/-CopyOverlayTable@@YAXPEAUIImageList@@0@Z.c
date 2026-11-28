/*
 * XREFs of ?CopyOverlayTable@@YAXPEAUIImageList@@0@Z @ 0x180303600
 * Callers:
 *     ?CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z @ 0x1800E21EC (-CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CopyOverlayTable(struct IImageList *a1, struct IImageList *a2)
{
  int i; // ebx
  unsigned int v5; // [rsp+20h] [rbp-18h] BYREF

  for ( i = 1; i <= 15; ++i )
  {
    if ( ((int (__fastcall *)(struct IImageList *, _QWORD, unsigned int *))a1->lpVtbl->GetOverlayImage)(
           a1,
           (unsigned int)i,
           &v5) >= 0
      && v5 != -1 )
    {
      ((void (__fastcall *)(struct IImageList *, _QWORD, _QWORD))a2->lpVtbl->SetOverlayImage)(a2, v5, (unsigned int)i);
    }
  }
}
