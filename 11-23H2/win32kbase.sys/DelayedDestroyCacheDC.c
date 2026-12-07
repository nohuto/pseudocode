/*
 * XREFs of DelayedDestroyCacheDC
 * Callers:
 *     _GetDCEx
 *     CleanupGDI
 *     DestroyProcessInfo
 * Callees:
 *     DestroyCacheDC
 *     GreLockVisRgn
 *     GreUnlockVisRgn
 */

int __fastcall DelayedDestroyCacheDC(int a1)
{
  int v2; // esi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  char *v6; // rdi
  __int64 *v7; // rbx
  int v8; // eax
  __int64 *v9; // rax
  __int64 CurrentProcessWin32Process; // rax
  __int64 v12; // rax

  v2 = 1;
  GreLockVisRgn(*((_QWORD *)gpDispInfo + 5));
  v6 = (char *)gpDispInfo + 24;
  v7 = (__int64 *)*((_QWORD *)gpDispInfo + 3);
  if ( !v7 )
  {
LABEL_8:
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v4, v3, v5);
    if ( CurrentProcessWin32Process )
    {
      CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    }
    *(_DWORD *)(CurrentProcessWin32Process + 12) &= ~0x200u;
    return GreUnlockVisRgn(*((_QWORD *)gpDispInfo + 5));
  }
  do
  {
    v8 = *((_DWORD *)v7 + 16);
    if ( v8 >= 0 )
    {
      if ( (v8 & 0x400000) == 0 )
      {
        goto LABEL_4;
      }
LABEL_17:
      DestroyCacheDC(v6, v7[1]);
      goto LABEL_4;
    }
    v12 = PsGetCurrentProcessWin32Process(v4, v3, v5);
    if ( v12 )
    {
      v4 = -*(_QWORD *)v12;
      v3 = -(__int64)(*(_QWORD *)v12 != 0LL);
      v12 &= v3;
    }
    if ( v7[10] == v12 )
    {
      if ( !a1 )
      {
        v2 = 0;
        goto LABEL_4;
      }
      goto LABEL_17;
    }
LABEL_4:
    v9 = *(__int64 **)v6;
    if ( v7 == *(__int64 **)v6 )
    {
      v9 = (__int64 *)*v7;
      v6 = (char *)v7;
    }
    v7 = v9;
  }
  while ( v9 );
  if ( v2 )
  {
    goto LABEL_8;
  }
  return GreUnlockVisRgn(*((_QWORD *)gpDispInfo + 5));
}
