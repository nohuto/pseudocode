/*
 * XREFs of ?Initialize@CQueryWithLinguisticAlternatives@@QEAAJPEAUILinguisticAlternativeGenerator@@PEBGIIH@Z @ 0x18046D8D0
 * Callers:
 *     ?GenerateAlternatives@CLinguisticAlternativeGenerator@@UEAAJPEBGIIPEAPEAUIQueryWithLinguisticAlternatives@@@Z @ 0x18046D270 (-GenerateAlternatives@CLinguisticAlternativeGenerator@@UEAAJPEBGIIPEAPEAUIQueryWithLinguisticAlt.c)
 *     ?OnEndEdit@CLinguisticAlternativeGenerator@@UEAAJPEAUITfContext@@KPEAUITfEditRecord@@@Z @ 0x18046DA20 (-OnEndEdit@CLinguisticAlternativeGenerator@@UEAAJPEAUITfContext@@KPEAUITfEditRecord@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CQueryWithLinguisticAlternatives::Initialize(
        CQueryWithLinguisticAlternatives *this,
        struct ILinguisticAlternativeGenerator *a2,
        const unsigned __int16 *a3,
        int a4,
        __int64 a5,
        __int64 a6)
{
  struct ILinguisticAlternativeGenerator *v10; // rcx
  LPVOID *v11; // rdi
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned __int64 v14; // r9

  v10 = (struct ILinguisticAlternativeGenerator *)*((_QWORD *)this + 3);
  if ( v10 != a2 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(struct ILinguisticAlternativeGenerator *))(*(_QWORD *)a2 + 8LL))(a2);
      v10 = (struct ILinguisticAlternativeGenerator *)*((_QWORD *)this + 3);
    }
    *((_QWORD *)this + 3) = a2;
    if ( v10 )
      (*(void (__fastcall **)(struct ILinguisticAlternativeGenerator *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  *((_DWORD *)this + 10) = a4;
  *((_DWORD *)this + 11) = a5;
  *((_DWORD *)this + 12) = a6;
  v11 = (LPVOID *)((char *)this + 32);
  CoTaskMemFree(*v11);
  if ( !a3 )
    a3 = &pszStart;
  v14 = -1LL;
  do
    ++v14;
  while ( a3[v14] );
  return _AllocStringWorker<CTCoAllocPolicy>(v13, v12, a3, v14, a5, (char **)v11);
}
