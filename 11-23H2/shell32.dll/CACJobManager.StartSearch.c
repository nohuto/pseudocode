/*
 * XREFs of ?StartSearch@CACJobManager@@QEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAUIEnumString@@PEAUIACList@@KK@Z
 * Callers:
 *     ?_StartSearch@CAutoComplete@@IEAAHPEBG@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ??_GCACBackgroundJobInitData@@QEAAPEAXI@Z
 *     _guard_xfg_dispatch_icall_nop
 *     ILClone
 */

__int64 __fastcall CACJobManager::StartSearch(
        CACJobManager *this,
        const ITEMIDLIST *a2,
        const unsigned __int16 *a3,
        struct IEnumString *a4,
        struct IACList *a5,
        unsigned int a6)
{
  unsigned int v7; // esi
  _QWORD *v11; // rax
  __int64 v12; // r14
  PWSTR v13; // rax
  HANDLE CurrentProcess; // rax
  void *v15; // rdi
  void *v16; // rbx
  HANDLE v17; // rax
  void *v18; // rcx
  HANDLE EventW; // rax
  HANDLE v20; // rax
  void *v21; // rdi
  void *v22; // rbx
  HANDLE v23; // rax
  __int64 dwOptions; // [rsp+30h] [rbp-38h]

  v7 = 0;
  v11 = operator new(0x48uLL);
  v12 = (__int64)v11;
  if ( v11 )
  {
    v11[1] = 0LL;
    v11[2] = 0LL;
    v11[3] = 0LL;
    v11[4] = 0LL;
    if ( a2 )
    {
      v11[1] = ILClone(a2);
    }
    v13 = StrDupW(a3);
    *(_QWORD *)(v12 + 16) = v13;
    if ( !v13 )
    {
      goto LABEL_16;
    }
    *(_QWORD *)v12 = *((_QWORD *)this + 2);
    if ( a4 )
    {
      CurrentProcess = GetCurrentProcess();
      v15 = (void *)*((_QWORD *)this + 5);
      v16 = CurrentProcess;
      v17 = GetCurrentProcess();
      if ( !DuplicateHandle(v17, v15, v16, (LPHANDLE)(v12 + 56), 0, 1, 2u) )
      {
        goto LABEL_16;
      }
      ((void (__fastcall *)(struct IEnumString *))a4->lpVtbl->AddRef)(a4);
    }
    *(_QWORD *)(v12 + 24) = a4;
    if ( a5 )
    {
      ((void (__fastcall *)(struct IACList *))a5->lpVtbl[1].Expand)(a5);
    }
    *(_DWORD *)(v12 + 40) = a6;
    *(_QWORD *)(v12 + 32) = a5;
    *(_DWORD *)(v12 + 64) = 0;
    v18 = (void *)*((_QWORD *)this + 4);
    if ( v18 )
    {
      SetEvent(v18);
      CloseHandle(*((HANDLE *)this + 4));
      *((_QWORD *)this + 4) = 0LL;
    }
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    *((_QWORD *)this + 4) = EventW;
    if ( EventW )
    {
      v20 = GetCurrentProcess();
      v21 = (void *)*((_QWORD *)this + 4);
      v22 = v20;
      v23 = GetCurrentProcess();
      if ( DuplicateHandle(v23, v21, v22, (LPHANDLE)(v12 + 48), 0, 1, 2u) )
      {
        LODWORD(dwOptions) = 24;
        if ( (unsigned int)SHQueueUserWorkItem((__int64)GenerateCompletionList, v12, 0LL, 0LL, 0LL, 0LL, dwOptions) )
        {
          return 1;
        }
      }
    }
LABEL_16:
    CACBackgroundJobInitData::`scalar deleting destructor'((CACBackgroundJobInitData *)v12);
  }
  return v7;
}
