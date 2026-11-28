/*
 * XREFs of ?CCancelWithEvent_CreateInstance@@YAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x18052E9C4
 * Callers:
 *     ?_DoExpand@CACBackgroundJob@@IEAAXPEBG@Z @ 0x18051DDC0 (-_DoExpand@CACBackgroundJob@@IEAAXPEBG@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     SHDuplicateHandle @ 0x1801E86C4 (SHDuplicateHandle.c)
 *     ?QueryInterface@CCancelWithEvent@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18052EAA0 (-QueryInterface@CCancelWithEvent@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CCancelWithEvent@@UEAAKXZ @ 0x18052EB90 (-Release@CCancelWithEvent@@UEAAKXZ.c)
 */

__int64 __fastcall CCancelWithEvent_CreateInstance(HANDLE hSourceHandle, const struct _GUID *a2, void **a3)
{
  int Interface; // edi
  IUnknown *v6; // rax
  IUnknown *v7; // rbx

  *a3 = 0LL;
  Interface = -2147024882;
  v6 = (IUnknown *)operator new(0x18uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[2].lpVtbl = 0LL;
    v6->lpVtbl = (struct IUnknownVtbl *)&CCancelWithEvent::`vftable';
    LODWORD(v6[1].lpVtbl) = 1;
    Interface = SHDuplicateHandle(hSourceHandle, (LPHANDLE)&v6[2].lpVtbl);
    if ( Interface >= 0 )
      Interface = CCancelWithEvent::QueryInterface(v7, &GUID_00000029_0000_0000_c000_000000000046, a3);
    CCancelWithEvent::Release((CCancelWithEvent *)v7);
  }
  return (unsigned int)Interface;
}
