/*
 * XREFs of ?SHWaitOp_Create@@YAPEAXKPEBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x1800589C4
 * Callers:
 *     SignalFileOpen @ 0x1800588A0 (SignalFileOpen.c)
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1800A68B0 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     memcpy_0 @ 0x180168BC8 (memcpy_0.c)
 */

void *__fastcall SHWaitOp_Create(__int64 a1, const struct _ITEMIDLIST_ABSOLUTE *a2, DWORD a3)
{
  void *v5; // rdi
  unsigned int v6; // r14d
  DWORD v7; // ebp
  HANDLE v8; // rax
  _DWORD *v9; // rax
  void *v10; // rbx

  if ( a2 )
  {
    v5 = 0LL;
    v6 = ILGetSizeAndDepth(a2, 0LL);
    v7 = v6 + 24;
    if ( v6 + 24 < v6 )
      return v5;
  }
  else
  {
    v6 = 0;
    v7 = 24;
  }
  v8 = SHAllocShared(0LL, v7, a3);
  v5 = v8;
  if ( v8 )
  {
    v9 = SHLockShared(v8, a3);
    v10 = v9;
    if ( v9 )
    {
      v9[2] = 0;
      v9[3] = 0;
      v9[4] = 0;
      *v9 = v7;
      v9[1] = 8;
      if ( a2 )
        memcpy_0(v9 + 5, a2, v6);
      SHUnlockShared(v10);
    }
    else
    {
      SHFreeShared(v5, a3);
      return 0LL;
    }
  }
  return v5;
}
