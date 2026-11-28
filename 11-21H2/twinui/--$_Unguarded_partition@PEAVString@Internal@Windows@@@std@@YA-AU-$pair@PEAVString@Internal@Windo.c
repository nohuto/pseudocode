/*
 * XREFs of ??$_Unguarded_partition@PEAVString@Internal@Windows@@@std@@YA?AU?$pair@PEAVString@Internal@Windows@@PEAV123@@0@PEAVString@Internal@Windows@@0@Z @ 0x18017791C
 * Callers:
 *     ??$_Sort@PEAVString@Internal@Windows@@_J@std@@YAXPEAVString@Internal@Windows@@0_J@Z @ 0x1801776F8 (--$_Sort@PEAVString@Internal@Windows@@_J@std@@YAXPEAVString@Internal@Windows@@0_J@Z.c)
 * Callees:
 *     ??$swap@VString@Internal@Windows@@@std@@YAXAEAVString@Internal@Windows@@0@Z @ 0x1800E2CC2 (--$swap@VString@Internal@Windows@@@std@@YAXAEAVString@Internal@Windows@@0@Z.c)
 *     ??$_Median@PEAVString@Internal@Windows@@@std@@YAXPEAVString@Internal@Windows@@00@Z @ 0x180177640 (--$_Median@PEAVString@Internal@Windows@@@std@@YAXPEAVString@Internal@Windows@@00@Z.c)
 *     ??MInternal@Windows@@YA_NAEBVString@01@0@Z @ 0x180178098 (--MInternal@Windows@@YA_NAEBVString@01@0@Z.c)
 */

Windows::Internal::String **__fastcall std::_Unguarded_partition<Windows::Internal::String *>(
        Windows::Internal::String **a1,
        unsigned __int64 a2,
        Windows::Internal::String *a3)
{
  Windows::Internal::String *v6; // rbx
  Windows::Internal::String *v7; // rdi
  char *v8; // rsi
  Windows::Internal::String *v9; // rsi
  Windows::Internal::String *v10; // rbp
  Windows::Internal::String *v11; // rcx
  bool v12; // zf
  Windows::Internal::String *v13; // r14
  Windows::Internal::String *v14; // rdx
  Windows::Internal::String *v15; // rcx
  Windows::Internal::String **result; // rax

  v6 = (Windows::Internal::String *)(a2 + 8 * (((__int64)((__int64)a3 - a2) >> 3) / 2));
  std::_Median<Windows::Internal::String *>(a2, (__int64)v6, (__int64)a3 - 8);
  v7 = (Windows::Internal::String *)((char *)v6 + 8);
  if ( a2 < (unsigned __int64)v6 )
  {
    do
    {
      v8 = (char *)v6 - 8;
      if ( (unsigned __int8)Windows::Internal::operator<((char *)v6 - 8, v6) )
        break;
      if ( (unsigned __int8)Windows::Internal::operator<(v6, (char *)v6 - 8) )
        break;
      v6 = (Windows::Internal::String *)((char *)v6 - 8);
    }
    while ( a2 < (unsigned __int64)v8 );
  }
  while ( v7 < a3
       && !(unsigned __int8)Windows::Internal::operator<(v7, v6)
       && !(unsigned __int8)Windows::Internal::operator<(v6, v7) )
    v7 = (Windows::Internal::String *)((char *)v7 + 8);
  v9 = v7;
  v10 = v6;
  while ( 1 )
  {
    while ( v9 < a3 )
    {
      if ( !(unsigned __int8)Windows::Internal::operator<(v6, v9) )
      {
        if ( (unsigned __int8)Windows::Internal::operator<(v9, v6) )
          break;
        v11 = v7;
        v7 = (Windows::Internal::String *)((char *)v7 + 8);
        std::swap<Windows::Internal::String>(v11, v9);
      }
      v9 = (Windows::Internal::String *)((char *)v9 + 8);
    }
    v12 = v10 == (Windows::Internal::String *)a2;
    if ( (unsigned __int64)v10 > a2 )
    {
      v13 = (Windows::Internal::String *)((char *)v10 - 8);
      do
      {
        if ( !(unsigned __int8)Windows::Internal::operator<(v13, v6) )
        {
          if ( (unsigned __int8)Windows::Internal::operator<(v6, v13) )
            break;
          v6 = (Windows::Internal::String *)((char *)v6 - 8);
          std::swap<Windows::Internal::String>(v6, v13);
        }
        v10 = (Windows::Internal::String *)((char *)v10 - 8);
        v13 = (Windows::Internal::String *)((char *)v13 - 8);
      }
      while ( a2 < (unsigned __int64)v10 );
      v12 = v10 == (Windows::Internal::String *)a2;
    }
    if ( v12 )
      break;
    v10 = (Windows::Internal::String *)((char *)v10 - 8);
    if ( v9 == a3 )
    {
      v6 = (Windows::Internal::String *)((char *)v6 - 8);
      if ( v10 != v6 )
        std::swap<Windows::Internal::String>(v10, v6);
      v7 = (Windows::Internal::String *)((char *)v7 - 8);
      v15 = v6;
      v14 = v7;
    }
    else
    {
      v15 = v9;
      v14 = v10;
      v9 = (Windows::Internal::String *)((char *)v9 + 8);
    }
LABEL_33:
    std::swap<Windows::Internal::String>(v15, v14);
  }
  if ( v9 != a3 )
  {
    if ( v7 != v9 )
      std::swap<Windows::Internal::String>(v6, v7);
    v14 = v9;
    v7 = (Windows::Internal::String *)((char *)v7 + 8);
    v9 = (Windows::Internal::String *)((char *)v9 + 8);
    v15 = v6;
    v6 = (Windows::Internal::String *)((char *)v6 + 8);
    goto LABEL_33;
  }
  result = a1;
  *a1 = v6;
  a1[1] = v7;
  return result;
}
