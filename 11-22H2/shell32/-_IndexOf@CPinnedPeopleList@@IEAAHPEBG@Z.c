/*
 * XREFs of ?_IndexOf@CPinnedPeopleList@@IEAAHPEBG@Z @ 0x18041AA64
 * Callers:
 *     ?AddPinAtIndex@CPinnedPeopleList@@UEAAJPEBGIW4PeopleEventSource@@@Z @ 0x180419100 (-AddPinAtIndex@CPinnedPeopleList@@UEAAJPEBGIW4PeopleEventSource@@@Z.c)
 *     ?IsPinned@CPinnedPeopleList@@UEAAJPEBG@Z @ 0x180419BC0 (-IsPinned@CPinnedPeopleList@@UEAAJPEBG@Z.c)
 *     ?RemovePin@CPinnedPeopleList@@UEAAJPEBGW4PeopleEventSource@@@Z @ 0x18041A4E0 (-RemovePin@CPinnedPeopleList@@UEAAJPEBGW4PeopleEventSource@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPinnedPeopleList::_IndexOf(CPinnedPeopleList *this, const unsigned __int16 *a2)
{
  unsigned int v2; // r8d
  unsigned int v3; // eax
  __int64 v5; // rdi
  __int64 v6; // r9
  _QWORD *i; // r10
  const unsigned __int16 *v8; // rcx
  int v9; // ebx
  int v10; // edx

  v2 = -1;
  v3 = 0;
  if ( *((int *)this + 6) > 0 )
  {
    v5 = *((int *)this + 6);
    v6 = 0LL;
    for ( i = (_QWORD *)*((_QWORD *)this + 2); ; ++i )
    {
      v8 = a2;
      do
      {
        v9 = *(const unsigned __int16 *)((char *)v8 + *i - (_QWORD)a2);
        v10 = *v8 - v9;
        if ( v10 )
          break;
        ++v8;
      }
      while ( v9 );
      if ( !v10 )
        break;
      ++v3;
      if ( ++v6 >= v5 )
        return v2;
    }
    return v3;
  }
  return v2;
}
