/*
 * XREFs of ?Update@ThemeMRU@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801610E4
 * Callers:
 *     ?SetCurrentTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z @ 0x18015799C (-SetCurrentTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18001FA20 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$?8GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x180025844 (--$-8GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002A534 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?SaveToRegistry@ThemeMRU@@AEAAXXZ @ 0x180160F54 (-SaveToRegistry@ThemeMRU@@AEAAXXZ.c)
 *     ?_Growmap@?$deque@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAX_K@Z @ 0x1801612E4 (-_Growmap@-$deque@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$.c)
 *     ?erase@?$deque@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@0@Z @ 0x18016146C (-erase@-$deque@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$bas.c)
 */

void __fastcall ThemeMRU::Update(ThemeMRU *this, _QWORD *a2)
{
  __int64 v4; // r11
  __int64 v5; // r14
  _QWORD ******v6; // rdi
  _QWORD *****v7; // rsi
  _QWORD ****v8; // rax
  _QWORD **v9; // rcx
  _QWORD **v10; // rax
  _QWORD *v11; // rax
  __int64 v12; // rax
  __int64 v13; // rdi
  __int64 v14; // rdi
  __int64 v15; // rsi
  __int64 v16; // rcx
  unsigned __int64 v17; // rdx
  __int64 v18; // r8
  const char *v19; // r9
  unsigned __int64 v20; // rax
  __int64 v21; // rdi
  const char *v23; // r9
  __int128 v24; // [rsp+20h] [rbp-68h] BYREF
  __int64 v25; // [rsp+30h] [rbp-58h]
  __int128 v26; // [rsp+38h] [rbp-50h] BYREF
  __int64 v27; // [rsp+48h] [rbp-40h]
  _BYTE v28[32]; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v4 = *((_QWORD *)this + 3);
  v5 = v4 + *((_QWORD *)this + 4);
  v6 = *(_QWORD *******)this;
  if ( *(_QWORD *)this )
    v7 = *v6;
  else
    v7 = 0LL;
  while ( v4 != v5 && !std::operator==<unsigned short>((char *)v7[1][v4 & ((unsigned __int64)v7[2] - 1)], a2) )
    ++v4;
  v8 = 0LL;
  if ( v6 )
  {
    if ( *v6 )
      v8 = **v6;
    else
      v8 = 0LL;
  }
  if ( v4 != v5 )
  {
    v9 = 0LL;
    if ( v8 )
    {
      if ( *v8 )
        v9 = **v8;
      else
        v9 = 0LL;
    }
    v10 = 0LL;
    if ( v9 )
    {
      if ( *v9 )
        v10 = (_QWORD **)**v9;
      else
        v10 = 0LL;
    }
    v24 = 0LL;
    if ( v10 )
    {
      v11 = *v10;
      if ( v11 )
        *(_QWORD *)&v24 = *v11;
    }
    v25 = v4 + 1;
    v26 = 0LL;
    if ( v9 && *v9 )
      *(_QWORD *)&v26 = **v9;
    v27 = v4;
    ((void (__fastcall *)(ThemeMRU *, _BYTE *, __int128 *, __int128 *))std::deque<std::wstring>::erase)(
      this,
      v28,
      &v26,
      &v24);
  }
  try
  {
    if ( *((_QWORD *)this + 2) <= (unsigned __int64)(*((_QWORD *)this + 4) + 1LL) )
      std::deque<std::wstring>::_Growmap(this);
    v12 = *((_QWORD *)this + 2);
    v13 = *((_QWORD *)this + 3) & (v12 - 1);
    *((_QWORD *)this + 3) = v13;
    if ( !v13 )
      v13 = v12;
    v14 = v13 - 1;
    v15 = v14 & (v12 - 1);
    v16 = *((_QWORD *)this + 1);
    if ( !*(_QWORD *)(v16 + 8 * v15) )
    {
      *(_QWORD *)(*((_QWORD *)this + 1) + 8 * v15) = std::_Allocate<16,std::_Default_allocate_traits,0>(0x20uLL);
      v16 = *((_QWORD *)this + 1);
    }
    std::wstring::wstring(*(_QWORD **)(v16 + 8 * v15), (__int64)a2);
    *((_QWORD *)this + 3) = v14;
    v20 = ++*((_QWORD *)this + 4);
    if ( v20 > 6 )
    {
      v21 = *(_QWORD *)(*((_QWORD *)this + 1) + 8 * ((v14 + v20 - 1) & (*((_QWORD *)this + 2) - 1LL)));
      v17 = *(_QWORD *)(v21 + 24);
      if ( v17 >= 8 )
        std::_Deallocate<16,0>(*(char **)v21, 2 * v17 + 2);
      *(_QWORD *)(v21 + 16) = 0LL;
      *(_QWORD *)(v21 + 24) = 7LL;
      *(_WORD *)v21 = 0;
      if ( (*((_QWORD *)this + 4))-- == 1LL )
        *((_QWORD *)this + 3) = 0LL;
    }
    ThemeMRU::SaveToRegistry(this, v17, v18, v19);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x3B,
      (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\thememru.cpp",
      v23);
  }
}
