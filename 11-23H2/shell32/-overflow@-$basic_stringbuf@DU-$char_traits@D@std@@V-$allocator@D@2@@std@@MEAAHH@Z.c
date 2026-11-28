/*
 * XREFs of ?overflow@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@MEAAHH@Z @ 0x1800CD8A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x1801690A0 (_CxxThrowException_0.c)
 *     memcpy_0 @ 0x1801690B8 (memcpy_0.c)
 *     ??$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x18024D8FC (--$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x180251A54 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 */

__int64 __fastcall std::stringbuf::overflow(__int64 a1, unsigned int a2)
{
  unsigned __int64 v4; // r13
  unsigned __int64 v5; // rax
  char *v6; // rsi
  unsigned __int64 v7; // rbx
  size_t v8; // rbp
  __int64 v9; // rax
  SIZE_T v10; // r14
  void *v11; // r12
  unsigned __int64 v12; // rbx
  HANDLE ProcessHeap; // rax
  char *v14; // rax
  __int64 v15; // rcx
  char *v16; // rbx
  __int64 v17; // rax
  char *v18; // r9
  signed __int64 v19; // r8
  _QWORD pExceptionObject[3]; // [rsp+20h] [rbp-58h] BYREF
  void *v22; // [rsp+38h] [rbp-40h] BYREF
  unsigned __int64 v23; // [rsp+40h] [rbp-38h] BYREF

  if ( (*(_BYTE *)(a1 + 112) & 2) == 0 )
  {
    if ( a2 == -1 )
      return 0LL;
    v4 = std::streambuf::pptr(a1);
    v5 = std::streambuf::epptr(a1);
    v6 = 0LL;
    v7 = v5;
    if ( v4 && v4 < v5 )
    {
      *(_BYTE *)std::streambuf::_Pninc(a1) = a2;
      *(_QWORD *)(a1 + 104) = v4 + 1;
      return a2;
    }
    v8 = 0LL;
    v9 = std::streambuf::eback(a1);
    v10 = 32LL;
    v11 = (void *)v9;
    if ( !v4 || (v12 = v7 - v9, v8 = v12, v12 < 0x20) )
    {
LABEL_10:
      ProcessHeap = GetProcessHeap();
      v14 = (char *)HeapAlloc(ProcessHeap, 8u, v10);
      if ( !v14 )
      {
        pExceptionObject[2] = 0LL;
        pExceptionObject[1] = "bad allocation";
        pExceptionObject[0] = &std::bad_alloc::`vftable';
        throw (std::bad_alloc *)pExceptionObject;
      }
      goto LABEL_11;
    }
    if ( v12 < 0x3FFFFFFF )
    {
      v10 = 2 * v12;
      if ( 2 * v12 < 0x1000 )
      {
        if ( !(2 * v12) )
        {
LABEL_12:
          memcpy_0(v6, v11, v8);
          *(_QWORD *)(a1 + 104) = &v6[v8 + 1];
          std::streambuf::setp(a1, v6, &v6[v8], &v6[v10]);
          v15 = a1;
          if ( (*(_BYTE *)(a1 + 112) & 4) != 0 )
          {
            v18 = v6;
            v19 = 0LL;
          }
          else
          {
            v16 = *(char **)(a1 + 104);
            v17 = std::streambuf::gptr(a1);
            v18 = v16;
            v15 = a1;
            v19 = v6 - (_BYTE *)v11 + v17;
          }
          std::streambuf::setg(v15, v6, v19, v18);
          if ( (*(_BYTE *)(a1 + 112) & 1) != 0 )
          {
            v23 = v8;
            v22 = v11;
            if ( v8 >= 0x1000 )
            {
              std::_Adjust_manually_vector_aligned(&v22, &v23);
              v8 = v23;
              v11 = v22;
            }
            operator delete(v11, v8);
          }
          *(_DWORD *)(a1 + 112) |= 1u;
          *(_BYTE *)std::streambuf::_Pninc(a1) = a2;
          return a2;
        }
        goto LABEL_10;
      }
LABEL_24:
      v14 = (char *)std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(v10);
LABEL_11:
      v6 = v14;
      goto LABEL_12;
    }
    v10 = 0x7FFFFFFFLL;
    if ( v12 < 0x7FFFFFFF )
      goto LABEL_24;
  }
  return 0xFFFFFFFFLL;
}
