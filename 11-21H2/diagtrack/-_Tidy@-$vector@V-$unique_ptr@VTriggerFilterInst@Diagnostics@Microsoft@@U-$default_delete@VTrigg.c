/*
 * XREFs of ?_Tidy@?$vector@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXXZ @ 0x1801072C4
 * Callers:
 *     ??1ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x18010717C (--1ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$vector@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x18015571C (--1-$vector@V-$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U-$default_delete@VTriggerFi.c)
 * Callees:
 *     ??_GTriggerFilterInst@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180107568 (--_GTriggerFilterInst@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall std::vector<std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst>>::_Tidy(
        __int64 a1,
        unsigned int a2)
{
  Microsoft::Diagnostics::TriggerFilterInst **v2; // rbx
  Microsoft::Diagnostics::TriggerFilterInst **v4; // rsi
  unsigned __int64 v5; // rdx
  __int64 v6; // rcx

  v2 = *(Microsoft::Diagnostics::TriggerFilterInst ***)a1;
  if ( *(_QWORD *)a1 )
  {
    v4 = *(Microsoft::Diagnostics::TriggerFilterInst ***)(a1 + 8);
    if ( v2 != v4 )
    {
      do
      {
        if ( *v2 )
          Microsoft::Diagnostics::TriggerFilterInst::`scalar deleting destructor'(*v2, a2);
        ++v2;
      }
      while ( v2 != v4 );
      v2 = *(Microsoft::Diagnostics::TriggerFilterInst ***)a1;
    }
    v5 = (*(_QWORD *)(a1 + 16) - (_QWORD)v2) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v5 >= 0x1000 )
    {
      v6 = (__int64)*(v2 - 1);
      v5 += 39LL;
      if ( (unsigned __int64)v2 - v6 - 8 > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v6, v5);
        __debugbreak();
        JUMPOUT(0x180107364LL);
      }
      v2 = (Microsoft::Diagnostics::TriggerFilterInst **)*(v2 - 1);
    }
    operator delete(v2, v5);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
