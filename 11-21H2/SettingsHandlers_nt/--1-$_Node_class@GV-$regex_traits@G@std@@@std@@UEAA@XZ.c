/*
 * XREFs of ??1?$_Node_class@GV?$regex_traits@G@std@@@std@@UEAA@XZ @ 0x1800CD0DC
 * Callers:
 *     ??_G?$_Node_class@GV?$regex_traits@G@std@@@std@@UEAAPEAXI@Z @ 0x1800CE1D0 (--_G-$_Node_class@GV-$regex_traits@G@std@@@std@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 */

void **__fastcall std::_Node_class<unsigned short,std::regex_traits<unsigned short>>::~_Node_class<unsigned short,std::regex_traits<unsigned short>>(
        __int64 a1)
{
  __int64 v1; // rsi
  void **v3; // rbx
  void **v4; // rbx
  void **v5; // rbx
  __int64 v6; // rsi
  void **v7; // rbx
  void **result; // rax

  v1 = *(_QWORD *)(a1 + 32);
  *(_QWORD *)a1 = &std::_Node_class<unsigned short,std::regex_traits<unsigned short>>::`vftable';
  while ( v1 )
  {
    v3 = (void **)v1;
    v1 = *(_QWORD *)(v1 + 24);
    free(v3[2]);
    operator delete(v3);
  }
  operator delete(*(void **)(a1 + 40));
  v4 = *(void ***)(a1 + 48);
  if ( v4 )
  {
    free(v4[1]);
    operator delete(v4);
  }
  v5 = *(void ***)(a1 + 56);
  if ( v5 )
  {
    free(v5[1]);
    operator delete(v5);
  }
  v6 = *(_QWORD *)(a1 + 72);
  while ( v6 )
  {
    v7 = (void **)v6;
    v6 = *(_QWORD *)(v6 + 24);
    free(v7[2]);
    operator delete(v7);
  }
  result = &std::_Node_endif::`vftable';
  *(_QWORD *)a1 = &std::_Node_endif::`vftable';
  return result;
}
