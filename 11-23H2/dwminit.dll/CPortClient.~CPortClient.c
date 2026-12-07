/*
 * XREFs of ??1CPortClient@@UEAA@XZ
 * Callers:
 *     ??_ECPortClient@@UEAAPEAXI@Z
 *     ??_ECPortClientRefCounted@@MEAAPEAXI@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_2163525945@@@details@wil@@QEAA_NXZ
 *     ?Disconnect@CPortClient@@QEAAXXZ
 */

void __fastcall CPortClient::~CPortClient(CPortClient *this)
{
  void *v2; // rdi
  HANDLE ProcessHeap; // rax

  *(_QWORD *)this = &CPortClient::`vftable';
  CPortClient::Disconnect(this);
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_2163525945>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_2163525945>::GetImpl'::`2'::impl) )
  {
    v2 = (void *)*((_QWORD *)this + 6);
    if ( v2 )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v2);
      *((_QWORD *)this + 6) = 0LL;
    }
  }
}
