/*
 * XREFs of ?SetColorInterpolationMode@?$CGradientLegacyMilBrushGeneratedT@VCGradientLegacyMilBrush@@VCLegacyMilBrush@@@@QEAAJW4Enum@MilColorInterpolationMode@@@Z
 * Callers:
 *     ?ProcessMessage@CComposition@@AEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CGradientLegacyMilBrushGeneratedT<CGradientLegacyMilBrush,CLegacyMilBrush>::SetColorInterpolationMode(
        __int64 *a1,
        int a2)
{
  __int64 v2; // rax

  if ( a2 != *((_DWORD *)a1 + 24) )
  {
    v2 = *a1;
    *((_DWORD *)a1 + 24) = a2;
    (*(void (__fastcall **)(__int64 *, _QWORD, _QWORD))(v2 + 72))(a1, 0LL, 0LL);
  }
  return 0LL;
}
