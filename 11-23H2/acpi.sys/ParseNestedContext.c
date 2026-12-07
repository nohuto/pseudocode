/*
 * XREFs of ParseNestedContext
 * Callers:
 *     <none>
 * Callees:
 *     AsyncCallBack
 *     DereferenceObjectEx
 *     DupObjData
 *     FreeDataBuffs
 *     HeapFree
 */

__int64 __fastcall ParseNestedContext(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v3; // eax
  __int64 v6; // rdx
  void *v7; // r8
  unsigned int v8; // ecx
  __int64 v9; // rcx
  _QWORD *v10; // rcx
  DWORD v11; // edx
  LPVOID v12; // r8

  v3 = a3;
  if ( !a3 )
  {
    v6 = *(_QWORD *)(a2 + 96);
    if ( v6 )
    {
      v3 = DupObjData(gpheapGlobal, v6, a2 + 48);
    }
  }
  AsyncCallBack((_QWORD *)a1, v3);
  FreeDataBuffs(a2 + 48, 1LL, v7);
  v8 = *(_DWORD *)(a1 + 64) & 0xFFFFFEFF;
  *(_DWORD *)(a1 + 64) = v8;
  *(_DWORD *)(a1 + 64) = v8 | *(_DWORD *)(a2 + 112) & 0x100;
  *(_QWORD *)(a1 + 104) = *(_QWORD *)(a2 + 120);
  DereferenceObjectEx(*(_QWORD *)(a2 + 32));
  v9 = *(_QWORD *)(a2 + 40);
  *(_QWORD *)(a2 + 32) = 0LL;
  DereferenceObjectEx(v9);
  *(_QWORD *)(a2 + 40) = 0LL;
  v10 = *(_QWORD **)(a1 + 416);
  *(_QWORD *)(a1 + 416) = v10[1];
  HeapFree(v10, v11, v12);
  return 0x8000LL;
}
