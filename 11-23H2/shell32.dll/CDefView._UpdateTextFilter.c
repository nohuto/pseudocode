/*
 * XREFs of ?_UpdateTextFilter@CDefView@@AEAAXXZ
 * Callers:
 *     ?_CreateCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollection@@PEAI@Z
 *     ?_FilterItems@CDefView@@AEAAXHW4FILTER_OPERATION_FLAGS@@@Z
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z
 * Callees:
 *     ?_GetPropertyKeysForTextFilter@CDefView@@AEAAJPEAPEAU_tagpropertykey@@PEAI@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CDefView::_UpdateTextFilter(CDefView *this)
{
  _WORD *v2; // rax
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp+10h] BYREF

  if ( *((_DWORD *)this + 233) )
  {
    v2 = (_WORD *)*((_QWORD *)this + 144);
    if ( v2 )
    {
      if ( *v2
        && (int)CDefView::_GetPropertyKeysForTextFilter((struct IUnknown **)this, (struct _tagpropertykey **)&hMem, &v3) >= 0 )
      {
        if ( (*(int (__fastcall **)(_QWORD, HLOCAL, _QWORD))(**((_QWORD **)this + 128) + 80LL))(
               *((_QWORD *)this + 128),
               hMem,
               v3) >= 0 )
        {
          *((_DWORD *)this + 233) = 0;
        }
        LocalFree(hMem);
      }
    }
  }
}
