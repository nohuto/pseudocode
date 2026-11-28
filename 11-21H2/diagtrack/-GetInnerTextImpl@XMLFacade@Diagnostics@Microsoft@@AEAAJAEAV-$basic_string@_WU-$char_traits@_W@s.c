/*
 * XREFs of ?GetInnerTextImpl@XMLFacade@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800D1E90
 * Callers:
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800D1D0C (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x18008C5C8 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 *     memmove_0 @ 0x18030A937 (memmove_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::Diagnostics::XMLFacade::GetInnerTextImpl(__int64 a1, __int64 a2)
{
  char *v4; // rax
  __int64 v5; // rcx
  const char *v6; // r9
  int v7; // eax
  unsigned int v8; // r14d
  int v9; // eax
  int v10; // eax
  unsigned int v11; // ebx
  void *v12; // rdi
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // r14
  char *v15; // r15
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

  v4 = (char *)a2;
  if ( *(_QWORD *)(a2 + 24) >= 8uLL )
    v4 = *(char **)a2;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_WORD *)v4 = 0;
  v5 = *(_QWORD *)(a1 + 48);
  try
  {
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v5 + 160LL))(v5) )
    {
      result = 0LL;
    }
    else
    {
      do
      {
        v7 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 48) + 48LL))(*(_QWORD *)(a1 + 48), a1 + 4);
        v8 = v7;
        if ( v7 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1E0,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
            (const char *)(unsigned int)v7,
            v23);
          return v8;
        }
        v9 = *(_DWORD *)(a1 + 4);
        if ( v9 == 15 )
        {
          *(_BYTE *)(a1 + 1) = 1;
          return 0LL;
        }
      }
      while ( v9 != 3 && v9 != 13 );
      v10 = (*(__int64 (__fastcall **)(_QWORD, void **, _QWORD))(**(_QWORD **)(a1 + 48) + 128LL))(
              *(_QWORD *)(a1 + 48),
              &Src,
              0LL);
      v11 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1EF,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
          (const char *)(unsigned int)v10,
          v23);
        result = v11;
      }
      else
      {
        v12 = Src;
        v13 = -1LL;
        do
          ++v13;
        while ( *((_WORD *)Src + v13) );
        v14 = *(_QWORD *)(a2 + 24);
        if ( v13 > v14 )
        {
          v18 = 0x7FFFFFFFFFFFFFFELL;
          if ( v13 > 0x7FFFFFFFFFFFFFFELL )
            std::_Xlength_error("string too long");
          if ( (v13 | 7) > 0x7FFFFFFFFFFFFFFELL || (v19 = v14 >> 1, v14 > 0x7FFFFFFFFFFFFFFELL - (v14 >> 1)) )
          {
            v20 = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v18 = v19 + v14;
            if ( (v13 | 7) >= v19 + v14 )
              v18 = v13 | 7;
            v20 = v18 + 1;
            if ( (unsigned __int64)(v18 + 1) > 0x7FFFFFFFFFFFFFFFLL )
              std::_Throw_bad_array_new_length();
          }
          v21 = std::_Allocate<16,std::_Default_allocate_traits,0>(2 * v20);
          *(_QWORD *)(a2 + 16) = v13;
          *(_QWORD *)(a2 + 24) = v18;
          v22 = 2 * v13;
          memcpy_0(v21, v12, v22);
          *(_WORD *)((char *)v21 + v22) = 0;
          if ( v14 >= 8 )
            std::_Deallocate<16,0>(*(char **)a2, 2 * v14 + 2);
          *(_QWORD *)a2 = v21;
        }
        else
        {
          v15 = (char *)a2;
          if ( v14 >= 8 )
            v15 = *(char **)a2;
          *(_QWORD *)(a2 + 16) = v13;
          v16 = 2 * v13;
          memmove_0(v15, v12, v16);
          *(_WORD *)&v15[v16] = 0;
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
                           v6);
  }
  return result;
}
