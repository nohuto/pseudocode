/*
 * XREFs of ??$CreateTouchVisual@VCPressTapVisual@@@@YAJ_KPEAPEAVCPressTapVisual@@@Z
 * Callers:
 *     ?OnGesture@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_RENDERGESTURE@@@Z
 * Callees:
 *     ??0CTouchVisual@@IEAA@_K@Z
 *     ?Initialize@CPressTapVisual@@MEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CreateTouchVisual<CPressTapVisual>(__int64 a1, CTouchVisual **a2)
{
  unsigned int v3; // ebx
  CTouchVisual *v4; // rax
  CTouchVisual *v5; // rdi
  int v6; // eax

  if ( a2 )
  {
    v4 = (CTouchVisual *)(*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 16LL))(
                           WPF::g_pProcessHeap,
                           416LL);
    v5 = v4;
    if ( v4 )
    {
      CTouchVisual::CTouchVisual(v4);
      *((_QWORD *)v5 + 38) = 0LL;
      *((_QWORD *)v5 + 44) = 0LL;
      *((_QWORD *)v5 + 45) = 0LL;
      *((_QWORD *)v5 + 51) = 0LL;
      *(_QWORD *)v5 = &CPressTapVisual::`vftable';
      v6 = CPressTapVisual::Initialize((struct tagSIZE *)v5);
      v3 = v6;
      if ( v6 >= 0 )
      {
        *a2 = v5;
      }
      else
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0x3Fu);
        CBaseObject::Release(v5);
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
