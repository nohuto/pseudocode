/*
 * XREFs of ?_IsCopyMoveToAllowed@@YAJPEAUIShellItemArray@@H_NPEAK@Z
 * Callers:
 *     ?GetState@CCopyMoveToMenuCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 *     ?GetState@CExtractToCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 * Callees:
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall _IsCopyMoveToAllowed(struct IShellItemArray *a1, __int64 a2, unsigned __int8 a3, unsigned int *a4)
{
  __int64 result; // rax
  int v5; // esi
  unsigned int v8; // esi
  unsigned int v9; // [rsp+30h] [rbp-18h] BYREF
  int v10; // [rsp+34h] [rbp-14h] BYREF

  result = 0LL;
  v5 = a3;
  *a4 = 1;
  if ( a1 )
  {
    result = IShellItemArray_GetEstimatedCount(a1, &v9);
    if ( (int)result >= 0 )
    {
      if ( v9 )
      {
        v8 = (v5 ^ 1) + 1;
        result = ((__int64 (__fastcall *)(struct IShellItemArray *, __int64, _QWORD, int *))a1->lpVtbl->GetAttributes)(
                   a1,
                   1LL,
                   v8,
                   &v10);
        if ( (int)result >= 0 && v10 == v8 )
        {
          *a4 = 0;
        }
      }
    }
  }
  return result;
}
