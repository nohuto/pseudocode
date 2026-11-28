/*
 * XREFs of ??1CInputMethodsData@@UEAA@XZ @ 0x1800F4E70
 * Callers:
 *     ??_GCInputMethodsData@@UEAAPEAXI@Z @ 0x1800F4F80 (--_GCInputMethodsData@@UEAAPEAXI@Z.c)
 *     _dynamic_atexit_destructor_for__g_InputMethodsData__ @ 0x18024DCA0 (_dynamic_atexit_destructor_for__g_InputMethodsData__.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CSupportedInputMethodsData@@QEAA@XZ @ 0x1800BD5A0 (--1CSupportedInputMethodsData@@QEAA@XZ.c)
 *     ??1CSelectedInputMethodsData@@QEAA@XZ @ 0x1801FFC54 (--1CSelectedInputMethodsData@@QEAA@XZ.c)
 */

void __fastcall CInputMethodsData::~CInputMethodsData(CInputMethodsData *this)
{
  void *v2; // rcx
  void *v3; // rcx
  CSupportedInputMethodsData *v4; // rdi
  CSelectedInputMethodsData *v5; // rdi
  void *v6; // rcx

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
  v4 = (CSupportedInputMethodsData *)*((_QWORD *)this + 25);
  *((_QWORD *)this + 25) = 0LL;
  if ( v4 )
  {
    CSupportedInputMethodsData::~CSupportedInputMethodsData(v4);
    operator delete(v4);
  }
  v5 = (CSelectedInputMethodsData *)*((_QWORD *)this + 24);
  *((_QWORD *)this + 24) = 0LL;
  if ( v5 )
  {
    CSelectedInputMethodsData::~CSelectedInputMethodsData(v5);
    operator delete(v5);
  }
  v6 = (void *)*((_QWORD *)this + 21);
  if ( v6 )
  {
    CoTaskMemFree(v6);
    *((_QWORD *)this + 21) = 0LL;
  }
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::~CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>((__int64)this);
}
