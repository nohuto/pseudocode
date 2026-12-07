/*
 * XREFs of ??1ARM_EVENT@@UEAA@XZ
 * Callers:
 *     ??_GARM_EVENT@@UEAAPEAXI@Z
 * Callees:
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ
 */

void __fastcall ARM_EVENT::~ARM_EVENT(ARM_EVENT *this, __int64 a2)
{
  *(_QWORD *)this = &ARM_EVENT::`vftable';
  std::_Func_class<void,>::_Tidy((__int64)this + 8, a2);
  *(_QWORD *)this = &WORKER_THREAD_EVENT::`vftable';
}
