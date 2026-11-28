/*
 * XREFs of ?_RemoveFolders@CResultsFolder@@AEAAXXZ @ 0x180439D10
 * Callers:
 *     ??1CResultsFolder@@EEAA@XZ @ 0x1804363B0 (--1CResultsFolder@@EEAA@XZ.c)
 *     ?RemoveAll@CResultsFolder@@UEAAJXZ @ 0x180438E90 (-RemoveAll@CResultsFolder@@UEAAJXZ.c)
 * Callees:
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     ??$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z @ 0x1800ED208 (--$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z.c)
 *     ?_RemoveAll@CIDLNode@@IEAAJXZ @ 0x180439C8C (-_RemoveAll@CIDLNode@@IEAAJXZ.c)
 *     DPA_DeleteAllPtrs @ 0x1805DDEE0 (DPA_DeleteAllPtrs.c)
 */

void __fastcall CResultsFolder::_RemoveFolders(CResultsFolder *this)
{
  struct _DPA *v2; // rcx
  int v3; // edi
  INT_PTR v4; // rsi
  __int64 *Ptr; // rax
  __int64 *v6; // rbp

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 112));
  CoTaskMemFree(*((LPVOID *)this + 34));
  *((_QWORD *)this + 34) = 0LL;
  SafeRelease<IShellFolder>((__int64 *)this + 36);
  v2 = (struct _DPA *)*((_QWORD *)this + 19);
  if ( v2 )
  {
    v3 = *(_DWORD *)v2 - 1;
    if ( v3 >= 0 )
    {
      v4 = v3;
      do
      {
        Ptr = (__int64 *)DPA_GetPtr(*((HDPA *)this + 19), v4);
        v6 = Ptr;
        if ( Ptr )
        {
          SafeRelease<IShellFolder>(Ptr);
          LocalFree(v6);
        }
        --v4;
        --v3;
      }
      while ( v3 >= 0 );
      v2 = (struct _DPA *)*((_QWORD *)this + 19);
    }
    if ( v2 )
      DPA_DeleteAllPtrs(v2);
  }
  CIDLNode::_RemoveAll((CResultsFolder *)((char *)this + 192));
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 112));
}
