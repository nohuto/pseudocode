/*
 * XREFs of ?Create@CAtlasedImage@@SAJPEAPEAV1@@Z
 * Callers:
 *     ?_UpdateBorderShadowParts@CAccent@@IEAAJXZ
 *     ?UpdateWindowVisuals@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ??0CAtlasedImage@@IEAA@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CAtlasedImage::Create(struct CAtlasedImage **a1)
{
  unsigned int v2; // ebx
  CAtlasedImage *v3; // rax
  struct CAtlasedImage *v4; // rax

  if ( a1 )
  {
    v3 = (CAtlasedImage *)(*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 16LL))(
                            WPF::g_pProcessHeap,
                            128LL);
    if ( v3 && (v4 = CAtlasedImage::CAtlasedImage(v3)) != 0LL )
    {
      *a1 = v4;
      return 0;
    }
    else
    {
      v2 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2147024882, 0xA2u);
      *a1 = 0LL;
    }
  }
  else
  {
    v2 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2147024809, 0xA2u);
  }
  return v2;
}
