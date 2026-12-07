/*
 * XREFs of ?Initialize@CLivePreview@@MEAAJXZ
 * Callers:
 *     ?Create@CLivePreview@@SAJPEAPEAV1@@Z
 * Callees:
 *     ??0CLivePreviewTimeline@@QEAA@XZ
 *     ?_EnsureResources@CLivePreview@@AEAAJXZ
 *     ?Initialize@CVisual@@MEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CLivePreview::Initialize(CLivePreview *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  CLivePreviewTimeline *v4; // rax
  unsigned int v6; // [rsp+20h] [rbp-18h]

  v2 = CVisual::Initialize(this);
  v3 = v2;
  if ( v2 < 0 )
  {
    v6 = 76;
LABEL_10:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, v6);
    return v3;
  }
  v4 = (CLivePreviewTimeline *)(*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap
                                                                                   + 16LL))(
                                 WPF::g_pProcessHeap,
                                 136LL);
  if ( v4 )
  {
    v4 = CLivePreviewTimeline::CLivePreviewTimeline(v4);
  }
  *((_QWORD *)this + 55) = v4;
  if ( !v4 )
  {
    v3 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2147024882, 0x4Fu);
    return v3;
  }
  v2 = CLivePreview::_EnsureResources((CBaseObject **)this);
  v3 = v2;
  if ( v2 < 0 )
  {
    v6 = 81;
    goto LABEL_10;
  }
  return v3;
}
