/*
 * XREFs of _dynamic_atexit_destructor_for__SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance__ @ 0x1802D2480
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006DC68 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 */

int dynamic_atexit_destructor_for__SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance__()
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

  DeleteCriticalSection(&stru_1803FC0D8);
  if ( xmmword_1803FC0C0 )
  {
    CoTaskMemFree(xmmword_1803FC0C0);
    xmmword_1803FC0C0 = 0LL;
  }
  *(&xmmword_1803FC0C0 + 1) = 0LL;
  qword_1803FC0D0 = 0LL;
  if ( *((_QWORD *)&xmmword_1803FC0A0 + 1) )
  {
    CoTaskMemFree(*((LPVOID *)&xmmword_1803FC0A0 + 1));
    *((_QWORD *)&xmmword_1803FC0A0 + 1) = 0LL;
  }
  xmmword_1803FC0B0 = 0LL;
  if ( xmmword_1803FC090 )
  {
    CoTaskMemFree(xmmword_1803FC090);
    xmmword_1803FC090 = 0LL;
  }
  *(&xmmword_1803FC090 + 1) = 0LL;
  *(_QWORD *)&xmmword_1803FC0A0 = 0LL;
  if ( qword_1803FC078 )
  {
    CoDecrementMTAUsage(qword_1803FC078);
    qword_1803FC078 = 0LL;
  }
  v0 = (char *)qword_1803FC068;
  qword_1803FC068 = 0LL;
  if ( (unsigned __int64)(v0 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v0);
  DeleteCriticalSection(&stru_1803FC040);
  DeleteCriticalSection(&stru_1803FC010);
  v1 = (void *)xmmword_1803FBFE0;
  if ( (_QWORD)xmmword_1803FBFE0 )
  {
    Block = (void *)xmmword_1803FBFE0;
    v7 = (qword_1803FBFF0 - xmmword_1803FBFE0) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v7 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v7);
      v1 = Block;
    }
    operator delete(v1);
    qword_1803FBFF0 = 0LL;
    xmmword_1803FBFE0 = 0LL;
  }
  v2 = (_QWORD **)qword_1803FBFD0;
  **((_QWORD **)qword_1803FBFD0 + 1) = 0LL;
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
  operator delete(qword_1803FBFD0);
  v5 = (char *)qword_1803FBFB0;
  qword_1803FBFB0 = 0LL;
  result = (_DWORD)v5 - 1;
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v5);
  return result;
}
