/*
 * XREFs of ?_Tidy@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@IEAAXXZ
 * Callers:
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ
 *     ??1?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 *     __security_check_cookie
 */

__int64 __fastcall std::stringbuf::_Tidy(__int64 a1)
{
  __int64 v2; // rax
  void *v3; // rax
  __int64 result; // rax
  void *v5; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int64 v6; // [rsp+28h] [rbp-20h] BYREF

  if ( (*(_BYTE *)(a1 + 112) & 1) != 0 )
  {
    if ( std::streambuf::pptr(a1) )
    {
      v2 = std::streambuf::epptr(a1);
    }
    else
    {
      v2 = std::streambuf::egptr(a1);
    }
    v6 = v2 - std::streambuf::eback(a1);
    v3 = (void *)std::streambuf::eback(a1);
    v5 = v3;
    if ( v6 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&v5, &v6);
      v3 = v5;
    }
    operator delete(v3);
  }
  std::streambuf::setg(a1, 0LL, 0LL, 0LL, v5);
  result = std::streambuf::setp(a1, 0LL, 0LL);
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_DWORD *)(a1 + 112) &= ~1u;
  return result;
}
