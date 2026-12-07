/*
 * XREFs of ?_GetCompositeMismatch@CDropListControlBase@@KAJPEAPEAG@Z
 * Callers:
 *     ?GetDisplayText@CDropListControlBase@@UEAAJPEAPEAG@Z
 *     ?v_DrawContent@CDropListControlBase@@MEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     __security_check_cookie
 */

__int64 __fastcall CDropListControlBase::_GetCompositeMismatch(char **a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  unsigned __int64 v4; // r9
  int v6; // [rsp+20h] [rbp-A8h]
  WCHAR Buffer[64]; // [rsp+30h] [rbp-98h] BYREF

  LoadStringW(g_hinst, 0x30CAu, Buffer, 64);
  v4 = -1LL;
  do
  {
    ++v4;
  }
  while ( Buffer[v4] );
  return _AllocStringWorker<CTCoAllocPolicy>(v3, v2, Buffer, v4, v6, a1);
}
