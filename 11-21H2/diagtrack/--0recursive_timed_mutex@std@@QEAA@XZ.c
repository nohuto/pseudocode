/*
 * XREFs of ??0recursive_timed_mutex@std@@QEAA@XZ @ 0x1801E08BC
 * Callers:
 *     ??0UtcApiManagerBase@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E0818 (--0UtcApiManagerBase@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0UtcApiManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E898C (--0UtcApiManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

std::recursive_timed_mutex *__fastcall std::recursive_timed_mutex::recursive_timed_mutex(
        std::recursive_timed_mutex *this)
{
  std::recursive_timed_mutex *result; // rax

  _Mtx_init_in_situ(this, 2);
  _Cnd_init_in_situ((std::recursive_timed_mutex *)((char *)this + 80));
  *((_DWORD *)this + 38) = 0;
  result = this;
  *((_DWORD *)this + 39) = 0;
  return result;
}
