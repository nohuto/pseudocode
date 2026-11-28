/*
 * XREFs of ??1CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x180052CE0
 * Callers:
 *     ??_ECTraySettingsSingleton@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18010F830 (--_ECTraySettingsSingleton@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_EAeroSnapSingleton@MultiTasking@SystemSettings@@UEAAPEAXI@Z @ 0x180221CA0 (--_EAeroSnapSingleton@MultiTasking@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006DC68 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::NotificationsDataModel::CTraySettingsSingleton::~CTraySettingsSingleton(
        SystemSettings::NotificationsDataModel::CTraySettingsSingleton *this)
{
  __int64 v2; // rcx
  CO_MTA_USAGE_COOKIE v3; // rcx
  char *v4; // rcx
  void *v5; // rcx
  _QWORD **v6; // rcx
  _QWORD *v7; // rcx
  _QWORD *v8; // rbx
  char *v9; // rcx
  unsigned __int64 v10; // [rsp+30h] [rbp+8h] BYREF
  void *Block; // [rsp+38h] [rbp+10h] BYREF

  v2 = *((_QWORD *)this + 29);
  if ( v2 )
  {
    *((_QWORD *)this + 29) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v3 = (CO_MTA_USAGE_COOKIE)*((_QWORD *)this + 27);
  if ( v3 )
  {
    CoDecrementMTAUsage(v3);
    *((_QWORD *)this + 27) = 0LL;
  }
  v4 = (char *)*((_QWORD *)this + 25);
  *((_QWORD *)this + 25) = 0LL;
  if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v4);
  DeleteCriticalSection((LPCRITICAL_SECTION)this + 4);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 112));
  v5 = (void *)*((_QWORD *)this + 8);
  if ( v5 )
  {
    v10 = (*((_QWORD *)this + 10) - (_QWORD)v5) & 0xFFFFFFFFFFFFFFF8uLL;
    Block = v5;
    if ( v10 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v10);
      v5 = Block;
    }
    operator delete(v5);
    *((_QWORD *)this + 8) = 0LL;
    *((_QWORD *)this + 9) = 0LL;
    *((_QWORD *)this + 10) = 0LL;
  }
  v6 = (_QWORD **)*((_QWORD *)this + 6);
  *v6[1] = 0LL;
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
  operator delete(*((void **)this + 6));
  v9 = (char *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  if ( (unsigned __int64)(v9 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v9);
}
