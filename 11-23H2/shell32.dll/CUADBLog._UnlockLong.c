/*
 * XREFs of ?_UnlockLong@CUADBLog@@IEAAJXZ
 * Callers:
 *     ?_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z
 *     ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ
 *     ?_SnapRValuesSlow@CUADBLog@@IEAAJXZ
 *     ?CleanUpLog@CUADBLog@@QEAAJXZ
 * Callees:
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z
 *     ?RenameEntry@CUADBLog@@QEAAJPEBG0@Z
 *     DPA_Destroy
 *     DPA_DestroyCallback
 */

__int64 __fastcall CUADBLog::_UnlockLong(CUADBLog *this)
{
  _DWORD *v2; // rax
  int v3; // esi
  __int64 v4; // r14
  __int64 v5; // rdi
  __int64 v6; // rdx
  int v7; // r8d
  int v8; // eax
  struct _DPA *v9; // rcx

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  v2 = (_DWORD *)*((_QWORD *)this + 149);
  v3 = 0;
  if ( v2 )
  {
    LODWORD(v2) = *v2;
  }
  v4 = (int)v2;
  v5 = 0LL;
  while ( v5 < v4 )
  {
    v6 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 149) + 8LL) + 8 * v5);
    switch ( *(_DWORD *)v6 )
    {
      case 0:
        v7 = 0;
LABEL_11:
        v8 = CUADBLog::DeleteEntry2(this, (char *)(v6 + 4), v7);
LABEL_12:
        v3 = v8;
        break;
      case 1:
        v8 = CUADBLog::RenameEntry(this, (unsigned __int16 *)(v6 + 4), (char *)(v6 + 524));
        goto LABEL_12;
      case 2:
        v7 = 1;
        goto LABEL_11;
    }
    ++v5;
    if ( v3 < 0 )
    {
      break;
    }
  }
  v9 = (struct _DPA *)*((_QWORD *)this + 149);
  if ( v9 )
  {
    DPA_DestroyCallback(v9, CDPA_Base<CUADBLog::UADR_ENTRY,CTContainer_PolicyNewMem>::_StandardDestroyCB, 0LL);
    *((_QWORD *)this + 149) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 149) = 0LL;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  return (unsigned int)v3;
}
