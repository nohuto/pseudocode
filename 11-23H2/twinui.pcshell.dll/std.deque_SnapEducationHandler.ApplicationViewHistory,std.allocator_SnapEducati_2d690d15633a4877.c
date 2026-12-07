/*
 * XREFs of ??1?$deque@UApplicationViewHistory@SnapEducationHandler@@V?$allocator@UApplicationViewHistory@SnapEducationHandler@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??1CShellSnapComponent@@UEAA@XZ
 *     ??1SnapEducationHandler@@UEAA@XZ
 *     ??_GSnapEducationHandler@@UEAAPEAXI@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ?pop_back@?$deque@UApplicationViewHistory@SnapEducationHandler@@V?$allocator@UApplicationViewHistory@SnapEducationHandler@@@std@@@std@@QEAAXXZ
 */

void __fastcall std::deque<SnapEducationHandler::ApplicationViewHistory>::~deque<SnapEducationHandler::ApplicationViewHistory>(
        void **a1)
{
  char *v2; // rdi
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx

  while ( a1[4] )
  {
    std::deque<SnapEducationHandler::ApplicationViewHistory>::pop_back(a1);
  }
  v2 = (char *)a1[2];
  while ( v2 )
  {
    v3 = (void *)*((_QWORD *)a1[1] + (_QWORD)--v2);
    if ( v3 )
    {
      std::_Deallocate<16,0>(v3, 0x38uLL);
    }
  }
  v4 = a1[1];
  if ( v4 )
  {
    std::_Deallocate<16,0>(v4, 8LL * (_QWORD)a1[2]);
  }
  v5 = *a1;
  *a1 = 0LL;
  a1[2] = 0LL;
  a1[1] = 0LL;
  std::_Deallocate<16,0>(v5, 0x10uLL);
}
