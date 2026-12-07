/*
 * XREFs of ?Create@CGlobalLightSet@@SAJ_KPEAPEAV1@@Z
 * Callers:
 *     ?GetGlobalLightSetForDesktop@CWindowList@@QEAAPEAVCGlobalLightSet@@_K@Z
 * Callees:
 *     ??0CGlobalLightSet@@AEAA@_K@Z
 *     ??1?$ComPtr@VCDCompositionInteropVisual@@@WRL@Microsoft@@QEAA@XZ
 *     ?Initialize@CGlobalLightSet@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CGlobalLightSet::Create(__int64 a1, struct CGlobalLightSet **a2)
{
  CBaseObject *v4; // rax
  CBaseObject *v5; // rax
  struct CGlobalLightSet *v6; // rbx
  int v7; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CBaseObject *v10; // [rsp+40h] [rbp+18h] BYREF

  v10 = 0LL;
  v4 = (CBaseObject *)(*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 16LL))(
                        WPF::g_pProcessHeap,
                        136LL);
  v10 = v4;
  if ( !v4 )
  {
    v10 = 0LL;
    goto LABEL_6;
  }
  v5 = CGlobalLightSet::CGlobalLightSet(v4, a1);
  v6 = v5;
  v10 = v5;
  if ( !v5 )
  {
LABEL_6:
    v7 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      40LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\globallightset.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_7;
  }
  v7 = CGlobalLightSet::Initialize(v5);
  if ( v7 >= 0 )
  {
    *a2 = v6;
    return 0LL;
  }
LABEL_7:
  Microsoft::WRL::ComPtr<CDCompositionInteropVisual>::~ComPtr<CDCompositionInteropVisual>(&v10);
  return (unsigned int)v7;
}
