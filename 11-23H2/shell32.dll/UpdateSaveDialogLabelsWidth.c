/*
 * XREFs of ?UpdateSaveDialogLabelsWidth@@YAXPEAVElement@DirectUI@@H@Z
 * Callers:
 *     ?_CreateControls@CSaveControlsModuleInner@@AEAAJXZ
 * Callees:
 *     ?DUI_SetDescendentElementTextWidth@@YAXPEAVElement@DirectUI@@PEBGH@Z
 *     ?Release@CValuePtr@@QEAAXXZ
 *     __security_check_cookie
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
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF

  if ( a2 != -1 )
  {
    v10 = 0LL;
    Children = (unsigned int *)DirectUI::Element::GetChildren((__int64)a1, (__int64)&v10);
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
          {
            v8 = (unsigned int *)*((_QWORD *)v4 + 1);
          }
          else
          {
            v8 = v4 + 2;
          }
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
    CValuePtr::Release((CValuePtr *)&v10);
  }
}
