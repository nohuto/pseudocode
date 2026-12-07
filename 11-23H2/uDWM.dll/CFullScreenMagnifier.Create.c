/*
 * XREFs of ?Create@CFullScreenMagnifier@@SAJPEAVCVisual@@PEAPEAV1@@Z
 * Callers:
 *     ?Create@CMagnifierControl@@SAJPEAVCVisual@@0PEAPEAV1@@Z
 * Callees:
 *     ??0CFullScreenMagnifier@@AEAA@PEAVCVisual@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?UpdateSettings@CFullScreenMagnifier@@AEAAJNNN@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CFullScreenMagnifier::Create(struct CVisual *a1, struct CFullScreenMagnifier **a2)
{
  CFullScreenMagnifier *v4; // rax
  CFullScreenMagnifier *v5; // rax
  volatile signed __int32 *v6; // rbx
  unsigned int v7; // edi

  v4 = (CFullScreenMagnifier *)(*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap
                                                                                   + 16LL))(
                                 WPF::g_pProcessHeap,
                                 256LL);
  if ( v4 && (v5 = CFullScreenMagnifier::CFullScreenMagnifier(v4, a1), (v6 = (volatile signed __int32 *)v5) != 0LL) )
  {
    CFullScreenMagnifier::UpdateSettings(v5, 1.0, 0.0, 0.0);
    v7 = 0;
    *a2 = (struct CFullScreenMagnifier *)v6;
    _InterlockedIncrement(v6 + 2);
    CBaseObject::Release((CBaseObject *)v6);
  }
  else
  {
    v7 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2147024882, 0x59u);
  }
  return v7;
}
