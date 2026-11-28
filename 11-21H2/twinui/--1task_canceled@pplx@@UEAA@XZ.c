/*
 * XREFs of ??1task_canceled@pplx@@UEAA@XZ @ 0x18021BB8C
 * Callers:
 *     ??_GStreamException@bond@@UEAAPEAXI@Z @ 0x18021DD80 (--_GStreamException@bond@@UEAAPEAXI@Z.c)
 *     ??1CoreException@bond@@UEAA@XZ @ 0x18027F66C (--1CoreException@bond@@UEAA@XZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180023DDC (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 */

void __fastcall pplx::task_canceled::~task_canceled(void **this)
{
  *this = &bond::StreamException::`vftable';
  std::string::_Tidy(this + 3, 1, 0LL);
  exception::~exception((exception *)this);
}
