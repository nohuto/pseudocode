/*
 * XREFs of ??1task_canceled@pplx@@UEAA@XZ @ 0x180232460
 * Callers:
 *     ??_GStreamException@bond@@UEAAPEAXI@Z @ 0x180233410 (--_GStreamException@bond@@UEAAPEAXI@Z.c)
 *     ??1CoreException@bond@@UEAA@XZ @ 0x180296C1C (--1CoreException@bond@@UEAA@XZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18002E8A0 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 */

void __fastcall pplx::task_canceled::~task_canceled(void **this)
{
  *this = &bond::StreamException::`vftable';
  std::string::_Tidy(this + 3, 1, 0LL);
  exception::~exception((exception *)this);
}
