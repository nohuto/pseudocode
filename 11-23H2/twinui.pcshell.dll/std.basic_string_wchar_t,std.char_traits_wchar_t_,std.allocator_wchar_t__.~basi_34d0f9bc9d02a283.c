/*
 * XREFs of ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ
 * Callers:
 *     _GenerateCandidateListForTelemetry_::_1_::dtor$23
 *     _XamlSnapAssistViewHost::Show_::_1_::dtor$4
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 */

__int64 __fastcall std::wstring::~wstring(__int64 a1)
{
  unsigned __int64 v1; // rdx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 24);
  if ( v1 >= 8 )
  {
    std::_Deallocate<16,0>(*(void **)a1, 2 * v1 + 2);
  }
  result = 0LL;
  *(_QWORD *)(a1 + 24) = 7LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_WORD *)a1 = 0;
  return result;
}
