/*
 * XREFs of ??1CKeyboardLogicSingleton@@UEAA@XZ @ 0x1800BD490
 * Callers:
 *     ??_ECKeyboardLogicSingleton@@UEAAPEAXI@Z @ 0x1800BD670 (--_ECKeyboardLogicSingleton@@UEAAPEAXI@Z.c)
 *     _dynamic_atexit_destructor_for__g_KeyboardLogicSingleton__ @ 0x18024DA80 (_dynamic_atexit_destructor_for__g_KeyboardLogicSingleton__.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CSupportedInputMethodsData@@QEAA@XZ @ 0x1800BD5A0 (--1CSupportedInputMethodsData@@QEAA@XZ.c)
 *     ??1CSelectedInputMethodsData@@QEAA@XZ @ 0x1801FFC54 (--1CSelectedInputMethodsData@@QEAA@XZ.c)
 */

void __fastcall CKeyboardLogicSingleton::~CKeyboardLogicSingleton(CKeyboardLogicSingleton *this)
{
  void *v2; // rcx
  void *v3; // rcx
  HMODULE v4; // rcx
  void *v5; // rdi
  void *v6; // rdi
  void *v7; // rcx

  v2 = (void *)*((_QWORD *)this + 32);
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *((_QWORD *)this + 32) = 0LL;
  }
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  v3 = (void *)*((_QWORD *)this + 29);
  if ( v3 )
  {
    CoTaskMemFree(v3);
    *((_QWORD *)this + 29) = 0LL;
  }
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  v4 = (HMODULE)*((_QWORD *)this + 27);
  if ( v4 )
    FreeLibrary(v4);
  v5 = (void *)*((_QWORD *)this + 25);
  if ( v5 )
  {
    CSupportedInputMethodsData::~CSupportedInputMethodsData(*((CSupportedInputMethodsData **)this + 25));
    operator delete(v5);
  }
  v6 = (void *)*((_QWORD *)this + 24);
  if ( v6 )
  {
    CSelectedInputMethodsData::~CSelectedInputMethodsData(*((CSelectedInputMethodsData **)this + 24));
    operator delete(v6);
  }
  v7 = (void *)*((_QWORD *)this + 21);
  if ( v7 )
  {
    CoTaskMemFree(v7);
    *((_QWORD *)this + 21) = 0LL;
  }
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::~CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>((__int64)this);
}
