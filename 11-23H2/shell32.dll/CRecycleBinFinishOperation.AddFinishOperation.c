/*
 * XREFs of ?AddFinishOperation@CRecycleBinFinishOperation@@SAJPEAUIFileOperation@@PEAUIRecycleBinManager@@@Z
 * Callers:
 *     ?PurgeAll@CRecycleBinManager@@UEAAJPEAUIFileOperation@@@Z
 *     ?PurgeItems@CRecycleBinManager@@UEAAJPEBGPEAUIFileOperation@@@Z
 *     ?RestoreItems@CRecycleBinManager@@UEAAJPEAUIShellItemArray@@PEAUIFileOperation@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?AdviseFO@CRecycleBinFinishOperation@@QEAAJPEAUIFileOperation@@@Z
 *     ?Release@CRecycleBinFinishOperation@@UEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRecycleBinFinishOperation::AddFinishOperation(
        struct IFileOperation *a1,
        struct IRecycleBinManager *a2)
{
  CRecycleBinFinishOperation *v4; // rax
  CRecycleBinFinishOperation *v5; // rbx
  unsigned int v6; // edi

  v4 = (CRecycleBinFinishOperation *)operator new(0x28uLL);
  v5 = v4;
  if ( v4 )
  {
    *(_QWORD *)v4 = &CRecycleBinFinishOperation::`vftable';
    *((_DWORD *)v4 + 2) = 1;
    *((_QWORD *)v4 + 4) = a2;
    *((_QWORD *)v4 + 2) = 0LL;
    (*(void (__fastcall **)(struct IRecycleBinManager *))(*(_QWORD *)a2 + 8LL))(a2);
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v6 = CRecycleBinFinishOperation::AdviseFO(v5, a1);
    CRecycleBinFinishOperation::Release(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
