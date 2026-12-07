/*
 * XREFs of ?Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ
 * Callers:
 *     ?InternalModify@CPinnedList@@IEAAJPEFBU_ITEMIDLIST@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z
 *     GetPreferenceFromRegistry
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 wil::details::in1diag3::Log_IfFailedWithExpected(
        wil::details::in1diag3 *this,
        __int64 a2,
        __int64 a3,
        const char *a4,
        unsigned int a5,
        ...)
{
  unsigned int v5; // eax
  unsigned int v7; // ebx
  unsigned int *v8; // r8

  v5 = 0;
  v7 = (unsigned int)a4;
  if ( (int)a4 < 0 )
  {
    if ( a5 )
    {
      v8 = &a5;
      do
      {
        v8 += 2;
        if ( (_DWORD)a4 == *v8 )
        {
          break;
        }
        ++v5;
      }
      while ( v5 < a5 );
    }
    if ( v5 == a5 )
    {
      wil::details::in1diag3::_Log_Hr(this, a2, a3, (const char *)(unsigned int)a4);
    }
  }
  return v7;
}
