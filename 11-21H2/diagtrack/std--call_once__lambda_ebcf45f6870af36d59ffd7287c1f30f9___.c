/*
 * XREFs of std::call_once__lambda_ebcf45f6870af36d59ffd7287c1f30f9___ @ 0x180289F40
 * Callers:
 *     ?Incref@Regexp@re2@@QEAAPEAV12@XZ @ 0x18028B110 (-Incref@Regexp@re2@@QEAAPEAV12@XZ.c)
 * Callees:
 *     ??$_Get_size_of_n@$0DA@@std@@YA_K_K@Z @ 0x18007697C (--$_Get_size_of_n@$0DA@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     ??1_Init_once_completer@std@@QEAA@XZ @ 0x180288100 (--1_Init_once_completer@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall std::call_once__lambda_ebcf45f6870af36d59ffd7287c1f30f9___(__int64 a1, __int64 a2)
{
  RTL_SRWLOCK *v2; // rbx
  size_t size_of; // rax
  _QWORD *v4; // rax
  _RTL_RUN_ONCE *v5; // [rsp+20h] [rbp-18h] BYREF
  int v6; // [rsp+28h] [rbp-10h]
  _QWORD *v7; // [rsp+40h] [rbp+8h]
  __int64 fPending; // [rsp+48h] [rbp+10h] BYREF

  fPending = a2;
  if ( !__std_init_once_begin_initialize(&stru_180404DB0, 0, (PBOOL)&fPending, 0LL) )
    abort();
  if ( (_DWORD)fPending )
  {
    v5 = &stru_180404DB0;
    v2 = (RTL_SRWLOCK *)operator new(8uLL);
    InitializeSRWLock(v2);
    qword_180404D98 = v2;
    v7 = operator new(0x10uLL);
    *v7 = 0LL;
    v7[1] = 0LL;
    size_of = std::_Get_size_of_n<48>(1uLL);
    v4 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    *v4 = v4;
    v4[1] = v4;
    v4[2] = v4;
    *((_WORD *)v4 + 12) = 257;
    *v7 = v4;
    qword_180404D90 = (__int64)v7;
    v6 = 0;
    std::_Init_once_completer::~_Init_once_completer((std::_Init_once_completer *)&v5);
  }
}
