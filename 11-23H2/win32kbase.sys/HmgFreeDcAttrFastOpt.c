/*
 * XREFs of HmgFreeDcAttrFastOpt
 * Callers:
 *     ?FreeDCAttributesFastOpt@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVDC@@@Z
 *     HmgFreeDcAttr
 * Callees:
 *     ??0MLOCKFAST@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??1MLOCKFAST@@QEAA@XZ
 *     PALLOCNOZ
 *     W32GetCurrentThread
 */

void __fastcall HmgFreeDcAttrFastOpt(struct Gre::Base::SESSION_GLOBALS *a1, __int64 a2)
{
  __int64 CurrentThread; // rax
  _QWORD *CurrentProcessWin32Process; // rax
  _QWORD *v6; // rdi
  _QWORD *v7; // rbx
  _QWORD *v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rcx
  struct Gre::Base::SESSION_GLOBALS *v11; // [rsp+38h] [rbp+10h] BYREF

  CurrentThread = W32GetCurrentThread();
  if ( a2 && CurrentThread )
  {
    if ( !*(_QWORD *)(CurrentThread + 24) )
    {
      *(_QWORD *)(CurrentThread + 24) = a2;
      return;
    }
    CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process();
    v6 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      if ( *CurrentProcessWin32Process )
      {
        MLOCKFAST::MLOCKFAST((MLOCKFAST *)&v11, a1);
        v7 = v6 + 24;
        v8 = (_QWORD *)v6[24];
        if ( v8 == v6 + 24 || *((_DWORD *)v8 + 4) == 11 )
        {
          v8 = PALLOCNOZ(0x70u, 0x66636447u);
          if ( !v8 )
          {
LABEL_14:
            MLOCKFAST::~MLOCKFAST(&v11);
            return;
          }
          v9 = *v7;
          if ( *(_QWORD **)(*v7 + 8LL) != v7 )
          {
            __fastfail(3u);
          }
          *v8 = v9;
          v8[1] = v7;
          *(_QWORD *)(v9 + 8) = v8;
          *v7 = v8;
          *((_DWORD *)v8 + 4) = 0;
        }
        v10 = *((unsigned int *)v8 + 4);
        *((_DWORD *)v8 + 4) = v10 + 1;
        v8[v10 + 3] = a2;
        v6[5] = a2;
        goto LABEL_14;
      }
    }
  }
}
