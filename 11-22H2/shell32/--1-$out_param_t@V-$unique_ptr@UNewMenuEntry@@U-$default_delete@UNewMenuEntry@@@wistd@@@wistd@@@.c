/*
 * XREFs of ??1?$out_param_t@V?$unique_ptr@UNewMenuEntry@@U?$default_delete@UNewMenuEntry@@@wistd@@@wistd@@@details@wil@@QEAA@XZ @ 0x1805DDB50
 * Callers:
 *     __lambda_9821f77c8078defda8eb326c50a5516d_::operator()_::_1_::dtor$2 @ 0x180185378 (__lambda_9821f77c8078defda8eb326c50a5516d_--operator()_--_1_--dtor$2.c)
 *     _StateRepoNewMenuCache::LookupShellNewExtensions_::_1_::dtor$49 @ 0x1801856C0 (_StateRepoNewMenuCache--LookupShellNewExtensions_--_1_--dtor$49.c)
 * Callees:
 *     ??_GNewMenuEntry@@QEAAPEAXI@Z @ 0x18006A99C (--_GNewMenuEntry@@QEAAPEAXI@Z.c)
 */

NewMenuEntry *__fastcall wil::details::out_param_t<wistd::unique_ptr<NewMenuEntry,wistd::default_delete<NewMenuEntry>>>::~out_param_t<wistd::unique_ptr<NewMenuEntry,wistd::default_delete<NewMenuEntry>>>(
        __int64 a1)
{
  NewMenuEntry *result; // rax
  NewMenuEntry *v2; // r8

  if ( *(_BYTE *)(a1 + 16) )
  {
    result = *(NewMenuEntry **)(a1 + 8);
    v2 = **(NewMenuEntry ***)a1;
    **(_QWORD **)a1 = result;
    if ( v2 )
      return NewMenuEntry::`scalar deleting destructor'(v2);
  }
  return result;
}
