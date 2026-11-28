/*
 * XREFs of ?_RemoveFolders@CResultsFolder@@AEAAXXZ @ 0x1804C02A4
 * Callers:
 *     ??1CResultsFolder@@EEAA@XZ @ 0x1804BC9AC (--1CResultsFolder@@EEAA@XZ.c)
 *     ?RemoveAll@CResultsFolder@@UEAAJXZ @ 0x1804BF420 (-RemoveAll@CResultsFolder@@UEAAJXZ.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800D377C (DPA_GetPtr.c)
 *     ??$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z @ 0x1800E2700 (--$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z.c)
 *     ?_RemoveAll@CIDLNode@@IEAAJXZ @ 0x1804C0220 (-_RemoveAll@CIDLNode@@IEAAJXZ.c)
 *     DPA_DeleteAllPtrs @ 0x18068ADC4 (DPA_DeleteAllPtrs.c)
 */

void __fastcall CResultsFolder::_RemoveFolders(CResultsFolder *this)
{
  _DWORD *v2; // rax
  int v3; // ebx
  INT_PTR v4; // rsi
  __int64 *Ptr; // rax
  __int64 *v6; // rbp
  struct _DPA *v7; // rcx

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 112));
  CoTaskMemFree(*((LPVOID *)this + 34));
  *((_QWORD *)this + 34) = 0LL;
  SafeRelease<IShellFolder>((__int64 *)this + 36);
  v2 = (_DWORD *)*((_QWORD *)this + 19);
  if ( v2 )
  {
    v3 = *v2 - 1;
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
    }
  }
  v7 = (struct _DPA *)*((_QWORD *)this + 19);
  if ( v7 )
    DPA_DeleteAllPtrs(v7);
  CIDLNode::_RemoveAll((CResultsFolder *)((char *)this + 192));
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 112));
}
