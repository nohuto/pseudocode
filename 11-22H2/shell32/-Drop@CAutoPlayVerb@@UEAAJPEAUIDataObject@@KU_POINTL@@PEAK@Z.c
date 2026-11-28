/*
 * XREFs of ?Drop@CAutoPlayVerb@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18035BA60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?DataObj_GetPath@@YAJPEAUIDataObject@@PEAGI@Z @ 0x1802B78E0 (-DataObj_GetPath@@YAJPEAUIDataObject@@PEAGI@Z.c)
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
    return SHChangeNotifyAutoplayDrive(&v6);
  return result;
}
