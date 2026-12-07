/*
 * XREFs of ?AllocateObjectFast@@YAPEAXAEAUSESSION_GLOBALS@Base@Gre@@KKH@Z
 * Callers:
 *     AllocateObject
 *     HmgAllocFast
 * Callees:
 *     EngSetLastError
 *     memset
 *     PALLOCMEM
 *     PALLOCNOZ
 *     Win32AllocateFromPagedLookasideList
 */

_QWORD *__fastcall AllocateObjectFast(struct Gre::Base::SESSION_GLOBALS *a1, void *a2, unsigned int a3, int a4)
{
  int v4; // eax
  BOOL v6; // esi
  __int64 v7; // rdi
  unsigned __int64 *v8; // rax
  _QWORD *v9; // rbx
  ULONG v10; // edx

  v4 = *((_DWORD *)a1 + 486);
  v6 = v4 && a3 == v4;
  v7 = (unsigned int)((_DWORD)a2 + 160);
  if ( !v6 )
  {
    v7 = (unsigned int)a2;
  }
  if ( *((_DWORD *)a1 + a3 + 550) < (unsigned int)v7 )
  {
    v10 = (a3 << 24) + 808478791;
    if ( a4 )
    {
      v9 = PALLOCMEM((unsigned int)v7, v10);
      if ( !v9 )
      {
        goto LABEL_17;
      }
    }
    else
    {
      v9 = PALLOCNOZ(v7, v10);
      if ( !v9 )
      {
        goto LABEL_17;
      }
      *(_OWORD *)v9 = 0LL;
      v9[2] = 0LL;
    }
    if ( v6 )
    {
      RtlCaptureStackBackTrace(0, 0x14u, (PVOID *)((char *)v9 + (unsigned int)v7 - 160), 0LL);
    }
    return v9;
  }
  v8 = Win32AllocateFromPagedLookasideList(*((unsigned int **)a1 + a3 + 244), a2);
  v9 = v8;
  if ( !v8 )
  {
LABEL_17:
    EngSetLastError(8u);
    return 0LL;
  }
  if ( a4 )
  {
    memset(v8, 0, (unsigned int)v7);
  }
  else
  {
    *(_OWORD *)v8 = 0LL;
    v8[2] = 0LL;
  }
  if ( v6 )
  {
    RtlCaptureStackBackTrace(0, 0x14u, (PVOID *)((char *)v9 + v7 - 160), 0LL);
  }
  *((_WORD *)v9 + 7) = 0x8000;
  return v9;
}
