/*
 * XREFs of ??$CreateTouchVisual@VCDirectTouchVisual@@@@YAJ_KPEAPEAVCDirectTouchVisual@@@Z
 * Callers:
 *     ?ForceAtlasInitialize@CContactManager@@QEAAX_K@Z
 *     ?NotifyTouchDragVisualComplete@CContactManager@@QEAAJPEBVCTouchDragVisual@@@Z
 *     ?OnGesture@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_RENDERGESTURE@@@Z
 *     ?OnTether@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_TETHERCONTACT@@@Z
 *     ?ProcessTouchContact@CContactManager@@IEAAJIUtagPOINT@@PEBUtagRECT@@W4DIGITIZER_CONTACT_TYPE@@K_K@Z
 * Callees:
 *     ??0CTouchVisual@@IEAA@_K@Z
 *     ?Initialize@CDirectTouchVisual@@MEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CreateTouchVisual<CDirectTouchVisual>(__int64 a1, CTouchVisual **a2)
{
  CTouchVisual *v3; // rax
  CTouchVisual *v4; // rdi
  int v5; // eax
  unsigned int v6; // ebx

  if ( a2 )
  {
    v3 = (CTouchVisual *)(*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 16LL))(
                           WPF::g_pProcessHeap,
                           432LL);
    v4 = v3;
    if ( v3 )
    {
      CTouchVisual::CTouchVisual(v3);
      *((_QWORD *)v4 + 52) = 0LL;
      *((_QWORD *)v4 + 53) = 0LL;
      *(_QWORD *)v4 = &CDirectTouchVisual::`vftable';
      v5 = CDirectTouchVisual::Initialize((struct tagSIZE *)v4);
      v6 = v5;
      if ( v5 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0x3Fu);
        CBaseObject::Release(v4);
      }
      else
      {
        *a2 = v4;
      }
    }
    else
    {
      v6 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2147024882, 0x3Du);
    }
  }
  else
  {
    v6 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2147024809, 0x39u);
  }
  return v6;
}
