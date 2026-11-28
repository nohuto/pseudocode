/*
 * XREFs of ?OnSingletonDeinit@CInputMethodsData@@MEAAXXZ @ 0x1800F56C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CSupportedInputMethodsData@@QEAA@XZ @ 0x1800BD5A0 (--1CSupportedInputMethodsData@@QEAA@XZ.c)
 *     ??1CSelectedInputMethodsData@@QEAA@XZ @ 0x1801FFC54 (--1CSelectedInputMethodsData@@QEAA@XZ.c)
 */

void __fastcall CInputMethodsData::OnSingletonDeinit(CInputMethodsData *this)
{
  void *v2; // rcx
  CSelectedInputMethodsData *v3; // rdi
  CSupportedInputMethodsData *v4; // rdi
  HMODULE v5; // rcx

  v2 = (void *)*((_QWORD *)this + 21);
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *((_QWORD *)this + 21) = 0LL;
  }
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  v3 = (CSelectedInputMethodsData *)*((_QWORD *)this + 24);
  *((_QWORD *)this + 24) = 0LL;
  if ( v3 )
  {
    CSelectedInputMethodsData::~CSelectedInputMethodsData(v3);
    operator delete(v3);
  }
  v4 = (CSupportedInputMethodsData *)*((_QWORD *)this + 25);
  *((_QWORD *)this + 25) = 0LL;
  if ( v4 )
  {
    CSupportedInputMethodsData::~CSupportedInputMethodsData(v4);
    operator delete(v4);
  }
  *((_QWORD *)this + 26) = 0LL;
  v5 = (HMODULE)*((_QWORD *)this + 27);
  if ( v5 )
  {
    FreeLibrary(v5);
    *((_QWORD *)this + 27) = 0LL;
    *((_QWORD *)this + 28) = 0LL;
  }
}
