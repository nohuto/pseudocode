/*
 * XREFs of lm_init @ 0x1800CB5A8
 * Callers:
 *     deflateReset @ 0x1800CB480 (deflateReset.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall lm_init(__int64 a1)
{
  int v2; // ecx
  __int64 v3; // rcx
  __int64 result; // rax

  v2 = *(_DWORD *)(a1 + 68);
  *(_DWORD *)(a1 + 88) = 2 * v2;
  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))g_pfnIppsSet_32s)(
    (unsigned int)-v2,
    *(_QWORD *)(a1 + 104),
    *(unsigned int *)(a1 + 116));
  v3 = 2LL * *(int *)(a1 + 172);
  *(_DWORD *)(a1 + 168) = word_180373FF0[8 * *(int *)(a1 + 172) + 1];
  *(_DWORD *)(a1 + 180) = word_180373FF0[4 * v3];
  *(_DWORD *)(a1 + 184) = word_180373FF0[4 * v3 + 2];
  *(_DWORD *)(a1 + 164) = word_180373FF0[4 * v3 + 3];
  *(_QWORD *)(a1 + 148) = 0LL;
  *(_DWORD *)(a1 + 132) = 0;
  result = 2LL;
  *(_DWORD *)(a1 + 156) = 0;
  *(_DWORD *)(a1 + 160) = 2;
  *(_DWORD *)(a1 + 136) = 2;
  *(_DWORD *)(a1 + 144) = 0;
  *(_DWORD *)(a1 + 112) = 0;
  return result;
}
