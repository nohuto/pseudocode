/*
 * XREFs of ?StartPnPTransitionOnSession@DXGSESSIONDATA@@QEAAXPEAU_PNP_TRANS_TOKEN@@@Z
 * Callers:
 *     ?CreateSession@DXGSESSIONMGR@@QEAAJXZ
 *     ?StartPnPTransition@DXGSESSIONMGR@@QEAAPEAXPEAX_K@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memmove
 */

void __fastcall DXGSESSIONDATA::StartPnPTransitionOnSession(DXGSESSIONDATA *this, struct _PNP_TRANS_TOKEN *a2)
{
  unsigned int v2; // r8d
  __int64 v4; // rcx
  struct _PNP_TRANS_TOKEN *v5; // r15
  unsigned int v6; // esi
  char v7; // r12
  _QWORD *i; // r14
  char v9; // di
  __int64 CurrentProcess; // rax
  int v11; // eax
  __int64 v12; // rdi
  __int64 v13; // rdi
  struct _PNP_TRANS_TOKEN **v14; // rdx
  struct _PNP_TRANS_TOKEN *v15; // rcx
  _KEVENT *v16; // rcx
  SIZE_T v17; // rax
  unsigned __int64 v18; // kr00_8
  char *v19; // rax
  char *v20; // rbp
  unsigned int v21; // ecx
  __int64 v22; // r8
  _QWORD *v23; // rdx
  __int64 v24; // r9
  _QWORD *v25; // rax
  __int64 v26; // rdx
  char *v27; // rax
  char **v28; // r8
  __int64 v29; // rdx
  char *v30; // rcx
  _KAPC_STATE ApcState; // [rsp+50h] [rbp-68h] BYREF

  v2 = *((_DWORD *)this + 4690);
  v4 = 0LL;
  v5 = a2;
  v6 = v2;
  v7 = 1;
  for ( i = (_QWORD *)((char *)this + 18768); (unsigned int)v4 < v2; v4 = (unsigned int)(v4 + 1) )
  {
    a2 = *(struct _PNP_TRANS_TOKEN **)(32LL * (unsigned int)v4 + *i + 8);
    if ( a2 )
    {
      if ( a2 == v5 )
      {
        return;
      }
      v7 = 0;
    }
    else
    {
      v6 = v4;
    }
  }
  if ( *((_QWORD *)this + 2316) )
  {
    v9 = 0;
    memset(&ApcState, 0, sizeof(ApcState));
    CurrentProcess = PsGetCurrentProcess(v4, a2);
    if ( (unsigned int)PsGetProcessSessionIdEx(CurrentProcess) != *(_DWORD *)this )
    {
      v9 = 1;
      KeStackAttachProcess(*((PRKPROCESS *)this + 2331), &ApcState);
    }
    _InterlockedIncrement(*((volatile signed __int32 **)this + 2316));
    if ( v9 )
    {
      KeUnstackDetachProcess(&ApcState);
    }
  }
  v11 = *((_DWORD *)this + 4690);
  if ( v6 == v11 )
  {
    *((_DWORD *)this + 4690) = 2 * v11;
    v18 = (unsigned int)(2 * v11);
    v17 = 32 * v18;
    if ( !is_mul_ok(v18, 0x20uLL) )
    {
      v17 = -1LL;
    }
    v19 = (char *)operator new[](v17, 0x4B677844u, POOL_FLAG_PAGED);
    v20 = v19;
    if ( !v19 )
    {
      WdLogSingleEntry2(6LL, *(unsigned int *)this, *((unsigned int *)this + 4690));
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to expend PnP transition record array for session 0x%I64x (new NumRecords = 0x%I64x).",
        *(unsigned int *)this,
        *((unsigned int *)this + 4690),
        0LL,
        0LL,
        0LL);
      *((_DWORD *)this + 4690) >>= 1;
      return;
    }
    v12 = v6;
    memmove(v19, *((const void **)this + 2346), 32LL * v6);
    v21 = 0;
    if ( v6 )
    {
      while ( 1 )
      {
        v22 = 32LL * v21;
        v23 = (_QWORD *)(v22 + *((_QWORD *)this + 2346) + 16LL);
        v24 = *v23;
        if ( *(_QWORD **)(*v23 + 8LL) != v23 )
        {
          break;
        }
        v25 = (_QWORD *)v23[1];
        if ( (_QWORD *)*v25 != v23 )
        {
          break;
        }
        *v25 = v24;
        *(_QWORD *)(v24 + 8) = v25;
        v26 = *(_QWORD *)&v20[v22 + 8];
        v27 = &v20[v22 + 16];
        v28 = *(char ***)(v26 + 32);
        v29 = v26 + 24;
        if ( *v28 != (char *)v29 )
        {
          break;
        }
        *(_QWORD *)v27 = v29;
        ++v21;
        *((_QWORD *)v27 + 1) = v28;
        *v28 = v27;
        *(_QWORD *)(v29 + 8) = v27;
        if ( v21 >= v6 )
        {
          goto LABEL_28;
        }
      }
LABEL_31:
      __fastfail(3u);
    }
LABEL_28:
    v30 = (char *)*((_QWORD *)this + 2346);
    if ( v30 != (char *)this + 18776 )
    {
      operator delete(v30);
    }
    *((_QWORD *)this + 2346) = v20;
  }
  else
  {
    v12 = v6;
  }
  v13 = 32 * v12;
  *(_QWORD *)(v13 + *i) = this;
  *(_QWORD *)(*i + v13 + 8) = v5;
  v14 = (struct _PNP_TRANS_TOKEN **)*((_QWORD *)v5 + 4);
  v15 = (struct _PNP_TRANS_TOKEN *)(v13 + *i + 16LL);
  if ( *v14 != (struct _PNP_TRANS_TOKEN *)((char *)v5 + 24) )
  {
    goto LABEL_31;
  }
  *(_QWORD *)v15 = (char *)v5 + 24;
  *((_QWORD *)v15 + 1) = v14;
  *v14 = v15;
  *((_QWORD *)v5 + 4) = v15;
  ++*((_DWORD *)v5 + 1);
  v16 = (_KEVENT *)*((_QWORD *)this + 2344);
  if ( v16 )
  {
    if ( v7 )
    {
      KeResetEvent(v16);
    }
  }
}
