/*
 * XREFs of ??0failure@ios_base@std@@QEAA@PEBDAEBVerror_code@2@@Z
 * Callers:
 *     ?clear@ios_base@std@@QEAAXH_N@Z
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
std::ios_base::failure *__fastcall std::ios_base::failure::failure(
        std::ios_base::failure *this,
        char *a2,
        const struct std::error_code *a3)
{
  __int128 v5; // xmm6
  const void **v6; // rax
  std::ios_base::failure *v8; // [rsp+20h] [rbp-48h] BYREF
  const void *v9[4]; // [rsp+28h] [rbp-40h] BYREF

  v8 = this;
  std::string::string(v9, a2);
  v5 = *(_OWORD *)a3;
  v6 = v9;
  if ( v9[3] >= (const void *)0x10 )
  {
    v6 = (const void **)v9[0];
  }
  v8 = (std::ios_base::failure *)v6;
  exception::exception((__int64)this, (__int64)&v8);
  *(_QWORD *)this = &std::system_error::`vftable';
  *(_OWORD *)((char *)this + 24) = v5;
  std::string::_Tidy(v9, 1, 0LL);
  *(_QWORD *)this = &std::system_error::`vftable';
  return this;
}
