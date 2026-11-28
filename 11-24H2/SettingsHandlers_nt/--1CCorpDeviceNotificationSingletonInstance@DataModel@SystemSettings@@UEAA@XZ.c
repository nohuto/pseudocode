/*
 * XREFs of ??1CCorpDeviceNotificationSingletonInstance@DataModel@SystemSettings@@UEAA@XZ @ 0x18003B150
 * Callers:
 *     ??_ECCorpDeviceNotificationSingletonInstance@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801F5AC0 (--_ECCorpDeviceNotificationSingletonInstance@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006DC68 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 */

void __fastcall SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance::~CCorpDeviceNotificationSingletonInstance(
        SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance *this)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  CO_MTA_USAGE_COOKIE v5; // rcx
  char *v6; // rcx
  void *v7; // rcx
  __int64 v8; // rdx
  _QWORD **v9; // rcx
  _QWORD *v10; // rcx
  _QWORD *v11; // rbx
  char *v12; // rcx
  unsigned __int64 v13; // [rsp+30h] [rbp+8h] BYREF
  void *Block; // [rsp+38h] [rbp+10h] BYREF

  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 312));
  v2 = (void *)*((_QWORD *)this + 36);
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *((_QWORD *)this + 36) = 0LL;
  }
  *((_QWORD *)this + 37) = 0LL;
  *((_QWORD *)this + 38) = 0LL;
  v3 = (void *)*((_QWORD *)this + 33);
  if ( v3 )
  {
    CoTaskMemFree(v3);
    *((_QWORD *)this + 33) = 0LL;
  }
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  v4 = (void *)*((_QWORD *)this + 30);
  if ( v4 )
  {
    CoTaskMemFree(v4);
    *((_QWORD *)this + 30) = 0LL;
  }
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  v5 = (CO_MTA_USAGE_COOKIE)*((_QWORD *)this + 27);
  if ( v5 )
  {
    CoDecrementMTAUsage(v5);
    *((_QWORD *)this + 27) = 0LL;
  }
  v6 = (char *)*((_QWORD *)this + 25);
  *((_QWORD *)this + 25) = 0LL;
  if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v6);
  DeleteCriticalSection((LPCRITICAL_SECTION)this + 4);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 112));
  v7 = (void *)*((_QWORD *)this + 8);
  if ( v7 )
  {
    v8 = *((_QWORD *)this + 10) - (_QWORD)v7;
    Block = (void *)*((_QWORD *)this + 8);
    v13 = v8 & 0xFFFFFFFFFFFFFFF8uLL;
    if ( (v8 & 0xFFFFFFFFFFFFFFF8uLL) >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v13);
      v7 = Block;
    }
    operator delete(v7);
    *((_QWORD *)this + 8) = 0LL;
    *((_QWORD *)this + 9) = 0LL;
    *((_QWORD *)this + 10) = 0LL;
  }
  v9 = (_QWORD **)*((_QWORD *)this + 6);
  *v9[1] = 0LL;
  v10 = *v9;
  if ( v10 )
  {
    do
    {
      v11 = (_QWORD *)*v10;
      operator delete(v10);
      v10 = v11;
    }
    while ( v11 );
  }
  operator delete(*((void **)this + 6));
  v12 = (char *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  if ( (unsigned __int64)(v12 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v12);
}
