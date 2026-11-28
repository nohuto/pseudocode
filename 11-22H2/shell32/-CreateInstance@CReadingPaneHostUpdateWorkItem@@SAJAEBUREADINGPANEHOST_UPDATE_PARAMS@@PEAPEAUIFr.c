/*
 * XREFs of ?CreateInstance@CReadingPaneHostUpdateWorkItem@@SAJAEBUREADINGPANEHOST_UPDATE_PARAMS@@PEAPEAUIFrameWorkItem@@@Z @ 0x1801CCC3C
 * Callers:
 *     ?_QueueUpdateWorkItem@CReadingPaneModuleHost@@AEAAJAEBUREADINGPANEHOST_UPDATE_PARAMS@@@Z @ 0x1801CD978 (-_QueueUpdateWorkItem@CReadingPaneModuleHost@@AEAAJAEBUREADINGPANEHOST_UPDATE_PARAMS@@@Z.c)
 * Callees:
 *     ??0CFrameWorkItem@@QEAA@XZ @ 0x18003DD18 (--0CFrameWorkItem@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_Initialize@CReadingPaneHostUpdateWorkItem@@AEAAJAEBUREADINGPANEHOST_UPDATE_PARAMS@@@Z @ 0x1801CD8DE (-_Initialize@CReadingPaneHostUpdateWorkItem@@AEAAJAEBUREADINGPANEHOST_UPDATE_PARAMS@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CReadingPaneHostUpdateWorkItem::CreateInstance(
        const struct READINGPANEHOST_UPDATE_PARAMS *a1,
        struct IFrameWorkItem **a2)
{
  CFrameWorkItem *v4; // rax
  CFrameWorkItem *v5; // rbx
  int v6; // edi

  *a2 = 0LL;
  v4 = (CFrameWorkItem *)operator new(0x70uLL);
  v5 = v4;
  if ( v4 )
  {
    CFrameWorkItem::CFrameWorkItem(v4);
    *(_QWORD *)v5 = &CReadingPaneHostUpdateWorkItem::`vftable';
    *((_QWORD *)v5 + 8) = 0LL;
    *((_QWORD *)v5 + 9) = 0LL;
    *((_QWORD *)v5 + 13) = 0LL;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v6 = CReadingPaneHostUpdateWorkItem::_Initialize(v5, a1);
    if ( v6 >= 0 )
      v6 = (**(__int64 (__fastcall ***)(CFrameWorkItem *, GUID *, struct IFrameWorkItem **))v5)(
             v5,
             &GUID_7c32fa17_30a4_42d5_b7da_ffe8fcfcce45,
             a2);
    (*(void (__fastcall **)(CFrameWorkItem *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v6;
}
