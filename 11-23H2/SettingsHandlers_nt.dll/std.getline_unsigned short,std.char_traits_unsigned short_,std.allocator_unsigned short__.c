/*
 * XREFs of ??$getline@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@YAAEAV?$basic_istream@GU?$char_traits@G@std@@@0@$$QEAV10@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@G@Z
 * Callers:
 *     ?splitDelimitedString@@YA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@G@Z
 *     ?splitDelimitedString@DataModel@SystemSettings@@YA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@G@Z
 * Callees:
 *     ??0sentry@?$basic_istream@GU?$char_traits@G@std@@@std@@QEAA@AEAV12@_N@Z
 *     ??1_Sentry_base@?$basic_istream@GU?$char_traits@G@std@@@std@@QEAA@XZ
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBAX_K@Z
 *     ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::getline<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
        __int64 a1,
        __int64 a2,
        __int16 a3)
{
  __int64 v5; // rdi
  unsigned int v6; // ebx
  char v7; // r14
  _WORD *v8; // rax
  __int64 v9; // rax
  unsigned __int16 i; // ax
  __int64 v11; // r8
  __int64 v12; // rax
  __int64 v13; // rax
  unsigned int v15; // [rsp+20h] [rbp-48h]
  _BYTE v16[64]; // [rsp+28h] [rbp-40h] BYREF
  char v18; // [rsp+88h] [rbp+20h]

  v5 = a1;
  v6 = 0;
  v15 = 0;
  v7 = 0;
  v18 = 0;
  std::basic_istream<unsigned short>::sentry::sentry((__int64)v16, a1, 1);
  if ( !v16[8] )
  {
    goto LABEL_15;
  }
  try
  {
    std::_String_val<std::_Simple_types<unsigned short>>::_Check_offset(a2, 0LL);
    v8 = (_WORD *)a2;
    if ( *(_QWORD *)(a2 + 24) >= 8uLL )
    {
      v8 = *(_WORD **)a2;
    }
    *(_QWORD *)(a2 + 16) = 0LL;
    *v8 = 0;
    v9 = std::basic_ios<unsigned short>::rdbuf(v5 + *(int *)(*(_QWORD *)v5 + 4LL));
    for ( i = std::basic_streambuf<unsigned short>::sgetc(v9); ; i = std::basic_streambuf<unsigned short>::snextc(v13) )
    {
      if ( i == 0xFFFF )
      {
        v6 = 1;
        goto LABEL_12;
      }
      if ( i == a3 )
      {
        v7 = 1;
        v18 = 1;
        v12 = std::basic_ios<unsigned short>::rdbuf(v5 + *(int *)(*(_QWORD *)v5 + 4LL));
        std::basic_streambuf<unsigned short>::sbumpc(v12);
        goto LABEL_20;
      }
      if ( *(_QWORD *)(a2 + 16) >= 0x7FFFFFFFFFFFFFFEuLL )
      {
        break;
      }
      std::wstring::push_back((void **)a2, i);
      v7 = 1;
      v18 = 1;
      v13 = std::basic_ios<unsigned short>::rdbuf(v5 + *(int *)(*(_QWORD *)v5 + 4LL));
    }
    v6 = 2;
LABEL_12:
    v15 = v6;
  }
  catch ( ... )
  {
    LOBYTE(v11) = 1;
    std::basic_ios<unsigned short>::setstate(a1 + *(int *)(*(_QWORD *)a1 + 4LL), 4LL, v11);
    v5 = a1;
    v6 = v15;
    v7 = v18;
  }
LABEL_20:
  if ( !v7 )
  {
LABEL_15:
    v6 |= 2u;
  }
  std::basic_ios<unsigned short>::setstate(v5 + *(int *)(*(_QWORD *)v5 + 4LL), v6, 0LL);
  std::basic_istream<unsigned short>::_Sentry_base::~_Sentry_base((__int64)v16);
  return v5;
}
