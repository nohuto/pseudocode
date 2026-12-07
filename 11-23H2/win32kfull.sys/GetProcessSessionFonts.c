/*
 * XREFs of ?GetProcessSessionFonts@@YAJPEAU_EPROCESS@@IIPEAI1PEAPEAXPEAG@Z
 * Callers:
 *     NtGdiGetProcessSessionFonts
 * Callees:
 *     ?PffDuplicateFileHandle@@YAJPEAVPFF@@PEAU_EPROCESS@@1PEAPEAX@Z
 *     ?SkipInvalidPff@@YAPEAVPFF@@PEAV1@@Z
 *     ?vUnlock@SEMOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     memmove
 */

__int64 __fastcall GetProcessSessionFonts(
        PRKPROCESS PROCESS,
        __int64 a2,
        unsigned int a3,
        unsigned int *a4,
        unsigned int *a5,
        void **a6,
        unsigned __int16 *a7)
{
  int v7; // ebx
  void **v9; // rsi
  unsigned int v10; // ebp
  Gre::Base *v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // r15
  __int64 v16; // rdx
  unsigned int v17; // r9d
  struct PFF *v18; // rdi
  __int64 v19; // r8
  int v20; // eax
  unsigned int v21; // edx
  unsigned int v22; // eax
  unsigned int v23; // ecx
  unsigned int i; // edi
  int v26; // [rsp+20h] [rbp-98h]
  __int64 v28; // [rsp+28h] [rbp-90h] BYREF
  struct _EPROCESS *v29; // [rsp+30h] [rbp-88h]
  struct _EPROCESS *CurrentProcess; // [rsp+38h] [rbp-80h]
  __int64 v31; // [rsp+40h] [rbp-78h]
  _KAPC_STATE ApcState; // [rsp+48h] [rbp-70h] BYREF

  v7 = 0;
  *a4 = 0;
  v9 = a6;
  v10 = a2;
  *a5 = 0;
  v29 = PROCESS;
  CurrentProcess = (struct _EPROCESS *)PsGetCurrentProcess(PROCESS, a2);
  memset(&ApcState, 0, sizeof(ApcState));
  KeStackAttachProcess(PROCESS, &ApcState);
  v28 = *((_QWORD *)Gre::Base::Globals(v13) + 6);
  GreAcquireSemaphore(v28);
  v15 = 0LL;
  v26 = 0;
  v31 = *(_QWORD *)(SGDGetSessionState(v14) + 32);
  v16 = *(_QWORD *)(v31 + 20272);
  if ( *(_DWORD *)(v16 + 24) )
  {
    v17 = 0x80000000;
    do
    {
      if ( ((v7 + v17) & v17) == 0 && v7 != -1073741789 )
      {
        break;
      }
      v18 = SkipInvalidPff(*(struct PFF **)(v16 + 8 * v15 + 40));
      if ( v18 )
      {
        do
        {
          if ( ((v7 + v17) & v17) == 0 && v7 != -1073741789 )
          {
            break;
          }
          if ( *((_QWORD *)v18 + 10) )
          {
            v20 = *((_DWORD *)v18 + 13);
            if ( (v20 & 8) == 0 && (v20 & 0x200) == 0 )
            {
              if ( ++*a4 == -1 )
              {
                goto LABEL_15;
              }
              v21 = *((_DWORD *)v18 + 8);
              v22 = -1;
              v23 = v21 + *a5;
              if ( v23 >= v21 )
              {
                v22 = v21 + *a5;
              }
              *a5 = v22;
              if ( v23 < v21 )
              {
LABEL_15:
                v7 = -1073741675;
              }
              if ( v10 && v7 >= 0 )
              {
                if ( *a4 > v10 || *a5 > a3 )
                {
                  v7 = -1073741789;
                }
                else
                {
                  v7 = PffDuplicateFileHandle(v18, CurrentProcess, v29, &a6[*a4 - 1]);
                  if ( v7 >= 0 )
                  {
                    memmove(a7, *(const void **)(**((_QWORD **)v18 + 25) + 80LL), 2LL * *((unsigned int *)v18 + 8));
                    a7 += *((unsigned int *)v18 + 8);
                  }
                }
              }
            }
          }
          v18 = SkipInvalidPff(*((struct PFF **)v18 + 1));
        }
        while ( v18 );
        LODWORD(v15) = v26;
        v19 = v31;
      }
      v16 = *(_QWORD *)(v19 + 20272);
      v15 = (unsigned int)(v15 + 1);
      v26 = v15;
    }
    while ( (unsigned int)v15 < *(_DWORD *)(v16 + 24) );
  }
  SEMOBJ::vUnlock((SEMOBJ *)&v28);
  KeUnstackDetachProcess(&ApcState);
  if ( v7 < 0 )
  {
    for ( i = 0; i < v10; ++v9 )
    {
      if ( !*v9 )
      {
        break;
      }
      NtClose(*v9);
      ++i;
    }
  }
  SEMOBJ::vUnlock((SEMOBJ *)&v28);
  return (unsigned int)v7;
}
