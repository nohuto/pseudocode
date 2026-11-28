/*
 * XREFs of ?overflow@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@MEAAHH@Z @ 0x1800C22B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1800368D0 (--$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180168A24 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 *     memcpy_0 @ 0x180347468 (memcpy_0.c)
 */

__int64 __fastcall std::stringbuf::overflow(__int64 a1, unsigned int a2)
{
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // r12
  char *v7; // r14
  size_t v8; // rsi
  __int64 v9; // rax
  char *v10; // r15
  unsigned __int64 v11; // rdi
  char *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  char *v15; // r9
  signed __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v19; // rcx

  if ( (*(_BYTE *)(a1 + 112) & 2) != 0 )
    return 0xFFFFFFFFLL;
  if ( a2 == -1 )
    return 0LL;
  v4 = std::streambuf::pptr(a1);
  v5 = std::streambuf::epptr(a1);
  v6 = v5;
  if ( v4 && v4 < v5 )
  {
    *(_BYTE *)std::streambuf::_Pninc(a1) = a2;
    *(_QWORD *)(a1 + 104) = v4 + 1;
    return a2;
  }
  v7 = 0LL;
  v8 = 0LL;
  v9 = std::streambuf::eback(a1);
  v10 = (char *)v9;
  if ( v4 )
  {
    v8 = v6 - v9;
    if ( v6 - v9 >= 0x20 )
    {
      if ( v8 < 0x3FFFFFFF )
      {
        v11 = 2 * v8;
        if ( 2 * v8 < 0x1000 )
          goto LABEL_26;
      }
      else
      {
        v11 = 0x7FFFFFFFLL;
        if ( v8 >= 0x7FFFFFFF )
          return 0xFFFFFFFFLL;
      }
      v12 = (char *)std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(v11);
      goto LABEL_8;
    }
  }
  v11 = 32LL;
LABEL_7:
  v12 = (char *)operator new(v11);
LABEL_8:
  v7 = v12;
  while ( 1 )
  {
    memcpy_0(v7, v10, v8);
    *(_QWORD *)(a1 + 104) = &v7[v8 + 1];
    std::streambuf::setp(a1, v7, &v7[v8], &v7[v11]);
    v13 = a1;
    if ( (*(_BYTE *)(a1 + 112) & 4) != 0 )
    {
      v15 = v7;
      v16 = 0LL;
    }
    else
    {
      v11 = *(_QWORD *)(a1 + 104);
      v14 = std::streambuf::gptr(a1);
      v15 = (char *)v11;
      v13 = a1;
      v16 = v7 - v10 + v14;
    }
    std::streambuf::setg(v13, v7, v16, v15);
    if ( (*(_BYTE *)(a1 + 112) & 1) == 0 )
      break;
    if ( v8 < 0x1000 )
    {
      operator delete(v10, v8);
      break;
    }
    v19 = *((_QWORD *)v10 - 1);
    v8 += 39LL;
    v10 -= v19;
    if ( (unsigned __int64)(v10 - 8) <= 0x1F )
    {
      operator delete((void *)v19, v8);
      break;
    }
    _o__invalid_parameter_noinfo_noreturn(v19, v17);
    __debugbreak();
LABEL_26:
    if ( v11 )
      goto LABEL_7;
  }
  *(_DWORD *)(a1 + 112) |= 1u;
  *(_BYTE *)std::streambuf::_Pninc(a1) = a2;
  return a2;
}
