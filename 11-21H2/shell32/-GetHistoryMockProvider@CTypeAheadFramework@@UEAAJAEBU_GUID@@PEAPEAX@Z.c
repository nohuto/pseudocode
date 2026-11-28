/*
 * XREFs of ?GetHistoryMockProvider@CTypeAheadFramework@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180586A90
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CTypeAheadFramework::GetHistoryMockProvider(
        CTypeAheadFramework *this,
        const struct _GUID *a2,
        void **a3)
{
  __int64 result; // rax
  __int64 (__fastcall ***v4)(_QWORD, const struct _GUID *); // r9

  *a3 = 0LL;
  result = 2147500037LL;
  if ( (*((_BYTE *)this + 44) & 1) != 0 )
  {
    v4 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *))*((_QWORD *)this + 11);
    if ( v4 )
    {
      if ( *((_BYTE *)this + 40) )
        return (**v4)(*((_QWORD *)this + 11), a2);
    }
  }
  return result;
}
