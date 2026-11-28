/*
 * XREFs of ??$_Sort_heap_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0ULessGuid@@@Z @ 0x1802A8064
 * Callers:
 *     ??$_Sort_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0_JULessGuid@@@Z @ 0x1801443EC (--$_Sort_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0_JULessGuid@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ??$_Pop_heap_hole_by_index@PEAU_GUID@@U1@ULessGuid@@@std@@YAXPEAU_GUID@@_J1$$QEAU1@ULessGuid@@@Z @ 0x1802A7F54 (--$_Pop_heap_hole_by_index@PEAU_GUID@@U1@ULessGuid@@@std@@YAXPEAU_GUID@@_J1$$QEAU1@ULessGuid@@@Z.c)
 */

void __fastcall std::_Sort_heap_unchecked<_GUID *,LessGuid>(char *a1, __int64 a2)
{
  char *v3; // rsi
  __int128 v4; // xmm1
  signed __int64 v5; // rdi
  __int128 v6; // [rsp+30h] [rbp-38h] BYREF

  if ( (__int64)((a2 - (_QWORD)a1) & 0xFFFFFFFFFFFFFFF0uLL) >= 32 )
  {
    v3 = (char *)(a2 - 16);
    do
    {
      v4 = *(_OWORD *)a1;
      v5 = v3 - a1;
      v6 = *(_OWORD *)v3;
      *(_OWORD *)v3 = v4;
      std::_Pop_heap_hole_by_index<_GUID *,_GUID,LessGuid>((__int64)a1, 0LL, (v3 - a1) >> 4, &v6);
      v3 -= 16;
    }
    while ( (__int64)(v5 & 0xFFFFFFFFFFFFFFF0uLL) >= 32 );
  }
}
