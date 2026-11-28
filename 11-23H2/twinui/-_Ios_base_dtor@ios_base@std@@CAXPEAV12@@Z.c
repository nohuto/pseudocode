/*
 * XREFs of ?_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z @ 0x18009C24C
 * Callers:
 *     ??1?$basic_ios@GU?$char_traits@G@std@@@std@@UEAA@XZ @ 0x180231D20 (--1-$basic_ios@GU-$char_traits@G@std@@@std@@UEAA@XZ.c)
 *     ??_Gios_base@std@@UEAAPEAXI@Z @ 0x180233450 (--_Gios_base@std@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@ios_base@std@@AEAAXXZ @ 0x18009C298 (-_Tidy@ios_base@std@@AEAAXXZ.c)
 *     ??_Glocale@std@@QEAAPEAXI@Z @ 0x180233498 (--_Glocale@std@@QEAAPEAXI@Z.c)
 */

void __fastcall std::ios_base::_Ios_base_dtor(struct std::ios_base *this)
{
  __int64 v1; // rax
  std::locale *v3; // rcx

  v1 = *((_QWORD *)this + 1);
  if ( !v1 || (--byte_18054A5A0[v1], byte_18054A5A0[v1] <= 0) )
  {
    std::ios_base::_Tidy(this);
    v3 = (std::locale *)*((_QWORD *)this + 8);
    if ( v3 )
      std::locale::`scalar deleting destructor'(v3, 1u);
  }
}
