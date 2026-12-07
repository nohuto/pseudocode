/*
 * XREFs of ??$_Sort_heap_unchecked@PEAVString@Internal@Windows@@U?$less@X@std@@@std@@YAXPEAVString@Internal@Windows@@0U?$less@X@0@@Z
 * Callers:
 *     ??$_Sort_unchecked@PEAVString@Internal@Windows@@U?$less@X@std@@@std@@YAXPEAVString@Internal@Windows@@0_JU?$less@X@0@@Z
 * Callees:
 *     ??$_Pop_heap_hole_by_index@PEAVString@Internal@Windows@@V123@U?$less@X@std@@@std@@YAXPEAVString@Internal@Windows@@_J1$$QEAV123@U?$less@X@0@@Z
 *     ?Release@String@Internal@Windows@@QEAAXXZ
 */

int __fastcall std::_Sort_heap_unchecked<Windows::Internal::String *,std::less<void>>(HSTRING *a1, __int64 a2, char a3)
{
  signed __int64 v5; // rax
  HSTRING *v6; // rsi
  HSTRING v7; // rax
  HSTRING *v8; // rdi
  __int64 v10; // [rsp+20h] [rbp-18h]
  HSTRING string; // [rsp+40h] [rbp+8h] BYREF

  v5 = (a2 - (_QWORD)a1) & 0xFFFFFFFFFFFFFFF8uLL;
  if ( v5 >= 16 )
  {
    v6 = (HSTRING *)(a2 - 8);
    do
    {
      v7 = *v6;
      *v6 = 0LL;
      v8 = v6;
      string = v7;
      Windows::Internal::String::Release(v6);
      *v6 = *a1;
      *a1 = 0LL;
      LOBYTE(v10) = a3;
      LODWORD(v5) = (unsigned int)std::_Pop_heap_hole_by_index<Windows::Internal::String *,Windows::Internal::String,std::less<void>>(
                                    (__int64)a1,
                                    0LL,
                                    v6 - a1,
                                    &string,
                                    v10);
      if ( string )
      {
        LODWORD(v5) = WindowsDeleteString(string);
      }
      --v6;
    }
    while ( (__int64)(((char *)v8 - (char *)a1) & 0xFFFFFFFFFFFFFFF8uLL) >= 16 );
  }
  return v5;
}
