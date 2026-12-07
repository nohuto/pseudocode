/*
 * XREFs of KiFreeProcessorStacks
 * Callers:
 *     KiFreeProcessorStateInitializationParameters
 * Callees:
 *     KiDeleteKernelShadowStack
 *     MmDeleteKernelStackEx
 *     MmFreeIndependentPages
 *     MmFreeIsrStack
 */

void __fastcall KiFreeProcessorStacks(_QWORD *a1)
{
  ULONG_PTR v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rsi
  __int64 *v6; // rdi
  __int64 v7; // rbp
  __int64 v8; // r9
  unsigned __int64 v9; // rcx
  unsigned __int64 *v10; // rbx
  __int64 v11; // r9

  v2 = a1[8];
  if ( v2 )
  {
    MmDeleteKernelStackEx(v2, 0, 0LL);
  }
  v3 = a1[9];
  if ( v3 )
  {
    MmFreeIsrStack(v3);
  }
  v4 = a1[10];
  if ( v4 )
  {
    MmFreeIsrStack(v4);
  }
  v5 = 5LL;
  v6 = a1 + 11;
  v7 = 5LL;
  do
  {
    if ( *v6 )
    {
      MmFreeIsrStack(*v6);
    }
    ++v6;
    --v7;
  }
  while ( v7 );
  v8 = a1[16];
  if ( v8 )
  {
    KiDeleteKernelShadowStack(a1[17], 4, 0, v8 + 8);
  }
  v9 = a1[28];
  if ( v9 )
  {
    MmFreeIndependentPages(v9, 0x1000uLL);
  }
  v10 = a1 + 23;
  do
  {
    v11 = *(v10 - 5);
    if ( v11 )
    {
      KiDeleteKernelShadowStack(*v10, 3, 0, v11);
    }
    ++v10;
    --v5;
  }
  while ( v5 );
}
