/*
 * XREFs of ?CleanupPvtData@@YAXPEAVPFF@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0SEMOBJ@@QEAA@PEAUHSEMAPHORE__@@@Z
 *     ??1SEMOBJ@@QEAA@XZ
 */

void __fastcall CleanupPvtData(struct PFF *a1)
{
  struct Gre::Base::SESSION_GLOBALS *v2; // rax
  unsigned int CurrentThreadId; // eax
  __int64 v4; // r8
  __int64 i; // rcx
  char v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = Gre::Base::Globals(a1);
  SEMOBJ::SEMOBJ((SEMOBJ *)&v6, *((_QWORD *)v2 + 6));
  CurrentThreadId = (unsigned int)PsGetCurrentThreadId();
  v4 = *((_QWORD *)a1 + 18);
  if ( v4 )
  {
    if ( (*(_DWORD *)(v4 + 8) & 4) != 0 && *(_DWORD *)(v4 + 12) == CurrentThreadId )
    {
      i = *((_QWORD *)a1 + 18);
      *((_QWORD *)a1 + 18) = *(_QWORD *)(v4 + 16);
LABEL_11:
      Win32FreePool((void *)i);
    }
    else
    {
      for ( i = *(_QWORD *)(v4 + 16); i; i = *(_QWORD *)(i + 16) )
      {
        if ( (*(_DWORD *)(i + 8) & 4) != 0 && *(_DWORD *)(i + 12) == CurrentThreadId )
        {
          *(_QWORD *)(v4 + 16) = *(_QWORD *)(i + 16);
          goto LABEL_11;
        }
        v4 = i;
      }
    }
  }
  SEMOBJ::~SEMOBJ((SEMOBJ *)&v6);
}
