/*
 * XREFs of EnumHashItems
 * Callers:
 *     ?_CleanupProcessAttachStuff@@YAHXZ
 *     DestroyHashItemTableCallback
 * Callees:
 *     _DeleteHashItem
 */

void __fastcall EnumHashItems(_QWORD *a1, __int64 a2, __int64 a3)
{
  _DWORD *v5; // rdi
  int v6; // esi
  __int64 ***v7; // r14
  __int64 **v8; // rdx
  __int64 *v9; // rbx

  EnterCriticalSection(&g_csHashTable);
  if ( a1 && (v5 = (_DWORD *)*a1) != 0LL || hMem && (v5 = *(_DWORD **)hMem) != 0LL )
  {
    v6 = 0;
    if ( (int)*v5 > 0 )
    {
      v7 = (__int64 ***)(v5 + 6);
      do
      {
        v8 = *v7;
        if ( *v7 )
        {
          do
          {
            v9 = *v8;
            DeleteHashItem((__int64)a1, (__int64)v8 + 12, *((unsigned __int16 *)v8 + 4), a3);
            v8 = (__int64 **)v9;
          }
          while ( v9 );
        }
        ++v6;
        ++v7;
      }
      while ( v6 < *v5 );
    }
  }
  LeaveCriticalSection(&g_csHashTable);
}
