/*
 * XREFs of ?FinishPnPTransitionOnSession@DXGSESSIONDATA@@QEAAXPEAU_PNP_TRANS_TOKEN@@@Z
 * Callers:
 *     ?CompletePnPTransition@DXGSESSIONMGR@@QEAAXPEAX@Z
 *     ?FinishPnPTransitionOnSession@DXGSESSIONMGR@@QEAAXPEAXK@Z
 * Callees:
 *     __security_check_cookie
 */

void __fastcall DXGSESSIONDATA::FinishPnPTransitionOnSession(DXGSESSIONDATA *this, struct _PNP_TRANS_TOKEN *a2)
{
  unsigned int v2; // r8d
  unsigned int v3; // ebx
  struct _PNP_TRANS_TOKEN *v4; // r14
  DXGSESSIONDATA *v5; // rdi
  char v6; // si
  char v7; // bp
  __int64 CurrentProcess; // rax
  __int64 v9; // rcx
  _QWORD *v10; // rdx
  __int64 v11; // rcx
  _QWORD *v12; // rax
  unsigned int v13; // ebx
  char v14; // dl
  _KAPC_STATE ApcState; // [rsp+20h] [rbp-58h] BYREF

  v2 = *((_DWORD *)this + 4690);
  v3 = 0;
  v4 = a2;
  v5 = this;
  v6 = 1;
  if ( v2 )
  {
    a2 = (struct _PNP_TRANS_TOKEN *)*((_QWORD *)this + 2346);
    do
    {
      this = (DXGSESSIONDATA *)*((_QWORD *)a2 + 4 * v3 + 1);
      if ( this )
      {
        if ( this == v4 )
        {
          break;
        }
        v6 = 0;
      }
      ++v3;
    }
    while ( v3 < v2 );
  }
  if ( *((_QWORD *)v5 + 2316) )
  {
    v7 = 0;
    memset(&ApcState, 0, sizeof(ApcState));
    CurrentProcess = PsGetCurrentProcess(this, a2);
    if ( (unsigned int)PsGetProcessSessionIdEx(CurrentProcess) != *(_DWORD *)v5 )
    {
      v7 = 1;
      KeStackAttachProcess(*((PRKPROCESS *)v5 + 2331), &ApcState);
    }
    _InterlockedIncrement(*((volatile signed __int32 **)v5 + 2316));
    if ( v7 )
    {
      KeUnstackDetachProcess(&ApcState);
    }
  }
  if ( v3 < *((_DWORD *)v5 + 4690) )
  {
    v9 = 32LL * v3;
    *(_QWORD *)(v9 + *((_QWORD *)v5 + 2346) + 8) = 0LL;
    v10 = (_QWORD *)(v9 + *((_QWORD *)v5 + 2346) + 16LL);
    v11 = *v10;
    if ( *(_QWORD **)(*v10 + 8LL) != v10 || (v12 = (_QWORD *)v10[1], (_QWORD *)*v12 != v10) )
    {
      __fastfail(3u);
    }
    *v12 = v11;
    *(_QWORD *)(v11 + 8) = v12;
    --*((_DWORD *)v4 + 1);
    if ( *((_QWORD *)v5 + 2344) )
    {
      v13 = v3 + 1;
      if ( v6 )
      {
        while ( 1 )
        {
          v14 = 0;
          if ( v13 >= *((_DWORD *)v5 + 4690) )
          {
            break;
          }
          if ( !*(_QWORD *)(32LL * v13 + *((_QWORD *)v5 + 2346) + 8) )
          {
            v14 = v6;
          }
          ++v13;
          v6 = v14;
          if ( !v14 )
          {
            return;
          }
        }
        KeSetEvent(*((PRKEVENT *)v5 + 2344), 0, 0);
      }
    }
  }
}
