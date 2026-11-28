/*
 * XREFs of _SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance_::_2_::_dynamic_atexit_destructor_for__instance__ @ 0x1802D22C0
 * Callers:
 *     <none>
 * Callees:
 *     ??Fatomic_ref_count@impl@winrt@@QEAAIXZ @ 0x18005A0E0 (--Fatomic_ref_count@impl@winrt@@QEAAIXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     WINRT_IMPL_GetProcessHeap @ 0x18005ED6E (WINRT_IMPL_GetProcessHeap.c)
 *     WINRT_IMPL_HeapFree @ 0x18005ED92 (WINRT_IMPL_HeapFree.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006DC68 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance_::_2_::_dynamic_atexit_destructor_for__instance__()
{
  void *v0; // rbx
  HANDLE ProcessHeap; // rax
  void *v2; // rbx
  HANDLE v3; // rax
  char *v4; // rcx
  void *v5; // rcx
  _QWORD **v6; // rcx
  _QWORD *v7; // rcx
  _QWORD *v8; // rbx
  char *v9; // rcx
  unsigned __int64 v10; // [rsp+30h] [rbp+8h] BYREF
  void *Block; // [rsp+38h] [rbp+10h] BYREF

  v0 = qword_18040EA98;
  qword_18040E9A0 = (__int64)&SystemSettings::Personalization::LockScreenWidgetsSingleton::`vftable';
  if ( qword_18040EA98 )
  {
    if ( !(unsigned int)winrt::impl::atomic_ref_count::operator--((volatile signed __int32 *)qword_18040EA98 + 6) )
    {
      ProcessHeap = WINRT_IMPL_GetProcessHeap();
      WINRT_IMPL_HeapFree(ProcessHeap, 0, v0);
    }
    qword_18040EA98 = 0LL;
  }
  v2 = qword_18040EA90;
  if ( qword_18040EA90 )
  {
    if ( !(unsigned int)winrt::impl::atomic_ref_count::operator--((volatile signed __int32 *)qword_18040EA90 + 6) )
    {
      v3 = WINRT_IMPL_GetProcessHeap();
      WINRT_IMPL_HeapFree(v3, 0, v2);
    }
    qword_18040EA90 = 0LL;
  }
  if ( qword_18040EA78 )
  {
    CoDecrementMTAUsage(qword_18040EA78);
    qword_18040EA78 = 0LL;
  }
  v4 = (char *)qword_18040EA68;
  qword_18040EA68 = 0LL;
  if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v4);
  DeleteCriticalSection(&stru_18040EA40);
  DeleteCriticalSection(&stru_18040EA10);
  v5 = (void *)xmmword_18040E9E0;
  if ( (_QWORD)xmmword_18040E9E0 )
  {
    Block = (void *)xmmword_18040E9E0;
    v10 = (qword_18040E9F0 - xmmword_18040E9E0) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v10 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v10);
      v5 = Block;
    }
    operator delete(v5);
    qword_18040E9F0 = 0LL;
    xmmword_18040E9E0 = 0LL;
  }
  v6 = (_QWORD **)qword_18040E9D0;
  **((_QWORD **)qword_18040E9D0 + 1) = 0LL;
  v7 = *v6;
  if ( v7 )
  {
    do
    {
      v8 = (_QWORD *)*v7;
      operator delete(v7);
      v7 = v8;
    }
    while ( v8 );
  }
  operator delete(qword_18040E9D0);
  v9 = (char *)qword_18040E9B0;
  qword_18040E9B0 = 0LL;
  if ( (unsigned __int64)(v9 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v9);
}
