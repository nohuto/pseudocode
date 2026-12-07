/*
 * XREFs of DecVisWindows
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

__int64 __fastcall DecVisWindows(struct tagWND *a1)
{
  __int64 result; // rax
  __int64 v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rcx
  _WORD v6[32]; // [rsp+20h] [rbp-58h] BYREF

  memset_0(v6, 0, sizeof(v6));
  result = FVisCountable((__int64)a1);
  if ( (_DWORD)result )
  {
    v3 = *((_QWORD *)a1 + 2);
    v4 = *(_QWORD *)(v3 + 432);
    --*(_DWORD *)(v3 + 916);
    --*(_DWORD *)(v4 + 1040);
    if ( (unsigned int)_GetWindowCompositionInfo(a1, (struct WINDOWCOMPOSITIONINFO *)v6)
      && ((v6[0] & 0x400) != 0 || (v6[0] & 0x800) != 0) )
    {
      --*(_DWORD *)(*(_QWORD *)(v3 + 432) + 1044LL);
    }
    v5 = *(_QWORD *)(v3 + 432);
    result = *(unsigned int *)(v5 + 1044);
    if ( *(_DWORD *)(v5 + 1040) <= (unsigned int)result && (*(_DWORD *)(v5 + 824) & 0x4000) != 0 )
    {
      PsUpdateComponentPower(*(_QWORD *)v5, 5LL, 0LL);
      GreDxgkSetProcessStatus(*(_QWORD *)(v3 + 432), 2LL, 0LL);
      result = *(_QWORD *)(v3 + 432);
      *(_DWORD *)(result + 824) &= ~0x4000u;
    }
  }
  return result;
}
