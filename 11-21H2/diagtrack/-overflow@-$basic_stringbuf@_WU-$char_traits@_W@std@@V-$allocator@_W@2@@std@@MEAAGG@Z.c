/*
 * XREFs of ?overflow@?$basic_stringbuf@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@MEAAGG@Z @ 0x180142EC0
 * Callers:
 *     <none>
 * Callees:
 *     ?allocate@?$allocator@_W@std@@QEAAPEA_W_K@Z @ 0x180082050 (-allocate@-$allocator@_W@std@@QEAAPEA_W_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 */

__int64 __fastcall std::wstringbuf::overflow(__int64 a1, unsigned __int16 a2)
{
  unsigned __int64 v4; // r14
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // r12
  __int64 v8; // rax
  __int64 v9; // rcx
  unsigned __int64 v10; // rsi
  void *v11; // r15
  unsigned __int64 v12; // r12
  _QWORD *v13; // r14
  __int64 v14; // rcx
  _QWORD *v15; // rbx
  __int64 v16; // rax
  _QWORD *v17; // r9
  char *v18; // r8
  int v19; // eax

  if ( (*(_BYTE *)(a1 + 112) & 2) == 0 )
  {
    if ( a2 == 0xFFFF )
      return 0LL;
    v4 = std::wstreambuf::pptr(a1);
    v5 = std::wstreambuf::epptr(a1);
    v6 = 0LL;
    v7 = v5;
    if ( v4 && v4 < v5 )
    {
      *(_WORD *)std::wstreambuf::_Pninc(a1) = a2;
      *(_QWORD *)(a1 + 104) = v4 + 2;
      return a2;
    }
    v8 = std::wstreambuf::eback(a1);
    v10 = 32LL;
    v11 = (void *)v8;
    if ( !v4 || (v6 = (__int64)(v7 - v8) >> 1, v6 < 0x20) )
    {
LABEL_5:
      v12 = 2 * v6;
      v13 = std::allocator<wchar_t>::allocate(v9, v10);
      memcpy_0(v13, v11, 2 * v6);
      *(_QWORD *)(a1 + 104) = (char *)v13 + 2 * v6 + 2;
      std::wstreambuf::setp(a1, v13, (char *)v13 + 2 * v6, (char *)v13 + 2 * v10);
      v14 = a1;
      if ( (*(_BYTE *)(a1 + 112) & 4) != 0 )
      {
        v17 = v13;
        v18 = 0LL;
      }
      else
      {
        v15 = *(_QWORD **)(a1 + 104);
        v16 = std::wstreambuf::gptr(a1);
        v17 = v15;
        v14 = a1;
        v18 = (char *)v13 + 2 * ((v16 - (__int64)v11) >> 1);
      }
      std::wstreambuf::setg(v14, v13, v18, v17);
      v19 = *(_DWORD *)(a1 + 112);
      if ( (v19 & 1) != 0 )
      {
        std::_Deallocate<16,0>((char *)v11, v12);
        v19 = *(_DWORD *)(a1 + 112);
      }
      *(_DWORD *)(a1 + 112) = v19 | 1;
      *(_WORD *)std::wstreambuf::_Pninc(a1) = a2;
      return a2;
    }
    if ( v6 < 0x3FFFFFFF )
    {
      v10 = 2 * v6;
      goto LABEL_5;
    }
    v10 = 0x7FFFFFFFLL;
    if ( v6 < 0x7FFFFFFF )
      goto LABEL_5;
  }
  return 0xFFFFLL;
}
