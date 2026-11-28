/*
 * XREFs of SystemSettings::DataModel::_dynamic_atexit_destructor_for__s_ToggleKeyHelper__ @ 0x1802D2CF0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006DC68 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 *     ?Unregister@?$CSingletonHelper@PEAUAppEnumNotification@StorageSenseHandlers@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800B1970 (-Unregister@-$CSingletonHelper@PEAUAppEnumNotification@StorageSenseHandlers@SystemSettings@@@Dat.c)
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::DataModel::_dynamic_atexit_destructor_for__s_ToggleKeyHelper__()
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

  off_1803F6ED0 = &SystemSettings::DataModel::CKeyboardSettingHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  qword_1803F6EF0 = (__int64)&SystemSettings::DataModel::CKeyboardSettingHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>'};
  if ( (_BYTE)word_1803F6FE8 )
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::StorageSenseHandlers::AppEnumNotification *>::Unregister(
      qword_1803F6FE0,
      (RTL_SRWLOCK *)&off_1803F6ED0);
  if ( qword_1803F6FC8 )
  {
    CoDecrementMTAUsage(qword_1803F6FC8);
    qword_1803F6FC8 = 0LL;
  }
  v0 = (char *)qword_1803F6FB8;
  qword_1803F6FB8 = 0LL;
  if ( (unsigned __int64)(v0 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v0);
  DeleteCriticalSection(&stru_1803F6F90);
  DeleteCriticalSection(&stru_1803F6F60);
  v1 = (void *)xmmword_1803F6F30;
  if ( (_QWORD)xmmword_1803F6F30 )
  {
    v7 = 8 * ((qword_1803F6F40 - (__int64)xmmword_1803F6F30) >> 3);
    Block = (void *)xmmword_1803F6F30;
    if ( v7 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v7);
      v1 = Block;
    }
    operator delete(v1);
    xmmword_1803F6F30 = 0LL;
    qword_1803F6F40 = 0LL;
  }
  v2 = (_QWORD **)qword_1803F6F20;
  **((_QWORD **)qword_1803F6F20 + 1) = 0LL;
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
  operator delete(qword_1803F6F20);
  v5 = (char *)qword_1803F6F00;
  qword_1803F6F00 = 0LL;
  result = (_DWORD)v5 - 1;
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v5);
  return result;
}
