/*
 * XREFs of ?Create@CSpriteVisual@@SAJPEAPEAV1@@Z
 * Callers:
 *     ?CloneVisualTree@CSpriteVisual@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 *     ?UpdateCaptionAccentColor@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ??0CSpriteVisual@@QEAA@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

__int64 __fastcall CSpriteVisual::Create(struct CSpriteVisual **a1)
{
  int v2; // ebx
  CSpriteVisual *v3; // rax
  CSpriteVisual *v4; // rbx
  CSpriteVisual *v5; // rax
  struct CSpriteVisual *v6; // rdi

  if ( !a1 )
  {
    v2 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2147024809, 0xCu);
    return (unsigned int)v2;
  }
  v3 = (CSpriteVisual *)(*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 16LL))(
                          WPF::g_pProcessHeap,
                          272LL);
  v4 = v3;
  if ( v3 )
  {
    memset_0(v3, 0, 0x110uLL);
    v5 = CSpriteVisual::CSpriteVisual(v4);
    v6 = v5;
    if ( v5 )
    {
      v2 = (*(__int64 (__fastcall **)(CSpriteVisual *))(*(_QWORD *)v5 + 8LL))(v5);
      if ( v2 >= 0 )
      {
        *a1 = v6;
        return 0;
      }
      goto LABEL_9;
    }
  }
  else
  {
    v6 = 0LL;
  }
  v2 = -2147024882;
LABEL_9:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0xCu);
  *a1 = 0LL;
  if ( v6 )
  {
    CBaseObject::Release(v6);
  }
  return (unsigned int)v2;
}
