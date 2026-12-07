/*
 * XREFs of ?BackPropagateLargeBitmapBits@UMPDOBJ@@QEAAXPEAU_SURFOBJ@@PEAXH@Z
 * Callers:
 *     ?UMPDDrvCopyBits@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@@Z
 * Callees:
 *     ??0MALLOCOBJ@@QEAA@K@Z
 *     ??0PUSHLOCKEX@@QEAA@PEAU_EX_PUSH_LOCK@@@Z
 *     ??1MALLOCOBJ@@QEAA@XZ
 *     ??1PUSHLOCKEX@@QEAA@XZ
 *     __security_check_cookie
 *     memmove
 *     wil::scope_exit__lambda_7684baa8fa620ec8aa6115923601a5ea___
 */

void __fastcall UMPDOBJ::BackPropagateLargeBitmapBits(UMPDOBJ *this, struct _SURFOBJ *a2, void *a3, int a4)
{
  void *v7; // rcx
  ULONG *p_cjBits; // rdi
  void *v9; // rbx
  void *Src; // [rsp+20h] [rbp-A8h] BYREF
  PEPROCESS Process; // [rsp+28h] [rbp-A0h] BYREF
  PVOID *v12; // [rsp+30h] [rbp-98h] BYREF
  char v13; // [rsp+38h] [rbp-90h]
  unsigned __int64 *v14; // [rsp+40h] [rbp-88h] BYREF
  _QWORD v15[3]; // [rsp+48h] [rbp-80h] BYREF
  _KAPC_STATE ApcState; // [rsp+60h] [rbp-68h] BYREF

  if ( a4 )
  {
    v15[1] = a3;
    PUSHLOCKEX::PUSHLOCKEX((PUSHLOCKEX *)&v14, (UMPDOBJ *)((char *)this + 384));
    v7 = (void *)*((_QWORD *)this + 49);
    if ( v7 )
    {
      ObfReferenceObject(v7);
      Process = (PEPROCESS)*((_QWORD *)this + 49);
      PUSHLOCKEX::~PUSHLOCKEX(&v14);
      v15[0] = &Process;
      wil::scope_exit__lambda_7684baa8fa620ec8aa6115923601a5ea___((__int64)&v12, v15);
      if ( PsGetProcessId(Process) == *(HANDLE *)(*((_QWORD *)this + 51) + 16LL) )
      {
        p_cjBits = &a2->cjBits;
        v15[2] = &a2->cjBits;
        MALLOCOBJ::MALLOCOBJ((MALLOCOBJ *)&Src, a2->cjBits);
        v9 = Src;
        if ( Src )
        {
          memset(&ApcState, 0, sizeof(ApcState));
          KeStackAttachProcess(Process, &ApcState);
          memmove(v9, a2->pvBits, *p_cjBits);
          KeUnstackDetachProcess(&ApcState);
          memmove(a3, v9, *p_cjBits);
        }
        MALLOCOBJ::~MALLOCOBJ(&Src);
      }
      if ( v13 )
      {
        ObfDereferenceObject(*v12);
      }
    }
    else
    {
      PUSHLOCKEX::~PUSHLOCKEX(&v14);
    }
  }
}
