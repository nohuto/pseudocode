/*
 * XREFs of ?GetApplicationViewTitle@@YAJPEAUHWND__@@PEAPEAG@Z
 * Callers:
 *     ?UpdateTitle@CTaskWindow@@UEAAXXZ
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?GetFirstApplicationViewTitleProperty@@YAJPEAUHWND__@@_KPEAGPEA_K@Z
 *     __security_check_cookie
 */

__int64 __fastcall GetApplicationViewTitle(HWND a1, unsigned __int16 **a2)
{
  __int64 result; // rax
  __int64 v4; // rdx
  void *v5; // rcx
  __int64 v6; // r9
  const unsigned __int16 *v7; // r8
  __int64 v8; // [rsp+20h] [rbp-238h]
  LPARAM v9[2]; // [rsp+30h] [rbp-228h] BYREF
  unsigned __int16 v10[256]; // [rsp+40h] [rbp-218h] BYREF

  *a2 = 0LL;
  result = GetFirstApplicationViewTitleProperty(a1, (__int64)a2, v10, v9);
  if ( (int)result >= 0 )
  {
    v6 = -1LL;
    v7 = &v10[v9[0]];
    do
    {
      ++v6;
    }
    while ( v7[v6] );
    return _AllocStringWorker<CTCoAllocPolicy>(v5, v4, v7, (struct _TOKEN_SECURITY_ATTRIBUTE_V1 *)v6, v8, (void **)a2);
  }
  return result;
}
