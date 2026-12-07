/*
 * XREFs of ?SendRequestDisposeProxy@BamoPeerImpl@DiagnosticCallbacks_AutoBamos@BamoImpl@@UEAAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

void __fastcall BamoImpl::DiagnosticCallbacks_AutoBamos::BamoPeerImpl::SendRequestDisposeProxy(
        BamoImpl::DiagnosticCallbacks_AutoBamos::BamoPeerImpl *this,
        int a2)
{
  __int64 v2; // r8
  __int64 v3; // r10
  int v4; // eax
  __int64 v5; // [rsp+20h] [rbp-38h]
  int v6; // [rsp+20h] [rbp-38h]
  __int64 v7; // [rsp+30h] [rbp-28h]
  _QWORD v8[3]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  LODWORD(v7) = a2;
  v2 = *(_QWORD *)(*((_QWORD *)this + 3) + 32LL);
  v8[0] = *((unsigned int *)this + 9);
  v3 = *(_QWORD *)(v2 + 72);
  v8[1] = *((unsigned int *)this + 10);
  LOWORD(v5) = 5;
  v4 = CoreUICallSend(v3, (__int64)v8, 2LL, 1LL, v5, (__int64)&unk_18035673A, v7);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      5306LL,
      (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\diagnosticcallbacks\\objfre\\amd64\\diagnosticcallbacks.bamo.h",
      (const char *)(unsigned int)v4,
      v6);
  }
}
