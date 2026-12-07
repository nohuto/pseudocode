/*
 * XREFs of ?_Init@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@IEAAXPEBG_KH@Z
 * Callers:
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z
 *     memcpy_0
 */

__int64 __fastcall std::basic_stringbuf<unsigned short>::_Init(__int64 a1, const void *a2, unsigned __int64 a3, int a4)
{
  char *v4; // rbp
  __int64 result; // rax
  unsigned int v7; // edi
  __int64 size_of; // rax
  size_t v11; // rbx
  __int64 v12; // r8
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  result = (__int64)&retaddr;
  v7 = a4 & 0xFFFFFFDF;
  if ( a3 > 0x7FFFFFFF )
  {
    std::_Xbad_alloc();
    __debugbreak();
LABEL_14:
    result = std::basic_streambuf<unsigned short>::setg(a1, (__int64)v4, 0LL, (__int64)v4);
LABEL_11:
    v7 |= 1u;
    goto LABEL_12;
  }
  if ( a3 )
  {
    result = a4 & 6;
    if ( (_BYTE)result != 6 )
    {
      size_of = std::_Get_size_of_n<2>(a3);
      v11 = 2 * a3;
      v4 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
      result = (__int64)memcpy_0(v4, a2, v11);
      *(_QWORD *)(a1 + 104) = &v4[v11];
      if ( (v7 & 4) == 0 )
      {
        result = std::basic_streambuf<unsigned short>::setg(a1, (__int64)v4, (__int64)v4, (__int64)&v4[v11]);
      }
      if ( (v7 & 2) != 0 )
      {
        goto LABEL_11;
      }
      v12 = (__int64)v4;
      if ( (v7 & 0x18) != 0 )
      {
        v12 = *(_QWORD *)(a1 + 104);
      }
      result = std::basic_streambuf<unsigned short>::setp(a1, (__int64)v4, v12, *(_QWORD *)(a1 + 104));
      if ( (v7 & 4) == 0 )
      {
        goto LABEL_11;
      }
      goto LABEL_14;
    }
  }
  *(_QWORD *)(a1 + 104) = 0LL;
LABEL_12:
  *(_DWORD *)(a1 + 112) = v7;
  return result;
}
