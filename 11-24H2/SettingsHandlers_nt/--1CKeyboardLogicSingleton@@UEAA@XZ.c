/*
 * XREFs of ??1CKeyboardLogicSingleton@@UEAA@XZ @ 0x180039C98
 * Callers:
 *     ??_ECKeyboardLogicSingleton@@UEAAPEAXI@Z @ 0x180115040 (--_ECKeyboardLogicSingleton@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006DC68 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 *     ??_GCSelectedInputMethodsData@@QEAAPEAXI@Z @ 0x18011507C (--_GCSelectedInputMethodsData@@QEAAPEAXI@Z.c)
 *     ??_GCSupportedInputMethodsData@@QEAAPEAXI@Z @ 0x1801150F0 (--_GCSupportedInputMethodsData@@QEAAPEAXI@Z.c)
 */

void __fastcall CKeyboardLogicSingleton::~CKeyboardLogicSingleton(CKeyboardLogicSingleton *this, unsigned int a2)
{
  void *v3; // rcx
  void *v4; // rcx
  HMODULE v5; // rcx
  CSupportedInputMethodsData *v6; // rcx
  CSelectedInputMethodsData *v7; // rcx
  void *v8; // rcx
  CO_MTA_USAGE_COOKIE v9; // rcx
  char *v10; // rcx
  void *v11; // rcx
  __int64 v12; // rdx
  _QWORD **v13; // rcx
  _QWORD *v14; // rcx
  _QWORD *v15; // rbx
  char *v16; // rcx
  unsigned __int64 v17; // [rsp+30h] [rbp+8h] BYREF
  void *Block; // [rsp+38h] [rbp+10h] BYREF

  v3 = (void *)*((_QWORD *)this + 40);
  if ( v3 )
  {
    CoTaskMemFree(v3);
    *((_QWORD *)this + 40) = 0LL;
  }
  *((_QWORD *)this + 41) = 0LL;
  *((_QWORD *)this + 42) = 0LL;
  v4 = (void *)*((_QWORD *)this + 37);
  if ( v4 )
  {
    CoTaskMemFree(v4);
    *((_QWORD *)this + 37) = 0LL;
  }
  *((_QWORD *)this + 38) = 0LL;
  *((_QWORD *)this + 39) = 0LL;
  v5 = (HMODULE)*((_QWORD *)this + 35);
  if ( v5 )
    FreeLibrary(v5);
  v6 = (CSupportedInputMethodsData *)*((_QWORD *)this + 33);
  if ( v6 )
    CSupportedInputMethodsData::`scalar deleting destructor'(v6, a2);
  v7 = (CSelectedInputMethodsData *)*((_QWORD *)this + 32);
  if ( v7 )
    CSelectedInputMethodsData::`scalar deleting destructor'(v7, a2);
  v8 = (void *)*((_QWORD *)this + 29);
  if ( v8 )
  {
    CoTaskMemFree(v8);
    *((_QWORD *)this + 29) = 0LL;
  }
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  v9 = (CO_MTA_USAGE_COOKIE)*((_QWORD *)this + 27);
  if ( v9 )
  {
    CoDecrementMTAUsage(v9);
    *((_QWORD *)this + 27) = 0LL;
  }
  v10 = (char *)*((_QWORD *)this + 25);
  *((_QWORD *)this + 25) = 0LL;
  if ( (unsigned __int64)(v10 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v10);
  DeleteCriticalSection((LPCRITICAL_SECTION)this + 4);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 112));
  v11 = (void *)*((_QWORD *)this + 8);
  if ( v11 )
  {
    v12 = *((_QWORD *)this + 10) - (_QWORD)v11;
    Block = (void *)*((_QWORD *)this + 8);
    v17 = v12 & 0xFFFFFFFFFFFFFFF8uLL;
    if ( (v12 & 0xFFFFFFFFFFFFFFF8uLL) >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v17);
      v11 = Block;
    }
    operator delete(v11);
    *((_QWORD *)this + 8) = 0LL;
    *((_QWORD *)this + 9) = 0LL;
    *((_QWORD *)this + 10) = 0LL;
  }
  v13 = (_QWORD **)*((_QWORD *)this + 6);
  *v13[1] = 0LL;
  v14 = *v13;
  if ( v14 )
  {
    do
    {
      v15 = (_QWORD *)*v14;
      operator delete(v14);
      v14 = v15;
    }
    while ( v15 );
  }
  operator delete(*((void **)this + 6));
  v16 = (char *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  if ( (unsigned __int64)(v16 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v16);
}
