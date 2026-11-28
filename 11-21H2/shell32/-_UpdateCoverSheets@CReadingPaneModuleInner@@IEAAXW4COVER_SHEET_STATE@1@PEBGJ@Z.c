/*
 * XREFs of ?_UpdateCoverSheets@CReadingPaneModuleInner@@IEAAXW4COVER_SHEET_STATE@1@PEBGJ@Z @ 0x180023A50
 * Callers:
 *     ?_Update@CReadingPaneModuleInner@@IEAAJXZ @ 0x1800237D0 (-_Update@CReadingPaneModuleInner@@IEAAJXZ.c)
 *     ?Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x180172760 (-Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ.c)
 *     ?OnEvent@CReadingPaneModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180487B30 (-OnEvent@CReadingPaneModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800225E4 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?_SetCoverSheetText@CReadingPaneModuleInner@@IEAAXPEBG@Z @ 0x180023B5C (-_SetCoverSheetText@CReadingPaneModuleInner@@IEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

int __fastcall CReadingPaneModuleInner::_UpdateCoverSheets(__int64 a1, int a2, const unsigned __int16 *a3, int a4)
{
  __m128i *v4; // rax
  int v5; // edi
  unsigned int v7; // ebp
  __int32 i; // ecx
  unsigned __int16 v12; // r8
  int v13; // edx
  int v15; // [rsp+20h] [rbp-68h]
  HLOCAL hMem; // [rsp+30h] [rbp-58h] BYREF
  __m128i si128; // [rsp+38h] [rbp-50h] BYREF
  int v18; // [rsp+48h] [rbp-40h]
  int v19; // [rsp+4Ch] [rbp-3Ch]

  v4 = &si128;
  v5 = 0;
  v18 = 2;
  v19 = 50258;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v7 = 0;
  for ( i = 0; ; i = v4->m128i_i32[0] )
  {
    if ( i == a2 )
    {
      DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 264), 10);
      if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
                  g_hinst,
                  si128.m128i_u32[2 * v7 + 1],
                  v12,
                  (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
                  v15,
                  (char *)&hMem) >= 0 )
      {
        CReadingPaneModuleInner::_SetCoverSheetText((CReadingPaneModuleInner *)a1, (const unsigned __int16 *)hMem);
        LocalFree(hMem);
      }
      goto LABEL_5;
    }
    ++v7;
    v4 = (__m128i *)((char *)v4 + 8);
    if ( v7 >= 3 )
      break;
  }
  switch ( a2 )
  {
    case 3:
      DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 264), 10);
      CReadingPaneModuleInner::_SetCoverSheetText((CReadingPaneModuleInner *)a1, a3);
      goto LABEL_5;
    case 4:
      DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 264), -3);
LABEL_5:
      v13 = -1;
LABEL_6:
      LODWORD(v4) = DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 288), v13);
      break;
    case 5:
      DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 264), -3);
      v13 = -3;
      goto LABEL_6;
  }
  *(_DWORD *)(a1 + 304) = a4;
  LOBYTE(v5) = a2 != 0;
  *(_DWORD *)(a1 + 300) = v5;
  return (int)v4;
}
