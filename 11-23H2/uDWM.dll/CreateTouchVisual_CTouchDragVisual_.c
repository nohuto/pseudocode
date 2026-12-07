/*
 * XREFs of ??$CreateTouchVisual@VCTouchDragVisual@@@@YAJ_KPEAPEAVCTouchDragVisual@@@Z
 * Callers:
 *     ?ProcessTouchContact@CContactManager@@IEAAJIUtagPOINT@@PEBUtagRECT@@W4DIGITIZER_CONTACT_TYPE@@K_K@Z
 * Callees:
 *     ??0CTouchDragVisual@@IEAA@_K@Z
 *     ?Initialize@CTouchDragVisual@@MEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CreateTouchVisual<CTouchDragVisual>(__int64 a1, CBaseObject **a2)
{
  unsigned int v3; // ebx
  CTouchDragVisual *v4; // rax
  struct CBitmapSource **v5; // rax
  CBaseObject *v6; // rdi
  int v7; // eax

  if ( a2 )
  {
    v4 = (CTouchDragVisual *)(*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 16LL))(
                               WPF::g_pProcessHeap,
                               472LL);
    if ( v4 && (v5 = (struct CBitmapSource **)CTouchDragVisual::CTouchDragVisual(v4), (v6 = (CBaseObject *)v5) != 0LL) )
    {
      v7 = CTouchDragVisual::Initialize(v5);
      v3 = v7;
      if ( v7 >= 0 )
      {
        *a2 = v6;
      }
      else
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0x3Fu);
        CBaseObject::Release(v6);
      }
    }
    else
    {
      v3 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2147024882, 0x3Du);
    }
  }
  else
  {
    v3 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2147024809, 0x39u);
  }
  return v3;
}
