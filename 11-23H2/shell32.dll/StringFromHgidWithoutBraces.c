/*
 * XREFs of ?StringFromHgidWithoutBraces@@YAJAEBU_GUID@@PEAPEAG@Z
 * Callers:
 *     ?GetPublicationIdentifier@@YAJAEBU_GUID@@PEBGPEAG_K@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z
 *     __report_rangecheckfailure
 *     __security_check_cookie
 */

__int64 __fastcall StringFromHgidWithoutBraces(const struct _GUID *a1, char **a2)
{
  __int64 result; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // r9
  int v8; // [rsp+20h] [rbp-88h]
  unsigned __int64 v9; // [rsp+30h] [rbp-78h] BYREF
  unsigned __int16 v10; // [rsp+40h] [rbp-68h] BYREF
  WCHAR v11[39]; // [rsp+42h] [rbp-66h] BYREF

  *a2 = 0LL;
  result = SHStringFromGUIDW((__int64)a1, (__int64)&v10, 39LL);
  if ( (int)result >= 0 )
  {
    result = StringCchLengthW(&v10, 0x27uLL, &v9);
    if ( (int)result >= 0 )
    {
      v6 = 2 * v9 - 2;
      if ( v6 >= 0x4E )
      {
        _report_rangecheckfailure();
      }
      *(WCHAR *)((char *)&v11[-1] + v6) = 0;
      v7 = -1LL;
      do
      {
        ++v7;
      }
      while ( v11[v7] );
      return _AllocStringWorker<CTCoAllocPolicy>(v5, v4, v11, v7, v8, a2);
    }
  }
  return result;
}
