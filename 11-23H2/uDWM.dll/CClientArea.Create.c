/*
 * XREFs of ?Create@CClientArea@@KAJPEAVCVisualProxy@@PEAPEAV1@@Z
 * Callers:
 *     ?CloneVisualTree@CClientArea@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 *     ?EnsureClientAreaNode@CTopLevelWindow@@QEAAJXZ
 *     ?UpdateClientAreaBounds@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ??0CVisual@@IEAA@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CClientArea::Create(struct CVisualProxy *a1, struct CClientArea **a2)
{
  unsigned int v4; // edi
  CVisual *v5; // rcx
  struct CClientArea *v6; // rcx

  v4 = 0;
  v5 = (CVisual *)(*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 16LL))(
                    WPF::g_pProcessHeap,
                    256LL);
  if ( v5 && (CVisual::CVisual(v5), *(_QWORD *)v6 = &CClientArea::`vftable', v6) )
  {
    *((_QWORD *)v6 + 2) = a1;
    if ( a1 )
    {
      _InterlockedIncrement((volatile signed __int32 *)a1 + 2);
    }
    *a2 = v6;
  }
  else
  {
    v4 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2147024882, 0x2Au);
  }
  return v4;
}
