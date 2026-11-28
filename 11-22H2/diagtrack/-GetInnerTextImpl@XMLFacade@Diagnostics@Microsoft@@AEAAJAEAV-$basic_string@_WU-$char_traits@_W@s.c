/*
 * XREFs of ?GetInnerTextImpl@XMLFacade@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18009EF20
 * Callers:
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18009EDA4 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006E770 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180164E10 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     memcpy_0 @ 0x180347468 (memcpy_0.c)
 *     memmove_0 @ 0x180347474 (memmove_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::Diagnostics::XMLFacade::GetInnerTextImpl(__int64 a1, __int64 a2)
{
  char *v2; // rsi
  _WORD *v4; // rax
  unsigned __int64 *v5; // r13
  __int64 v6; // rcx
  const char *v7; // r9
  int v8; // eax
  unsigned int v9; // r14d
  int v10; // eax
  int v11; // eax
  unsigned int v12; // ebx
  void *v13; // rdi
  unsigned __int64 v14; // rbx
  unsigned __int64 v15; // r14
  size_t v16; // rbx
  __int64 result; // rax
  __int64 v18; // r15
  __int64 v19; // rdx
  __int64 v20; // rcx
  _QWORD *v21; // r12
  size_t v22; // rbx
  int v23; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  void *Src; // [rsp+58h] [rbp+10h] BYREF

  v2 = (char *)a2;
  v4 = (_WORD *)a2;
  if ( *(_QWORD *)(a2 + 24) >= 8uLL )
    v4 = *(_WORD **)a2;
  v5 = (unsigned __int64 *)(a2 + 16);
  *(_QWORD *)(a2 + 16) = 0LL;
  *v4 = 0;
  v6 = *(_QWORD *)(a1 + 48);
  try
  {
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v6 + 160LL))(v6) )
    {
      result = 0LL;
    }
    else
    {
      do
      {
        v8 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 48) + 48LL))(*(_QWORD *)(a1 + 48), a1 + 4);
        v9 = v8;
        if ( v8 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1E0,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
            (const char *)(unsigned int)v8,
            v23);
          return v9;
        }
        v10 = *(_DWORD *)(a1 + 4);
        if ( v10 == 15 )
        {
          *(_BYTE *)(a1 + 1) = 1;
          return 0LL;
        }
      }
      while ( v10 != 3 && v10 != 13 );
      v11 = (*(__int64 (__fastcall **)(_QWORD, void **, _QWORD))(**(_QWORD **)(a1 + 48) + 128LL))(
              *(_QWORD *)(a1 + 48),
              &Src,
              0LL);
      v12 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1EF,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
          (const char *)(unsigned int)v11,
          v23);
        result = v12;
      }
      else
      {
        v13 = Src;
        v14 = -1LL;
        do
          ++v14;
        while ( *((_WORD *)Src + v14) );
        v15 = *((_QWORD *)v2 + 3);
        if ( v14 > v15 )
        {
          v18 = 0x7FFFFFFFFFFFFFFELL;
          if ( v14 > 0x7FFFFFFFFFFFFFFELL )
            std::_Xlength_error("string too long");
          if ( (v14 | 7) > 0x7FFFFFFFFFFFFFFELL || (v19 = v15 >> 1, v15 > 0x7FFFFFFFFFFFFFFELL - (v15 >> 1)) )
          {
            v20 = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v18 = v19 + v15;
            if ( (v14 | 7) >= v19 + v15 )
              v18 = v14 | 7;
            v20 = v18 + 1;
            if ( (unsigned __int64)(v18 + 1) > 0x7FFFFFFFFFFFFFFFLL )
              std::_Throw_bad_array_new_length();
          }
          v21 = std::_Allocate<16,std::_Default_allocate_traits,0>(2 * v20);
          *v5 = v14;
          *((_QWORD *)v2 + 3) = v18;
          v22 = 2 * v14;
          memcpy_0(v21, v13, v22);
          *(_WORD *)((char *)v21 + v22) = 0;
          if ( v15 >= 8 )
            std::_Deallocate<16,0>(*(char **)v2, 2 * v15 + 2);
          *(_QWORD *)v2 = v21;
        }
        else
        {
          if ( v15 >= 8 )
            v2 = *(char **)v2;
          *v5 = v14;
          v16 = 2 * v14;
          memmove_0(v2, v13, v16);
          *(_WORD *)&v2[v16] = 0;
        }
        result = 0LL;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1F5,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
                           v7);
  }
  return result;
}
