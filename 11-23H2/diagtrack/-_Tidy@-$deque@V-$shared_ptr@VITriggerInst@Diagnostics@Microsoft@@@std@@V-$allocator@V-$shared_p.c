/*
 * XREFs of ?_Tidy@?$deque@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXXZ @ 0x18011ABC0
 * Callers:
 *     ??1?$deque@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x18011AB94 (--1-$deque@V-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@V.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??_G?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAPEAXI@Z @ 0x1800B517C (--_G-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAPEAXI@Z.c)
 */

void __fastcall std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::_Tidy(_QWORD *a1)
{
  __int64 v2; // rcx
  __int64 v4; // rdi
  char *v5; // rcx
  char *v6; // rcx

  while ( 1 )
  {
    v2 = a1[4];
    if ( !v2 )
      break;
    std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::`scalar deleting destructor'(*(_QWORD *)(a1[1]
                                                                                                  + 8 * ((a1[2] - 1LL) & (a1[3] + v2 - 1))));
    if ( a1[4]-- == 1LL )
      a1[3] = 0LL;
  }
  v4 = a1[2];
  while ( v4 )
  {
    --v4;
    v5 = *(char **)(a1[1] + 8 * v4);
    if ( v5 )
      std::_Deallocate<16,0>(v5, 0x10uLL);
  }
  v6 = (char *)a1[1];
  if ( v6 )
    std::_Deallocate<16,0>(v6, 8LL * a1[2]);
  a1[2] = 0LL;
  a1[1] = 0LL;
}
