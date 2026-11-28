/*
 * XREFs of ??1?$out_param_t@V?$unique_ptr@UNewMenuEntry@@U?$default_delete@UNewMenuEntry@@@wistd@@@wistd@@@details@wil@@QEAA@XZ @ 0x1805DD240
 * Callers:
 *     _StateRepoNewMenuCache::LookupShellNewExtensions_::_1_::dtor$49 @ 0x180186D10 (_StateRepoNewMenuCache--LookupShellNewExtensions_--_1_--dtor$49.c)
 *     __lambda_9821f77c8078defda8eb326c50a5516d_::operator()_::_1_::dtor$2 @ 0x180186DDC (__lambda_9821f77c8078defda8eb326c50a5516d_--operator()_--_1_--dtor$2.c)
 * Callees:
 *     ??_GNewMenuEntry@@QEAAPEAXI@Z @ 0x18006B5AC (--_GNewMenuEntry@@QEAAPEAXI@Z.c)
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
