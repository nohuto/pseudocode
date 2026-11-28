/*
 * XREFs of ??$_Med3@PEAVString@Internal@Windows@@@std@@YAXPEAVString@Internal@Windows@@00@Z @ 0x1800E2C44
 * Callers:
 *     ??$_Median@PEAVString@Internal@Windows@@@std@@YAXPEAVString@Internal@Windows@@00@Z @ 0x180177640 (--$_Median@PEAVString@Internal@Windows@@@std@@YAXPEAVString@Internal@Windows@@00@Z.c)
 * Callees:
 *     ??$swap@VString@Internal@Windows@@@std@@YAXAEAVString@Internal@Windows@@0@Z @ 0x1800E2CC2 (--$swap@VString@Internal@Windows@@@std@@YAXAEAVString@Internal@Windows@@0@Z.c)
 *     ??MInternal@Windows@@YA_NAEBVString@01@0@Z @ 0x180178098 (--MInternal@Windows@@YA_NAEBVString@01@0@Z.c)
 */

__int64 __fastcall std::_Med3<Windows::Internal::String *>(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  if ( (unsigned __int8)Windows::Internal::operator<(a2, a1) )
    std::swap<Windows::Internal::String>(a2, a1);
  result = Windows::Internal::operator<(a3, a2);
  if ( (_BYTE)result )
  {
    std::swap<Windows::Internal::String>(a3, a2);
    result = Windows::Internal::operator<(a2, a1);
    if ( (_BYTE)result )
      return std::swap<Windows::Internal::String>(a2, a1);
  }
  return result;
}
