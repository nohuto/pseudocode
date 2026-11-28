/*
 * XREFs of ?_Reallocate@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAX_K@Z @ 0x180287024
 * Callers:
 *     ?_Reserve@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAX_K@Z @ 0x18028723C (-_Reserve@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800A9A98 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800A9BD8 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$_Uninit_move@PEAUInputDialMenuItem@@PEAU1@V?$allocator@UInputDialMenuItem@@@std@@U1@@std@@YAPEAUInputDialMenuItem@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UInputDialMenuItem@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18027D1E8 (--$_Uninit_move@PEAUInputDialMenuItem@@PEAU1@V-$allocator@UInputDialMenuItem@@@std@@U1@@std@@YAP.c)
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x18027F6A4 (--1InputDialMenuItem@@QEAA@XZ.c)
 */

char *__fastcall std::vector<InputDialMenuItem>::_Reallocate(__int64 *a1, unsigned __int64 a2)
{
  char *v4; // rbx
  void **v5; // r12
  void **v6; // rdi
  unsigned __int64 v7; // r15
  char *result; // rax
  void *v9; // [rsp+58h] [rbp+10h]

  v4 = 0LL;
  v9 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x186186186186186LL || (v4 = (char *)operator new(168 * a2), (v9 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<InputDialMenuItem *,InputDialMenuItem *,std::allocator<InputDialMenuItem>,InputDialMenuItem>(
      *a1,
      a1[1],
      (__int64)v4);
  }
  catch ( ... )
  {
    operator delete(v9);
    throw;
  }
  v5 = (void **)a1[1];
  v6 = (void **)*a1;
  v7 = 0xCF3CF3CF3CF3CF3DuLL * (((__int64)v5 - *a1) >> 3);
  if ( *a1 )
  {
    if ( v6 != v5 )
    {
      do
      {
        InputDialMenuItem::~InputDialMenuItem(v6);
        v6 += 21;
      }
      while ( v6 != v5 );
      v6 = (void **)*a1;
    }
    operator delete(v6);
  }
  a1[2] = (__int64)&v4[168 * a2];
  result = &v4[168 * v7];
  a1[1] = (__int64)result;
  *a1 = (__int64)v4;
  return result;
}
