/*
 * XREFs of ??__Fs_instance@?1??GetInstance@KeyboardSettingsSingletonHelper@DataModel@SystemSettings@@SAAEAV123@XZ@YAXXZ @ 0x1802D8670
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006DC68 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 */

void __fastcall `SystemSettings::DataModel::KeyboardSettingsSingletonHelper::GetInstance'::`2'::`dynamic atexit destructor for 's_instance''()
{
  char *v0; // rcx
  void *v1; // rcx
  _QWORD **v2; // rcx
  _QWORD *v3; // rcx
  _QWORD *v4; // rbx
  char *v5; // rcx
  unsigned __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  void *Block; // [rsp+38h] [rbp+10h] BYREF

  if ( qword_18040E2D8 )
  {
    CoDecrementMTAUsage(qword_18040E2D8);
    qword_18040E2D8 = 0LL;
  }
  v0 = (char *)qword_18040E2C8;
  qword_18040E2C8 = 0LL;
  if ( (unsigned __int64)(v0 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v0);
  DeleteCriticalSection(&stru_18040E2A0);
  DeleteCriticalSection(&stru_18040E270);
  v1 = (void *)xmmword_18040E240;
  if ( (_QWORD)xmmword_18040E240 )
  {
    Block = (void *)xmmword_18040E240;
    v6 = (qword_18040E250 - xmmword_18040E240) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v6 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v6);
      v1 = Block;
    }
    operator delete(v1);
    qword_18040E250 = 0LL;
    xmmword_18040E240 = 0LL;
  }
  v2 = (_QWORD **)qword_18040E230;
  **((_QWORD **)qword_18040E230 + 1) = 0LL;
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
  operator delete(qword_18040E230);
  v5 = (char *)qword_18040E210;
  qword_18040E210 = 0LL;
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v5);
}
