/*
 * XREFs of ?_CreateLocationFromTemplate@COpenSearchLocationCreator@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?CreateLocationFromURL@COpenSearchLocationCreator@@UEAAJPEAUHWND__@@PEBGAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?_InitializeLocation@COpenSearchLocationCreator@@AEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

int __fastcall COpenSearchLocationCreator::_CreateLocationFromTemplate(
        __int64 **this,
        const unsigned __int16 *a2,
        const struct _GUID *a3,
        void **a4)
{
  int result; // eax
  __int64 *v9; // rcx
  __int64 v10; // rax
  __int128 v11; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+30h] [rbp-18h]

  result = COpenSearchLocationCreator::_InitializeLocation((COpenSearchLocationCreator *)this);
  if ( result >= 0 )
  {
    v9 = this[4];
    v12 = 0LL;
    v11 = 0LL;
    LOWORD(v11) = 31;
    v10 = *v9;
    *((_QWORD *)&v11 + 1) = a2;
    result = (*(__int64 (__fastcall **)(__int64 *, const wchar_t *, __int128 *))(v10 + 32))(
               v9,
               L"OpenSearchQueryTemplate",
               &v11);
    if ( result >= 0 )
    {
      return (*(__int64 (__fastcall **)(__int64 *, const struct _GUID *, void **))*this[3])(this[3], a3, a4);
    }
  }
  return result;
}
