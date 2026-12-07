/*
 * XREFs of ?insert@?$VectorHandleContainerBase@_K@wil@@IEAAJPEAUMapping@12@_K1@Z
 * Callers:
 *     ?CreateHandle@?$RandomHandleTable@_KU?$UnsortedVectorHandleContainer@_K@wil@@URandomExGenerator@2@@wil@@QEAAJ_KPEA_K@Z
 * Callees:
 *     ??1?$unique_ptr@$$BY0A@UMapping@?$VectorHandleContainerBase@_K@wil@@U?$default_delete@$$BY0A@UMapping@?$VectorHandleContainerBase@_K@wil@@@std@@@std@@QEAA@XZ
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     memmove_0
 */

__int64 __fastcall wil::VectorHandleContainerBase<unsigned __int64>::insert(
        unsigned int *a1,
        _BYTE *a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int v6; // ebp
  __int64 v8; // rax
  char *v10; // rax
  unsigned int v11; // edi
  char *v12; // rsi
  _BYTE *v13; // rdx
  signed __int64 v14; // rbx
  void *v16; // [rsp+50h] [rbp+8h] BYREF

  v6 = *a1 + 1;
  v8 = 16LL * v6;
  if ( !is_mul_ok(v6, 0x10uLL) )
  {
    v8 = -1LL;
  }
  v10 = (char *)operator new[](v8, (const struct std::nothrow_t *)&std::nothrow);
  v11 = 0;
  v16 = v10;
  v12 = v10;
  if ( v10 )
  {
    v13 = (_BYTE *)*((_QWORD *)a1 + 1);
    v14 = a2 - v13;
    memmove_0(v10, v13, a2 - v13);
    *(_QWORD *)&v12[v14] = a3;
    *(_QWORD *)&v12[v14 + 8] = a4;
    memmove_0(&v12[v14 + 16], a2, *((_QWORD *)a1 + 1) + 16LL * *a1 - (_QWORD)a2);
    v16 = (void *)*((_QWORD *)a1 + 1);
    *a1 = v6;
    *((_QWORD *)a1 + 1) = v12;
  }
  else
  {
    v11 = -2147024882;
  }
  std::unique_ptr<wil::VectorHandleContainerBase<unsigned __int64>::Mapping [0],std::default_delete<wil::VectorHandleContainerBase<unsigned __int64>::Mapping [0]>>::~unique_ptr<wil::VectorHandleContainerBase<unsigned __int64>::Mapping [0],std::default_delete<wil::VectorHandleContainerBase<unsigned __int64>::Mapping [0]>>(&v16);
  return v11;
}
