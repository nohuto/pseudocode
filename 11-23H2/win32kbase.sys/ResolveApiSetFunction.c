/*
 * XREFs of ?ResolveApiSetFunction@@YAJPEAU_Win32kApiSetFunction@@PEAD1HPEAX@Z
 * Callers:
 *     ?ResolveApiSetHost@@YAJPEAU_Win32kApiSet@@PEAX@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall ResolveApiSetFunction(
        struct _Win32kApiSetFunction *a1,
        char *a2,
        char *a3,
        int a4,
        PVOID BaseOfImage)
{
  _BYTE *ExportedRoutineByName; // rdi
  int v9; // ecx
  signed __int64 v10; // rdi
  __int64 v11; // rax

  ExportedRoutineByName = RtlFindExportedRoutineByName(BaseOfImage, a2);
  if ( ExportedRoutineByName && *(_DWORD *)RtlFindExportedRoutineByName(BaseOfImage, a3) == a4 )
  {
    v9 = 0;
    if ( a4 <= 0 )
    {
      return 0LL;
    }
    v10 = ExportedRoutineByName - (_BYTE *)a1;
    while ( 1 )
    {
      v11 = *(_QWORD *)((char *)a1 + v10);
      *(_QWORD *)a1 = v11;
      if ( !v11 )
      {
        break;
      }
      ++v9;
      a1 = (struct _Win32kApiSetFunction *)((char *)a1 + 8);
      if ( v9 >= a4 )
      {
        return 0LL;
      }
    }
  }
  return 3221225524LL;
}
