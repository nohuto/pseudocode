/*
 * XREFs of ??1CQueryWithLinguisticAlternatives@@UEAA@XZ @ 0x1804FB160
 * Callers:
 *     ??_ECQueryWithLinguisticAlternatives@@UEAAPEAXI@Z @ 0x1804FB220 (--_ECQueryWithLinguisticAlternatives@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?s_FreeAlternatives@CLinguisticAlternativeGenerator@@SAXIPEAPEAG@Z @ 0x1804FDBD8 (-s_FreeAlternatives@CLinguisticAlternativeGenerator@@SAXIPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CQueryWithLinguisticAlternatives::~CQueryWithLinguisticAlternatives(
        CQueryWithLinguisticAlternatives *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CQueryWithLinguisticAlternatives::`vftable'{for `IQueryWithLinguisticAlternatives'};
  *((_QWORD *)this + 1) = &CQueryWithLinguisticAlternatives::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDetachableAlternatives>'};
  CLinguisticAlternativeGenerator::s_FreeAlternatives(*((_DWORD *)this + 14), *((unsigned __int16 ***)this + 8));
  CoTaskMemFree(*((LPVOID *)this + 4));
  v2 = *((_QWORD *)this + 3);
  if ( v2 )
  {
    *((_QWORD *)this + 3) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  *((_DWORD *)this + 5) = -1073741823;
}
