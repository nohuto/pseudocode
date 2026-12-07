/*
 * XREFs of IncVisWindows
 * Callers:
 *     SetMinimize
 *     SetVisible
 *     xxxSetWindowStyle
 * Callees:
 *     ?_GetWindowCompositionInfo@@YAHPEBUtagWND@@PEAUWINDOWCOMPOSITIONINFO@@@Z
 *     __security_check_cookie
 *     FVisCountable
 *     memset_0
 */

__int64 __fastcall IncVisWindows(struct tagWND *a1)
{
  __int64 result; // rax
  __int64 v3; // rbx
  __int64 v4; // rax
  __int64 v5; // r8
  _DWORD *v6; // rcx
  _WORD v7[32]; // [rsp+20h] [rbp-58h] BYREF

  memset_0(v7, 0, sizeof(v7));
  result = FVisCountable((__int64)a1);
  if ( (_DWORD)result )
  {
    v3 = *((_QWORD *)a1 + 2);
    v4 = *(_QWORD *)(v3 + 432);
    ++*(_DWORD *)(v3 + 916);
    ++*(_DWORD *)(v4 + 1040);
    if ( (unsigned int)_GetWindowCompositionInfo(a1, (struct WINDOWCOMPOSITIONINFO *)v7)
      && ((v7[0] & 0x400) != 0 || (v7[0] & 0x800) != 0) )
    {
      ++*(_DWORD *)(*(_QWORD *)(v3 + 432) + 1044LL);
    }
    v6 = *(_DWORD **)(v3 + 432);
    if ( v6[260] > v6[261] && (v6[206] & 0x4000) == 0 )
    {
      LOBYTE(v5) = 1;
      GreDxgkSetProcessStatus((__int64)v6, 2LL, v5);
      PsUpdateComponentPower(**(_QWORD **)(v3 + 432), 5LL, 1LL);
      *(_DWORD *)(*(_QWORD *)(v3 + 432) + 824LL) |= 0x4000u;
    }
    *(_QWORD *)(v3 + 1280) |= 0x100000000uLL;
    return EtwTraceProcessWindowInfo(v3);
  }
  return result;
}
