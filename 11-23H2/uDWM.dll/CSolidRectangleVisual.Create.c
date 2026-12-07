/*
 * XREFs of ?Create@CSolidRectangleVisual@@SAJPEAPEAV1@@Z
 * Callers:
 *     ?StartFirstAnimation@ScreenRotationResponsiveTransitionHandler@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?StartSecondAnimation@ScreenRotationResponsiveTransitionHandler@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 * Callees:
 *     ??0CRenderDataVisual@@IEAA@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

__int64 __fastcall CSolidRectangleVisual::Create(struct CSolidRectangleVisual **a1)
{
  int v2; // ebx
  CRenderDataVisual *v3; // rax
  CRenderDataVisual *v4; // rdi

  if ( a1 )
  {
    v3 = (CRenderDataVisual *)(*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 16LL))(
                                WPF::g_pProcessHeap,
                                320LL);
    v4 = v3;
    if ( v3 )
    {
      memset_0(v3, 0, 0x140uLL);
      CRenderDataVisual::CRenderDataVisual(v4);
      *(_QWORD *)v4 = &CSolidRectangleVisual::`vftable';
      v2 = ((__int64 (__fastcall *)(CRenderDataVisual *))*(&CSolidRectangleVisual::`vftable' + 1))(v4);
      if ( v2 >= 0 )
      {
        *a1 = v4;
        return 0;
      }
    }
    else
    {
      v4 = 0LL;
      v2 = -2147024882;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 9u);
    *a1 = 0LL;
    if ( v4 )
    {
      CBaseObject::Release(v4);
    }
  }
  else
  {
    v2 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2147024809, 9u);
  }
  return (unsigned int)v2;
}
