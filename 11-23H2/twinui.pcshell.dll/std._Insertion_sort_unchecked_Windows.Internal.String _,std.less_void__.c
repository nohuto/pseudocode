/*
 * XREFs of ??$_Insertion_sort_unchecked@PEAVString@Internal@Windows@@U?$less@X@std@@@std@@YAPEAVString@Internal@Windows@@QEAV123@0U?$less@X@0@@Z
 * Callers:
 *     ??$_Sort_unchecked@PEAVString@Internal@Windows@@U?$less@X@std@@@std@@YAXPEAVString@Internal@Windows@@0_JU?$less@X@0@@Z
 * Callees:
 *     ??MInternal@Windows@@YA_NAEBVString@01@0@Z
 *     ?Release@String@Internal@Windows@@QEAAXXZ
 */

Windows::Internal::String *__fastcall std::_Insertion_sort_unchecked<Windows::Internal::String *,std::less<void>>(
        Windows::Internal::String *this,
        Windows::Internal::String *a2)
{
  Windows::Internal::String *i; // rsi
  HSTRING v5; // rbx
  Windows::Internal::String *v6; // r15
  HSTRING *v7; // rdi
  HSTRING *j; // rdi
  HSTRING v10; // [rsp+40h] [rbp+8h] BYREF

  if ( this != a2 )
  {
    for ( i = (Windows::Internal::String *)((char *)this + 8); i != a2; i = (Windows::Internal::String *)((char *)i + 8) )
    {
      v5 = *(HSTRING *)i;
      *(_QWORD *)i = 0LL;
      v10 = v5;
      v6 = i;
      if ( Windows::Internal::operator<(&v10, (HSTRING *)this) )
      {
        if ( i != this )
        {
          do
          {
            v7 = (HSTRING *)v6;
            v6 = (Windows::Internal::String *)((char *)v6 - 8);
            Windows::Internal::String::Release(v7);
            *v7 = *(HSTRING *)v6;
            *(_QWORD *)v6 = 0LL;
          }
          while ( v6 != this );
        }
        Windows::Internal::String::Release((HSTRING *)this);
        *(_QWORD *)this = v5;
      }
      else
      {
        for ( j = (HSTRING *)i; Windows::Internal::operator<(&v10, --j); *j = 0LL )
        {
          Windows::Internal::String::Release((HSTRING *)v6);
          *(_QWORD *)v6 = *j;
          v6 = (Windows::Internal::String *)j;
        }
        Windows::Internal::String::Release((HSTRING *)v6);
        *(_QWORD *)v6 = v5;
      }
    }
  }
  return a2;
}
