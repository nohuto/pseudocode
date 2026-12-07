/*
 * XREFs of ?Drop@CAutoPlayVerb@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DataObj_GetPath@@YAJPEAUIDataObject@@PEAGI@Z
 *     __security_check_cookie
 */

__int64 __fastcall CAutoPlayVerb::Drop(
        CAutoPlayVerb *this,
        struct IDataObject *a2,
        __int64 a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  __int64 result; // rax
  unsigned __int16 v6; // [rsp+20h] [rbp-18h] BYREF

  *a5 = 1;
  result = DataObj_GetPath(a2, (CHAR *)&v6, 4u);
  if ( (int)result >= 0 )
  {
    return SHChangeNotifyAutoplayDrive((__int64)&v6);
  }
  return result;
}
