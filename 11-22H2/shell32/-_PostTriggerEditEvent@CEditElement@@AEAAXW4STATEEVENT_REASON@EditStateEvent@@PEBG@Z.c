/*
 * XREFs of ?_PostTriggerEditEvent@CEditElement@@AEAAXW4STATEEVENT_REASON@EditStateEvent@@PEBG@Z @ 0x180523BFC
 * Callers:
 *     ?Cancel@CEditElement@@UEAAJXZ @ 0x1805230B0 (-Cancel@CEditElement@@UEAAJXZ.c)
 *     ?Commit@CEditElement@@UEAAJH@Z @ 0x1805230E0 (-Commit@CEditElement@@UEAAJH@Z.c)
 *     ?OnFocusChangeIS@CEditElement@@UEAAJPEAUIUnknown@@H@Z @ 0x180523840 (-OnFocusChangeIS@CEditElement@@UEAAJPEAUIUnknown@@H@Z.c)
 *     ?OnInvokeVerb@CEditElement@@UEAAJPEBG@Z @ 0x1805238A0 (-OnInvokeVerb@CEditElement@@UEAAJPEBG@Z.c)
 *     ?OnStateChange@CEditElement@@UEAAJHPEAH@Z @ 0x180523A90 (-OnStateChange@CEditElement@@UEAAJHPEAH@Z.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x180019EC8 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800B67A8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

void __fastcall CEditElement::_PostTriggerEditEvent(DirectUI::Element *a1, int a2, const WCHAR *a3)
{
  char *v6; // rax
  __int64 v7; // rdx
  struct DirectUI::Event *v8; // rbx
  __int64 v9; // rcx
  char **v10; // rax
  unsigned __int64 v11; // r9
  __int64 v12; // [rsp+20h] [rbp-18h]

  if ( !*((_BYTE *)a1 + 424) )
  {
    v6 = (char *)wil::details::heap_allocator::allocate(0x30uLL);
    v8 = (struct DirectUI::Event *)v6;
    if ( v6 )
    {
      *((_QWORD *)v6 + 1) = 0LL;
      *(_QWORD *)v6 = a1;
      v9 = CEditElement::TriggerEditState;
      *((_QWORD *)v6 + 1) = CEditElement::TriggerEditState;
      *((_DWORD *)v6 + 8) = a2;
      v10 = (char **)(v6 + 40);
      if ( a3 )
      {
        v11 = -1LL;
        do
          ++v11;
        while ( a3[v11] );
        _AllocStringWorker<CTCoAllocPolicy>(v9, v7, a3, v11, v12, v10);
      }
      else
      {
        *v10 = 0LL;
      }
      DirectUI::Element::_PostEvent(a1, v8, 33784);
    }
  }
}
