/*
 * XREFs of ?_Tidy@?$_Node_class@_WV?$regex_traits@_W@std@@@std@@QEAAXPEAU?$_Sequence@_W@2@@Z @ 0x1801029C8
 * Callers:
 *     ??1?$_Node_class@_WV?$regex_traits@_W@std@@@std@@UEAA@XZ @ 0x18010295C (--1-$_Node_class@_WV-$regex_traits@_W@std@@@std@@UEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Node_class<wchar_t,std::regex_traits<wchar_t>>::_Tidy(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  void **v3; // rbx

  if ( a2 )
  {
    v2 = a2;
    do
    {
      v3 = (void **)v2;
      v2 = *(_QWORD *)(v2 + 24);
      free(v3[2]);
      operator delete(v3, 0x20uLL);
    }
    while ( v2 );
  }
}
