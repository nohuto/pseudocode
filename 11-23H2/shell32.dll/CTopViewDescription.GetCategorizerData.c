/*
 * XREFs of ?GetCategorizerData@CTopViewDescription@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?s_CreateInstance@CDateGroupingDescription@@SAJW4DATE_TIME_UNIT@@AEBU_FILETIME@@1AEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CTopViewDescription::GetCategorizerData(
        CTopViewDescription *this,
        const struct _GUID *a2,
        void **a3)
{
  __int64 result; // rax
  int v4; // ecx
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF
  __int64 v6; // [rsp+50h] [rbp+18h] BYREF

  result = 2147500037LL;
  *a3 = 0LL;
  v4 = *((_DWORD *)this + 311);
  if ( v4 != -1 )
  {
    v6 = 0LL;
    v5 = 0LL;
    if ( v4 == 2 )
    {
      v4 = 8;
    }
    return CDateGroupingDescription::s_CreateInstance(v4, &v6, &v5, a2, a3);
  }
  return result;
}
