/*
 * XREFs of ?GetNotesAppId@NotesManager@@EEAAJPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall NotesManager::GetNotesAppId(NotesManager *this, unsigned __int16 **a2)
{
  __int64 *v2; // rcx
  int v3; // ebx
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (__int64 *)((char *)this + 320);
  *a2 = 0LL;
  if ( *v2 && *(_WORD *)*v2 )
  {
    v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(v2, a2);
    if ( v3 >= 0 )
    {
      return 0LL;
    }
    v4 = 2499LL;
  }
  else
  {
    v3 = -2147418113;
    v4 = 2497LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v4,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)(unsigned int)v3);
  return (unsigned int)v3;
}
