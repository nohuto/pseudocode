/*
 * XREFs of SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_PrivacyLocationGlobalToggleSingleton__ @ 0x1802D3300
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006DC68 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 */

int SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_PrivacyLocationGlobalToggleSingleton__()
{
  char *v0; // rcx
  void *v1; // rcx
  _QWORD **v2; // rcx
  _QWORD *v3; // rcx
  _QWORD *v4; // rbx
  char *v5; // rcx
  int result; // eax
  unsigned __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  void *Block; // [rsp+38h] [rbp+10h] BYREF

  SystemSettings::DataModel::g_PrivacyLocationGlobalToggleSingleton = &SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton::`vftable';
  if ( qword_1803F8C98 )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(qword_1803F8C98);
    qword_1803F8C98 = 0LL;
  }
  if ( qword_1803F8CB0 )
    FreeLibrary(qword_1803F8CB0);
  if ( qword_1803F8C88 )
  {
    CoDecrementMTAUsage(qword_1803F8C88);
    qword_1803F8C88 = 0LL;
  }
  v0 = (char *)qword_1803F8C78;
  qword_1803F8C78 = 0LL;
  if ( (unsigned __int64)(v0 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v0);
  DeleteCriticalSection(&stru_1803F8C50);
  DeleteCriticalSection(&stru_1803F8C20);
  v1 = (void *)xmmword_1803F8BF0;
  if ( (_QWORD)xmmword_1803F8BF0 )
  {
    Block = (void *)xmmword_1803F8BF0;
    v7 = (qword_1803F8C00 - xmmword_1803F8BF0) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v7 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v7);
      v1 = Block;
    }
    operator delete(v1);
    qword_1803F8C00 = 0LL;
    xmmword_1803F8BF0 = 0LL;
  }
  v2 = (_QWORD **)qword_1803F8BE0;
  **((_QWORD **)qword_1803F8BE0 + 1) = 0LL;
  v3 = *v2;
  if ( v3 )
  {
    do
    {
      v4 = (_QWORD *)*v3;
      operator delete(v3);
      v3 = v4;
    }
    while ( v4 );
  }
  operator delete(qword_1803F8BE0);
  v5 = (char *)qword_1803F8BC0;
  qword_1803F8BC0 = 0LL;
  result = (_DWORD)v5 - 1;
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v5);
  return result;
}
