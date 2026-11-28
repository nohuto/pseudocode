/*
 * XREFs of ??1CHighContrastHelper@DataModel@SystemSettings@@UEAA@XZ @ 0x180039540
 * Callers:
 *     ??_GCHighContrastHelper@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800ACEB0 (--_GCHighContrastHelper@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006DC68 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CHighContrastHelper::~CHighContrastHelper(
        SystemSettings::DataModel::CHighContrastHelper *this)
{
  __int64 v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  __int64 v5; // rcx
  CO_MTA_USAGE_COOKIE v6; // rcx
  char *v7; // rcx
  void *v8; // rcx
  _QWORD **v9; // rcx
  _QWORD *v10; // rcx
  _QWORD *v11; // rbx
  char *v12; // rcx
  unsigned __int64 v13; // [rsp+30h] [rbp+8h] BYREF
  void *Block; // [rsp+38h] [rbp+10h] BYREF

  *(_QWORD *)this = &SystemSettings::DataModel::CHighContrastHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>'};
  *((_QWORD *)this + 29) = &SystemSettings::DataModel::CHighContrastHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  v2 = *((_QWORD *)this + 45);
  if ( v2 )
  {
    *((_QWORD *)this + 45) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v3 = (void *)*((_QWORD *)this + 41);
  if ( v3 )
  {
    CoTaskMemFree(v3);
    *((_QWORD *)this + 41) = 0LL;
  }
  *((_QWORD *)this + 42) = 0LL;
  *((_QWORD *)this + 44) = 0LL;
  v4 = (void *)*((_QWORD *)this + 37);
  if ( v4 )
  {
    CoTaskMemFree(v4);
    *((_QWORD *)this + 37) = 0LL;
  }
  *((_QWORD *)this + 38) = 0LL;
  *((_QWORD *)this + 40) = 0LL;
  v5 = *((_QWORD *)this + 36);
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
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
    v13 = (*((_QWORD *)this + 10) - (_QWORD)v8) & 0xFFFFFFFFFFFFFFF8uLL;
    Block = v8;
    if ( v13 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v13);
      v8 = Block;
    }
    operator delete(v8);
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
