/*
 * XREFs of ?_PostTriggerEditEvent@CEditElement@@AEAAXW4STATEEVENT_REASON@EditStateEvent@@PEBG@Z
 * Callers:
 *     ?Cancel@CEditElement@@UEAAJXZ
 *     ?Commit@CEditElement@@UEAAJH@Z
 *     ?OnFocusChangeIS@CEditElement@@UEAAJPEAUIUnknown@@H@Z
 *     ?OnInvokeVerb@CEditElement@@UEAAJPEBG@Z
 *     ?OnStateChange@CEditElement@@UEAAJHPEAH@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 */

_UNKNOWN **__fastcall CEditElement::_PostTriggerEditEvent(__int64 a1, int a2, const WCHAR *a3)
{
  _UNKNOWN **result; // rax
  __int64 v7; // rdx
  _UNKNOWN **v8; // rbx
  __int64 v9; // rcx
  char **v10; // rax
  unsigned __int64 v11; // r9
  int v12; // [rsp+20h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  result = &retaddr;
  if ( !*(_BYTE *)(a1 + 424) )
  {
    result = (_UNKNOWN **)wil::details::heap_allocator::allocate(0x30uLL);
    v8 = result;
    if ( result )
    {
      result[1] = 0LL;
      *result = (_UNKNOWN *)a1;
      v9 = CEditElement::TriggerEditState;
      result[1] = (_UNKNOWN *)CEditElement::TriggerEditState;
      *((_DWORD *)result + 8) = a2;
      v10 = (char **)(result + 5);
      if ( a3 )
      {
        v11 = -1LL;
        do
        {
          ++v11;
        }
        while ( a3[v11] );
        _AllocStringWorker<CTCoAllocPolicy>(v9, v7, a3, v11, v12, v10);
      }
      else
      {
        *v10 = 0LL;
      }
      return (_UNKNOWN **)DirectUI::Element::_PostEvent(a1, (__int64)v8, 33784LL);
    }
  }
  return result;
}
