/*
 * XREFs of ??1task_canceled@pplx@@UEAA@XZ
 * Callers:
 *     ??1CoreException@bond@@UEAA@XZ
 *     ??_GStreamException@bond@@UEAAPEAXI@Z
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z
 */

void __fastcall pplx::task_canceled::~task_canceled(const void **this)
{
  *this = &bond::StreamException::`vftable';
  std::string::_Tidy(this + 3, 1, 0LL);
  exception::~exception((exception *)this);
}
