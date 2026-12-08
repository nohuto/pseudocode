/*
 * XREFs of KiStartPrcbThread
 * Callers:
 *     KiCompleteBootProcessorContextInitialization
 *     KiStartIdleThread
 *     KiStartPrcbThreads
 * Callees:
 *     __security_check_cookie
 *     KeAddProcessorAffinityEx
 *     KeStartThread
 *     KiCopyAffinityEx
 *     memset
 */

_QWORD *__fastcall KiStartPrcbThread(__int64 a1, struct _KPRCB *a2)
{
  unsigned __int16 *v4; // rbx
  unsigned __int16 *v5; // rbx
  _KSTATIC_AFFINITY_BLOCK *v6; // rcx
  unsigned __int16 *v7; // r8
  unsigned int Number; // eax
  _QWORD *v9; // rsi
  _QWORD *result; // rax
  _DWORD v11[68]; // [rsp+20h] [rbp-138h] BYREF

  v11[0] = 2097153;
  memset(&v11[1], 0, 0x104uLL);
  KeAddProcessorAffinityEx((unsigned __int16 *)v11, 0);
  KeStartThread(a1, (unsigned __int16 *)v11, 0LL);
  v4 = *(unsigned __int16 **)(a1 + 576);
  memset(v4 + 4, 0, 8LL * *v4);
  *v4 = 1;
  v5 = *(unsigned __int16 **)(a1 + 552);
  memset(v5 + 4, 0, 8LL * *v5);
  *v5 = 1;
  KeAddProcessorAffinityEx(*(unsigned __int16 **)(a1 + 552), a2->Number);
  v6 = *(_KSTATIC_AFFINITY_BLOCK **)(a1 + 576);
  v7 = *(unsigned __int16 **)(a1 + 552);
  *(_WORD *)(a1 + 560) = a2->Group;
  *(_DWORD *)(a1 + 196) = a2->Number;
  KiCopyAffinityEx(v6, v6->KeFlushTbAffinity.Size, v7);
  *(_WORD *)(a1 + 584) = a2->Group;
  *(_DWORD *)(a1 + 588) = a2->Number;
  Number = a2->Number;
  *(_DWORD *)(a1 + 116) |= 8u;
  *(_DWORD *)(a1 + 536) = Number;
  *(_BYTE *)(a1 + 195) = 63;
  v9 = (_QWORD *)(a1 + 1336);
  result = (_QWORD *)qword_140D4A528;
  if ( *(_UNKNOWN **)qword_140D4A528 != &unk_140D4A520 )
  {
    __fastfail(3u);
  }
  *v9 = &unk_140D4A520;
  v9[1] = result;
  *result = v9;
  qword_140D4A528 = (__int64)v9;
  return result;
}
