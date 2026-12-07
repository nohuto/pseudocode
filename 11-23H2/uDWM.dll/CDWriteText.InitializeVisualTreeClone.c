/*
 * XREFs of ?InitializeVisualTreeClone@CDWriteText@@IEAAJPEAV1@W4CloneOptions@@@Z
 * Callers:
 *     ?CloneVisualTree@CDWriteText@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 * Callees:
 *     ?InitializeVisualTreeClone@CVisual@@IEAAJPEAV1@W4CloneOptions@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDWriteText::InitializeVisualTreeClone(__int64 a1, __int64 a2, unsigned int a3)
{
  int v5; // edi
  __int64 v6; // rsi
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = CVisual::InitializeVisualTreeClone(a1, (__int64 *)a2, a3);
  if ( v5 < 0 )
  {
    v10 = 374LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"clientcore\\windows\\dwm\\udwm\\dwritetext.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  v6 = a2 + 272;
  v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a2 + 272) + 48LL))(a2 + 272);
  if ( v5 < 0 )
  {
    v10 = 375LL;
    goto LABEL_8;
  }
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 8LL))(a2 + 272, a1 + 328);
  (**(void (__fastcall ***)(__int64, _QWORD))v6)(a2 + 272, *(unsigned int *)(a1 + 512));
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 32LL))(a2 + 272, *(unsigned int *)(a1 + 516));
  LOBYTE(v7) = *(_BYTE *)(a1 + 528);
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 24LL))(a2 + 272, v7);
  LOBYTE(v8) = *(_BYTE *)(a1 + 529);
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 40LL))(a2 + 272, v8);
  if ( (*(_DWORD *)(a1 + 88) & 0x1000) == 0 )
  {
    *(_DWORD *)(a2 + 88) &= ~0x1000u;
  }
  return 0LL;
}
