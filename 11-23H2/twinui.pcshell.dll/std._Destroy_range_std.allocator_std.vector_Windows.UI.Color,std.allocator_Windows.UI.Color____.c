/*
 * XREFs of ??$_Destroy_range@V?$allocator@V?$vector@UColor@UI@Windows@@V?$allocator@UColor@UI@Windows@@@std@@@std@@@std@@@std@@YAXPEAV?$vector@UColor@UI@Windows@@V?$allocator@UColor@UI@Windows@@@std@@@0@QEAV10@AEAV?$allocator@V?$vector@UColor@UI@Windows@@V?$allocator@UColor@UI@Windows@@@std@@@std@@@0@@Z
 * Callers:
 *     ??1?$_Uninitialized_backout_al@V?$allocator@V?$vector@UColor@UI@Windows@@V?$allocator@UColor@UI@Windows@@@std@@@std@@@std@@@std@@QEAA@XZ
 *     ?_Tidy@?$vector@V?$vector@UColor@UI@Windows@@V?$allocator@UColor@UI@Windows@@@std@@@std@@V?$allocator@V?$vector@UColor@UI@Windows@@V?$allocator@UColor@UI@Windows@@@std@@@std@@@2@@std@@AEAAXXZ
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 */

void __fastcall std::_Destroy_range<std::allocator<std::vector<Windows::UI::Color>>>(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3)
{
  __int64 v4; // rbx
  void *v5; // rcx
  __int64 v6; // rdx
  void *v7; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  if ( a1 != a2 )
  {
    v8 = a3;
    v4 = a1;
    do
    {
      v5 = *(void **)v4;
      if ( *(_QWORD *)v4 )
      {
        v6 = *(_QWORD *)(v4 + 16) - (_QWORD)v5;
        v7 = *(void **)v4;
        v8 = v6 & 0xFFFFFFFFFFFFFFFCuLL;
        if ( (v6 & 0xFFFFFFFFFFFFFFFCuLL) >= 0x1000 )
        {
          std::_Adjust_manually_vector_aligned(&v7, &v8);
          v5 = v7;
        }
        operator delete(v5);
        *(_QWORD *)v4 = 0LL;
        *(_QWORD *)(v4 + 8) = 0LL;
        *(_QWORD *)(v4 + 16) = 0LL;
      }
      v4 += 24LL;
    }
    while ( v4 != a2 );
  }
}
