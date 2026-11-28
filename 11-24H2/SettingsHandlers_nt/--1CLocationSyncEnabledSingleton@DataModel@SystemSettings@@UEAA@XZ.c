/*
 * XREFs of ??1CLocationSyncEnabledSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x18003E120
 * Callers:
 *     ??_ECLocationSyncEnabledSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1802338F0 (--_ECLocationSyncEnabledSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006DC68 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 */

void __fastcall SystemSettings::DataModel::CLocationSyncEnabledSingleton::~CLocationSyncEnabledSingleton(
        SystemSettings::DataModel::CLocationSyncEnabledSingleton *this)
{
  CO_MTA_USAGE_COOKIE v2; // rcx
  char *v3; // rcx
  void *v4; // rcx
  __int64 v5; // rdx
  _QWORD **v6; // rcx
  _QWORD *v7; // rcx
  _QWORD *v8; // rbx
  char *v9; // rcx
  unsigned __int64 v10; // [rsp+30h] [rbp+8h] BYREF
  void *Block; // [rsp+38h] [rbp+10h] BYREF

  *(_QWORD *)this = &SystemSettings::DataModel::CLocationSyncEnabledSingleton::`vftable';
  if ( *((_QWORD *)this + 29) )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion();
    *((_QWORD *)this + 29) = 0LL;
  }
  v2 = (CO_MTA_USAGE_COOKIE)*((_QWORD *)this + 27);
  if ( v2 )
  {
    CoDecrementMTAUsage(v2);
    *((_QWORD *)this + 27) = 0LL;
  }
  v3 = (char *)*((_QWORD *)this + 25);
  *((_QWORD *)this + 25) = 0LL;
  if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v3);
  DeleteCriticalSection((LPCRITICAL_SECTION)this + 4);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 112));
  v4 = (void *)*((_QWORD *)this + 8);
  if ( v4 )
  {
    v5 = *((_QWORD *)this + 10) - (_QWORD)v4;
    Block = (void *)*((_QWORD *)this + 8);
    v10 = v5 & 0xFFFFFFFFFFFFFFF8uLL;
    if ( (v5 & 0xFFFFFFFFFFFFFFF8uLL) >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v10);
      v4 = Block;
    }
    operator delete(v4);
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
