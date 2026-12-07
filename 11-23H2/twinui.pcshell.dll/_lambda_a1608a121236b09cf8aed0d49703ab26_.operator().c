/*
 * XREFs of _lambda_a1608a121236b09cf8aed0d49703ab26_::operator()
 * Callers:
 *     ?AdvanceGuidedSnapAssist@CSnapAssistControllerBase@@UEAAJ_K@Z
 * Callees:
 *     ?DoSnapRegionsOverlap@SnapLayoutHelpers@@YA_NW4RegionOverlapMode@1@AEBUCRect@Geometry@@1H@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

char __fastcall lambda_a1608a121236b09cf8aed0d49703ab26_::operator()(__int64 a1, _QWORD *a2)
{
  unsigned int v3; // ebx
  SnapRectHelpers *v4; // rax
  _BYTE v6[16]; // [rsp+20h] [rbp-28h] BYREF

  v3 = **(_DWORD **)(a1 + 8);
  v4 = (SnapRectHelpers *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)*a2 + 56LL))(*a2, v6);
  return SnapLayoutHelpers::DoSnapRegionsOverlap(1, v4, *(const struct Geometry::CRect **)a1, (const char *)v3);
}
