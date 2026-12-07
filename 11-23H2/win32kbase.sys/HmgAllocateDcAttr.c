/*
 * XREFs of HmgAllocateDcAttr
 * Callers:
 *     ?GreSetDCOwnerExFastOpt@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHDC__@@KHH@Z
 *     GreCreateDisplayDC
 * Callees:
 *     ??0MLOCKFAST@@QEAA@XZ
 *     ??1MLOCKFAST@@QEAA@XZ
 *     ?HmgAllocateSecureUserMemory@@YAPEAXPEAPEAX@Z
 *     ?HmgFreeAllocateSecureUserMemory@@YAXPEAX0@Z
 *     PALLOCNOZ
 *     W32GetCurrentThread
 *     Win32FreePool
 */

__int64 HmgAllocateDcAttr()
{
  __int64 CurrentThread; // rax
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // rsi
  __int64 v5; // rbx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v7; // rbx
  char *v8; // rdi
  _QWORD *v9; // rax
  _QWORD *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rdx
  _QWORD *v14; // rcx
  __int64 v15; // rdi
  char *v16; // rdx
  int v17; // eax
  __int64 v18; // rcx
  char **v19; // rax
  __int64 v20; // rcx
  void *v21; // [rsp+30h] [rbp+8h] BYREF
  struct Gre::Base::SESSION_GLOBALS *v22; // [rsp+38h] [rbp+10h] BYREF

  CurrentThread = W32GetCurrentThread();
  v4 = 0LL;
  v5 = *(_QWORD *)(CurrentThread + 24);
  if ( v5 )
  {
    *(_QWORD *)(CurrentThread + 24) = 0LL;
LABEL_23:
    *(_QWORD *)(v5 + 352) = 0LL;
    return v5;
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v2, v1, v3);
  v7 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v7 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  MLOCKFAST::MLOCKFAST((MLOCKFAST *)&v22);
  if ( !*(_QWORD *)(v7 + 40) )
  {
    v21 = 0LL;
    v8 = (char *)HmgAllocateSecureUserMemory(&v21);
    if ( v8 )
    {
      v9 = PALLOCNOZ(0x70u, 0x66636447u);
      if ( !v9 )
      {
        HmgFreeAllocateSecureUserMemory(v8, v21);
        MLOCKFAST::~MLOCKFAST(&v22);
        return 0LL;
      }
      v11 = (_QWORD *)(v7 + 192);
      v12 = *(_QWORD *)(v7 + 192);
      if ( *(_QWORD *)(v12 + 8) != v7 + 192 )
      {
        goto LABEL_20;
      }
      *v9 = v12;
      v9[1] = v11;
      *(_QWORD *)(v12 + 8) = v9;
      v13 = 11LL;
      *v11 = v9;
      v14 = v9 + 3;
      *((_DWORD *)v9 + 4) = 11;
      *(_QWORD *)(v7 + 40) = v8 + 3600;
      do
      {
        *v14 = v8;
        v8 += 360;
        ++v14;
        --v13;
      }
      while ( v13 );
    }
  }
  if ( !*(_QWORD *)(v7 + 40) )
  {
    goto LABEL_22;
  }
  v4 = *(_QWORD *)(v7 + 40);
  v15 = v7 + 192;
  v16 = *(char **)(v7 + 192);
  v17 = *((_DWORD *)v16 + 4) - 1;
  *((_DWORD *)v16 + 4) = v17;
  if ( v17 )
  {
    *(_QWORD *)(v7 + 40) = *(_QWORD *)&v16[8 * (v17 - 1) + 24];
    goto LABEL_22;
  }
  v18 = *(_QWORD *)v16;
  if ( *(char **)(*(_QWORD *)v16 + 8LL) != v16 || (v19 = (char **)*((_QWORD *)v16 + 1), *v19 != v16) )
  {
LABEL_20:
    __fastfail(3u);
  }
  *v19 = (char *)v18;
  *(_QWORD *)(v18 + 8) = v19;
  Win32FreePool(v16);
  if ( *(_QWORD *)v15 == v15 )
  {
    v20 = 0LL;
  }
  else
  {
    v20 = *(_QWORD *)(*(_QWORD *)v15 + 8LL * (unsigned int)(*(_DWORD *)(*(_QWORD *)v15 + 16LL) - 1) + 24);
  }
  *(_QWORD *)(v7 + 40) = v20;
LABEL_22:
  v5 = v4;
  MLOCKFAST::~MLOCKFAST(&v22);
  if ( v4 )
  {
    goto LABEL_23;
  }
  return v5;
}
