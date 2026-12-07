/*
 * XREFs of ?dtoa@internal@tip_rapidjson@@YAPEADNPEADH@Z
 * Callers:
 *     ?WriteDouble@?$Writer@V?$BasicOStreamWrapper@V?$basic_ostream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@U?$UTF8@D@2@U32@VCrtAllocator@2@$01@tip_rapidjson@@IEAA_NN@Z
 * Callees:
 *     ??0exception@std@@QEAA@QEBD@Z
 *     ?Grisu2@internal@tip_rapidjson@@YAXNPEADPEAH1@Z
 *     ?Prettify@internal@tip_rapidjson@@YAPEADPEADHHH@Z
 *     _CxxThrowException_0
 */

char *__fastcall tip_rapidjson::internal::dtoa(tip_rapidjson::internal *this, double a2, char *a3)
{
  char *v3; // rdx
  double v4; // xmm0_8
  int v5; // edi
  char *v6; // rbx
  double v7; // xmm1_8
  char *result; // rax
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF
  int v10; // [rsp+60h] [rbp+18h] BYREF
  char *v11; // [rsp+68h] [rbp+20h] BYREF

  v5 = (int)a3;
  v6 = v3;
  v7 = v4;
  if ( (int)a3 < 1 )
  {
    std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
    throw (std::exception *)pExceptionObject;
  }
  v11 = *(char **)&v4;
  if ( (*(_QWORD *)&v4 & 0x7FFFFFFFFFFFFFFFLL) != 0 )
  {
    if ( v4 < 0.0 )
    {
      *(_QWORD *)&v7 = *(_QWORD *)&v4 ^ _xmm;
      v6 = v3 + 1;
      *v3 = 45;
    }
    tip_rapidjson::internal::Grisu2(this, v7, (char *)&v11, &v10);
    return tip_rapidjson::internal::Prettify(
             (tip_rapidjson::internal *)v6,
             (char *)(unsigned int)v11,
             (char *)(unsigned int)v10,
             v5);
  }
  else
  {
    if ( (__int64)v11 < 0 )
    {
      *v3 = 45;
      v6 = v3 + 1;
    }
    *(_WORD *)v6 = 11824;
    result = v6 + 3;
    v6[2] = 48;
  }
  return result;
}
