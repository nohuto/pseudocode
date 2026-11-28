/*
 * XREFs of ?erase@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@@2@@Z @ 0x18004C670
 * Callers:
 *     ?RemoveDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180046190 (-RemoveDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_string@GU-$c.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ @ 0x18002D758 (--1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ.c)
 */

_QWORD *__fastcall std::vector<SystemSettings::Accessibility::BrailleDeviceInfo>::erase(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 v3; // r14
  __int64 v7; // rdi
  _OWORD *v8; // r15
  __int64 v9; // rsi
  unsigned __int64 v10; // rdx
  _OWORD *v11; // r15
  __int64 v12; // rsi
  unsigned __int64 v13; // rdx
  _OWORD *v14; // r15
  __int64 v15; // rsi
  unsigned __int64 v16; // rdx
  _OWORD *v17; // r15
  __int64 v18; // rsi
  unsigned __int64 v19; // rdx
  _QWORD *result; // rax

  v3 = *(_QWORD *)(a1 + 8);
  if ( a3 + 128 != v3 )
  {
    v7 = a3 + 184;
    do
    {
      v8 = (_OWORD *)(v7 - 56);
      v9 = v7 - 184;
      if ( v7 - 184 != v7 - 56 )
      {
        v10 = *(_QWORD *)(v7 - 160);
        if ( v10 >= 8 )
          std::_Deallocate<16,0>(*(char **)v9, 2 * v10 + 2);
        *(_OWORD *)v9 = *v8;
        *(_OWORD *)(v9 + 16) = v8[1];
        *(_QWORD *)(v7 - 40) = 0LL;
        *(_QWORD *)(v7 - 32) = 7LL;
        *(_WORD *)v8 = 0;
      }
      v11 = (_OWORD *)(v7 - 24);
      v12 = v7 - 152;
      if ( v7 - 152 != v7 - 24 )
      {
        v13 = *(_QWORD *)(v7 - 128);
        if ( v13 >= 8 )
          std::_Deallocate<16,0>(*(char **)v12, 2 * v13 + 2);
        *(_OWORD *)v12 = *v11;
        *(_OWORD *)(v12 + 16) = v11[1];
        *(_QWORD *)(v7 - 8) = 0LL;
        *(_QWORD *)v7 = 7LL;
        *(_WORD *)v11 = 0;
      }
      v14 = (_OWORD *)(v7 + 8);
      v15 = v7 - 120;
      if ( v7 - 120 != v7 + 8 )
      {
        v16 = *(_QWORD *)(v7 - 96);
        if ( v16 >= 8 )
          std::_Deallocate<16,0>(*(char **)v15, 2 * v16 + 2);
        *(_OWORD *)v15 = *v14;
        *(_OWORD *)(v15 + 16) = *(_OWORD *)(v7 + 24);
        *(_QWORD *)(v7 + 24) = 0LL;
        *(_QWORD *)(v7 + 32) = 7LL;
        *(_WORD *)v14 = 0;
      }
      v17 = (_OWORD *)(v7 + 40);
      v18 = v7 - 88;
      if ( v7 - 88 != v7 + 40 )
      {
        v19 = *(_QWORD *)(v7 - 64);
        if ( v19 >= 8 )
          std::_Deallocate<16,0>(*(char **)v18, 2 * v19 + 2);
        *(_OWORD *)v18 = *v17;
        *(_OWORD *)(v18 + 16) = *(_OWORD *)(v7 + 56);
        *(_QWORD *)(v7 + 56) = 0LL;
        *(_QWORD *)(v7 + 64) = 7LL;
        *(_WORD *)v17 = 0;
      }
      v7 += 128LL;
    }
    while ( v7 - 56 != v3 );
    v3 = *(_QWORD *)(a1 + 8);
  }
  SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo((SystemSettings::Accessibility::BrailleDeviceInfo *)(v3 - 128));
  *(_QWORD *)(a1 + 8) -= 128LL;
  result = a2;
  *a2 = a3;
  return result;
}
