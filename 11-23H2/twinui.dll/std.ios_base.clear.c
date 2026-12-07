/*
 * XREFs of ?clear@ios_base@std@@QEAAXH_N@Z
 * Callers:
 *     ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBG@Z
 *     ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV01@H@Z
 *     ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV01@J@Z
 *     ?_Osfx@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAXXZ
 *     ?flush@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV12@XZ
 *     ?init@?$basic_ios@GU?$char_traits@G@std@@@std@@IEAAXPEAV?$basic_streambuf@GU?$char_traits@G@std@@@2@_N@Z
 *     _std::basic_ostream_unsigned_short_std::char_traits_unsigned_short___::operator___::_1_::catch$2
 *     _std::basic_ostream_unsigned_short_std::char_traits_unsigned_short___::operator___::_1_::catch$2_0
 *     _std::operator___unsigned_short_std::char_traits_unsigned_short____::_1_::catch$1
 * Callees:
 *     ??0failure@ios_base@std@@QEAA@PEBDAEBVerror_code@2@@Z
 *     _CxxThrowException_0
 */

void __fastcall std::ios_base::clear(std::ios_base *this, char a2, char a3)
{
  int v3; // edx
  int v4; // edx
  int v5; // [rsp+20h] [rbp-40h] BYREF
  void ***v6; // [rsp+28h] [rbp-38h]
  _BYTE pExceptionObject[48]; // [rsp+30h] [rbp-30h] BYREF

  v3 = a2 & 0x17;
  *((_DWORD *)this + 4) = v3;
  v4 = *((_DWORD *)this + 5) & v3;
  if ( v4 )
  {
    if ( a3 )
    {
      throw;
    }
    v5 = 1;
    v6 = std::_Error_objects<int>::_Iostream_object;
    if ( (v4 & 4) != 0 )
    {
      std::ios_base::failure::failure(
        (std::ios_base::failure *)pExceptionObject,
        "ios_base::badbit set",
        (const struct std::error_code *)&v5);
      throw (std::ios_base::failure *)pExceptionObject;
    }
    if ( (v4 & 2) != 0 )
    {
      std::ios_base::failure::failure(
        (std::ios_base::failure *)pExceptionObject,
        "ios_base::failbit set",
        (const struct std::error_code *)&v5);
      throw (std::ios_base::failure *)pExceptionObject;
    }
    std::ios_base::failure::failure(
      (std::ios_base::failure *)pExceptionObject,
      "ios_base::eofbit set",
      (const struct std::error_code *)&v5);
    throw (std::ios_base::failure *)pExceptionObject;
  }
}
