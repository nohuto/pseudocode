/*
 * XREFs of ?UpdateSaveDialogLabelsWidth@@YAXPEAVElement@DirectUI@@H@Z @ 0x180126AA0
 * Callers:
 *     ?_CreateControls@CSaveControlsModuleInner@@AEAAJXZ @ 0x18053106C (-_CreateControls@CSaveControlsModuleInner@@AEAAJXZ.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18006D0D4 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?DUI_SetDescendentElementTextWidth@@YAXPEAVElement@DirectUI@@PEBGH@Z @ 0x1801268A4 (-DUI_SetDescendentElementTextWidth@@YAXPEAVElement@DirectUI@@PEBGH@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall UpdateSaveDialogLabelsWidth(struct DirectUI::Element *a1, int a2)
{
  unsigned int *Children; // rax
  unsigned int *v4; // rbx
  unsigned __int64 v5; // rdx
  __int64 v6; // rdi
  __int64 v7; // r14
  unsigned int *v8; // rax
  struct DirectUI::Element *v9; // rcx
  DirectUI::Value *v10; // [rsp+20h] [rbp-28h] BYREF

  if ( a2 != -1 )
  {
    v10 = 0LL;
    Children = (unsigned int *)DirectUI::Element::GetChildren(a1, &v10);
    v4 = Children;
    if ( Children )
    {
      v5 = *Children;
      if ( (*Children & 0xFFFFFFF) != 0 )
      {
        v6 = 0LL;
        v7 = *Children & 0xFFFFFFF;
        do
        {
          if ( (v5 & 0x10000000) != 0 )
            v8 = (unsigned int *)*((_QWORD *)v4 + 1);
          else
            v8 = v4 + 2;
          v9 = *(struct DirectUI::Element **)&v8[v6];
          if ( v9 )
          {
            DUI_SetDescendentElementTextWidth(v9, (const unsigned __int16 *)v5, a2);
            v5 = *v4;
          }
          v6 += 2LL;
          --v7;
        }
        while ( v7 );
      }
    }
    CValuePtr::Release(&v10);
  }
}
