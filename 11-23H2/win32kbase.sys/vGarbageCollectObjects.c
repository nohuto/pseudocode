/*
 * XREFs of ?vGarbageCollectObjects@@YAXXZ
 * Callers:
 *     ?GrepCloseCurrentProcess@@YAHXZ
 * Callees:
 *     ??$vGarbageCollectObject@VBRUSHSELOBJGC@@@@YAXPEAUHOBJ__@@@Z
 *     ??$vGarbageCollectObject@VCOLORSPACEGC@@@@YAXPEAUHOBJ__@@@Z
 *     ??$vGarbageCollectObject@VEPATHOBJGC@@@@YAXPEAUHOBJ__@@@Z
 *     ??$vGarbageCollectObject@VSURFREFGC@@@@YAXPEAUHOBJ__@@@Z
 *     ??$vGarbageCollectObject@VXEPALOBJ2@@@@YAXPEAUHOBJ__@@@Z
 *     HmgIsProcessCleanupRequired
 *     HmgNextGarbageCollectible
 */

void __fastcall vGarbageCollectObjects(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 CurrentProcessWin32Process; // rax
  unsigned int v5; // ecx
  unsigned int v6; // ebx
  char v7; // [rsp+30h] [rbp+10h] BYREF
  struct HOBJ__ *v8; // [rsp+38h] [rbp+18h] BYREF

  v2 = *(_QWORD *)(SGDGetSessionState(a1) + 24);
  if ( *(_DWORD *)(v2 + 1908) )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v2, v1, v3);
    if ( CurrentProcessWin32Process )
    {
      CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    }
    if ( (unsigned int)HmgIsProcessCleanupRequired(CurrentProcessWin32Process) )
    {
      v8 = 0LL;
      v5 = 0;
      v7 = 30;
      while ( 1 )
      {
        v6 = HmgNextGarbageCollectible(v5, &v8, &v7);
        if ( !v6 )
        {
          break;
        }
        switch ( v7 )
        {
          case 5:
            vGarbageCollectObject<SURFREFGC>(v8);
            break;
          case 7:
            vGarbageCollectObject<EPATHOBJGC>(v8);
            break;
          case 8:
            vGarbageCollectObject<XEPALOBJ2>(v8);
            break;
          case 9:
            vGarbageCollectObject<COLORSPACEGC>(v8);
            break;
          case 16:
            vGarbageCollectObject<BRUSHSELOBJGC>(v8);
            break;
        }
        v5 = v6;
      }
    }
  }
}
