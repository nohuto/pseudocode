/*
 * XREFs of _SystemSettings::DataModel::ATRunningStateSingletonHelper::GetInstance_::_2_::_dynamic_atexit_destructor_for__s_instance__ @ 0x1802D67B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006DC68 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 */

void __fastcall SystemSettings::DataModel::ATRunningStateSingletonHelper::GetInstance_::_2_::_dynamic_atexit_destructor_for__s_instance__()
{
  char *v0; // rcx
  void *v1; // rcx
  _QWORD **v2; // rcx
  _QWORD *v3; // rcx
  _QWORD *v4; // rbx
  char *v5; // rcx
  unsigned __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  void *Block; // [rsp+38h] [rbp+10h] BYREF

  if ( qword_18040E498 )
  {
    CoDecrementMTAUsage(qword_18040E498);
    qword_18040E498 = 0LL;
  }
  v0 = (char *)qword_18040E488;
  qword_18040E488 = 0LL;
  if ( (unsigned __int64)(v0 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v0);
  DeleteCriticalSection(&stru_18040E460);
  DeleteCriticalSection(&stru_18040E430);
  v1 = (void *)xmmword_18040E400;
  if ( (_QWORD)xmmword_18040E400 )
  {
    Block = (void *)xmmword_18040E400;
    v6 = (qword_18040E410 - xmmword_18040E400) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v6 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v6);
      v1 = Block;
    }
    operator delete(v1);
    qword_18040E410 = 0LL;
    xmmword_18040E400 = 0LL;
  }
  v2 = (_QWORD **)qword_18040E3F0;
  **((_QWORD **)qword_18040E3F0 + 1) = 0LL;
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
  operator delete(qword_18040E3F0);
  v5 = (char *)qword_18040E3D0;
  qword_18040E3D0 = 0LL;
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v5);
}
