/*
 * XREFs of ??1?$out_param_t@V?$unique_ptr@UNewMenuEntry@@U?$default_delete@UNewMenuEntry@@@wistd@@@wistd@@@details@wil@@QEAA@XZ @ 0x18008DE88
 * Callers:
 *     _StateRepoNewMenuCache::AddShellNewExtension_::_1_::dtor$2 @ 0x180151F50 (_StateRepoNewMenuCache--AddShellNewExtension_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void *__fastcall wil::details::out_param_t<wistd::unique_ptr<NewMenuEntry,wistd::default_delete<NewMenuEntry>>>::~out_param_t<wistd::unique_ptr<NewMenuEntry,wistd::default_delete<NewMenuEntry>>>(
        __int64 a1)
{
  NewMenuEntry **v1; // rdx
  void *result; // rax
  NewMenuEntry *v3; // r8

  if ( *(_BYTE *)(a1 + 16) )
  {
    v1 = *(NewMenuEntry ***)a1;
    result = *(void **)(a1 + 8);
    v3 = **(NewMenuEntry ***)a1;
    **(_QWORD **)a1 = result;
    if ( v3 )
      return NewMenuEntry::`scalar deleting destructor'(v3, (unsigned int)v1);
  }
  return result;
}
