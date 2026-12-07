/*
 * XREFs of InitializeWin32kCall
 * Callers:
 *     Win32kBaseDriverEntry
 * Callees:
 *     ?ResolveApiSetHost@@YAJPEAU_Win32kApiSet@@PEAX@Z
 *     ?SetWin32kSilo@@YAPEAU_EJOB@@AEAPEAX@Z
 */

__int64 __fastcall InitializeWin32kCall(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebp
  __int64 CurrentProcess; // rax
  int v5; // edi
  _EJOB *v6; // rsi
  wchar_t ***v7; // rbx
  void *v9; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  CurrentProcess = PsGetCurrentProcess(a1, a2, a3);
  v9 = *(void **)(PsGetProcessPeb(CurrentProcess) + 104);
  v5 = 0;
  v6 = SetWin32kSilo(&v9);
  if ( off_1C027E448 )
  {
    v7 = &off_1C027E448;
    do
    {
      v3 = ResolveApiSetHost((struct _Win32kApiSet *)(&Win32kApiSetTable + 3 * v5), (__int64)v9);
      if ( v3 < 0 )
      {
        break;
      }
      v7 += 3;
      ++v5;
    }
    while ( *v7 );
  }
  if ( v6 )
  {
    PsDetachSiloFromCurrentThread(v6);
  }
  return (unsigned int)v3;
}
