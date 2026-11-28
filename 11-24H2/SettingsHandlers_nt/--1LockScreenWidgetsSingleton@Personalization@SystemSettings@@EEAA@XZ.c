/*
 * XREFs of ??1LockScreenWidgetsSingleton@Personalization@SystemSettings@@EEAA@XZ @ 0x18005253C
 * Callers:
 *     ??_GLockScreenWidgetsSingleton@Personalization@SystemSettings@@EEAAPEAXI@Z @ 0x1801E40B0 (--_GLockScreenWidgetsSingleton@Personalization@SystemSettings@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??Fatomic_ref_count@impl@winrt@@QEAAIXZ @ 0x18005A0E0 (--Fatomic_ref_count@impl@winrt@@QEAAIXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     WINRT_IMPL_GetProcessHeap @ 0x18005ED6E (WINRT_IMPL_GetProcessHeap.c)
 *     WINRT_IMPL_HeapFree @ 0x18005ED92 (WINRT_IMPL_HeapFree.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006DC68 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetsSingleton::~LockScreenWidgetsSingleton(
        SystemSettings::Personalization::LockScreenWidgetsSingleton *this)
{
  char *v2; // rbx
  HANDLE ProcessHeap; // rax
  char *v4; // rbx
  HANDLE v5; // rax
  CO_MTA_USAGE_COOKIE v6; // rcx
  char *v7; // rcx
  void *v8; // rcx
  __int64 v9; // rdx
  _QWORD **v10; // rcx
  _QWORD *v11; // rcx
  _QWORD *v12; // rbx
  char *v13; // rcx
  unsigned __int64 v14; // [rsp+30h] [rbp+8h] BYREF
  void *Block; // [rsp+38h] [rbp+10h] BYREF

  *(_QWORD *)this = &SystemSettings::Personalization::LockScreenWidgetsSingleton::`vftable';
  v2 = (char *)*((_QWORD *)this + 31);
  if ( v2 )
  {
    if ( !(unsigned int)winrt::impl::atomic_ref_count::operator--(v2 + 24) )
    {
      ProcessHeap = WINRT_IMPL_GetProcessHeap();
      WINRT_IMPL_HeapFree(ProcessHeap, 0, v2);
    }
    *((_QWORD *)this + 31) = 0LL;
  }
  v4 = (char *)*((_QWORD *)this + 30);
  if ( v4 )
  {
    if ( !(unsigned int)winrt::impl::atomic_ref_count::operator--(v4 + 24) )
    {
      v5 = WINRT_IMPL_GetProcessHeap();
      WINRT_IMPL_HeapFree(v5, 0, v4);
    }
    *((_QWORD *)this + 30) = 0LL;
  }
  v6 = (CO_MTA_USAGE_COOKIE)*((_QWORD *)this + 27);
  if ( v6 )
  {
    CoDecrementMTAUsage(v6);
    *((_QWORD *)this + 27) = 0LL;
  }
  v7 = (char *)*((_QWORD *)this + 25);
  *((_QWORD *)this + 25) = 0LL;
  if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v7);
  DeleteCriticalSection((LPCRITICAL_SECTION)this + 4);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 112));
  v8 = (void *)*((_QWORD *)this + 8);
  if ( v8 )
  {
    v9 = *((_QWORD *)this + 10) - (_QWORD)v8;
    Block = (void *)*((_QWORD *)this + 8);
    v14 = v9 & 0xFFFFFFFFFFFFFFF8uLL;
    if ( (v9 & 0xFFFFFFFFFFFFFFF8uLL) >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v14);
      v8 = Block;
    }
    operator delete(v8);
    *((_QWORD *)this + 8) = 0LL;
    *((_QWORD *)this + 9) = 0LL;
    *((_QWORD *)this + 10) = 0LL;
  }
  v10 = (_QWORD **)*((_QWORD *)this + 6);
  *v10[1] = 0LL;
  v11 = *v10;
  if ( v11 )
  {
    do
    {
      v12 = (_QWORD *)*v11;
      operator delete(v11);
      v11 = v12;
    }
    while ( v12 );
  }
  operator delete(*((void **)this + 6));
  v13 = (char *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  if ( (unsigned __int64)(v13 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v13);
}
