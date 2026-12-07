/*
 * XREFs of ?UpdatePropertyPosFlagsFromElement@@YAXPEAUIPropertyControlBase@@PEAVElement@DirectUI@@@Z
 * Callers:
 *     ?CreateHWND@CEditElement@@MEAAPEAUHWND__@@PEAU2@@Z
 *     ?OnHosted@CDisplayElement@@UEAAXPEAVElement@DirectUI@@@Z
 *     ?OnPropertyChanged@CDisplayElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 *     ?OnPropertyChanged@CEditElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 *     ?Paint@CDisplayElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z
 * Callees:
 *     ?GetPosFlagsFromElement@@YAHPEAVElement@DirectUI@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall UpdatePropertyPosFlagsFromElement(struct IPropertyControlBase *a1, struct DirectUI::Element *a2)
{
  unsigned int PosFlagsFromElement; // eax
  __int64 v4; // rdx
  unsigned int v5; // edi
  int v6; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 && a2 )
  {
    PosFlagsFromElement = GetPosFlagsFromElement(a2);
    v4 = *(_QWORD *)a1;
    v5 = PosFlagsFromElement;
    v6 = 0;
    (*(void (__fastcall **)(struct IPropertyControlBase *, int *))(v4 + 64))(a1, &v6);
    if ( (((unsigned __int16)v5 ^ (unsigned __int16)v6) & 0x6F0) != 0 )
    {
      (*(void (__fastcall **)(struct IPropertyControlBase *, _QWORD))(*(_QWORD *)a1 + 72LL))(a1, v5);
    }
  }
}
