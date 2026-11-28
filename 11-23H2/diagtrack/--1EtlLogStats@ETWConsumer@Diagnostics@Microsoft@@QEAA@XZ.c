/*
 * XREFs of ??1EtlLogStats@ETWConsumer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180288308
 * Callers:
 *     _Microsoft::Diagnostics::ETWConsumer::ProcessSingleEtlFile_::_1_::dtor$6 @ 0x180352D48 (_Microsoft--Diagnostics--ETWConsumer--ProcessSingleEtlFile_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$5 @ 0x180363425 (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$5.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ETWConsumer::EtlLogStats::~EtlLogStats(
        Microsoft::Diagnostics::ETWConsumer::EtlLogStats *this)
{
  char *v2; // rcx

  v2 = (char *)*((_QWORD *)this + 3);
  if ( v2 )
  {
    std::_Deallocate<16,0>(v2, 20 * ((*((_QWORD *)this + 5) - (_QWORD)v2) / 20LL));
    *((_QWORD *)this + 3) = 0LL;
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 5) = 0LL;
  }
}
