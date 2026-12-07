/*
 * XREFs of ?InitWithClassKey@CFTAssocInfo@@UEAAJPEAUHKEY__@@KPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_ClassKeyToProgID@CFTAssocInfo@@IEAAJPEAUHKEY__@@PEAGK@Z
 *     ?InitComplex@CFTAssocInfo@@UEAAJKPEBGK0@Z
 *     __security_check_cookie
 */

__int64 __fastcall CFTAssocInfo::InitWithClassKey(CFTAssocInfo *this, HKEY a2, unsigned int a3, unsigned __int16 *a4)
{
  __int64 result; // rax
  unsigned __int16 v8[40]; // [rsp+30h] [rbp-78h] BYREF

  result = CFTAssocInfo::_ClassKeyToProgID(this, a2, v8);
  if ( (int)result >= 0 )
  {
    return CFTAssocInfo::InitComplex(this, 2, (char *)v8, a3, a4);
  }
  return result;
}
